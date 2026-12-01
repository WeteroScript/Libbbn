#define _GNU_SOURCE
#include <dlfcn.h>
#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <link.h>
#include <netinet/in.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/syscall.h>
#include <sys/types.h>
#include <unistd.h>

#include "addr.h"

#ifndef PROP_VALUE_MAX
#define PROP_VALUE_MAX 92
#endif

/*
 * interpose.c — libc-boundary interposition.
 *
 * Loaded into the target process (LD_PRELOAD or dlopen before libkolson), each
 * wrapper resolves the real libc function with dlsym(RTLD_NEXT, ...) and
 * short-circuits the calls the protection uses for integrity verification,
 * device fingerprinting and neizzir dm phoning-home.
 *
 * These need no addresses from libkolson.so itself, so they work from the
 * first load. The internal-function inline hooks (protection.c) need addr.h
 * filled in from your own disassembly.
 *
 * Additionally, /proc/self/maps reads are filtered so the launcher protection
 * inside libkolson.so cannot see our bypass library in the process map and
 * show "Удалите сторонние библиотеки". No function addresses from libkolson.so
 * are required for this part.
 */

#include <pthread.h>
#include <time.h>

/* ------------------------------------------------------------------ */
/* Thread-safe circular log buffer for GUI overlay                    */

#define BYPASS_LOG_MAX_LINES 2048
#define BYPASS_LOG_LINE_MAX 512

typedef struct {
    char buf[BYPASS_LOG_LINE_MAX];
    uint64_t ts_ns;
} bypass_log_line_t;

static bypass_log_line_t g_log_buf[BYPASS_LOG_MAX_LINES];
static int g_log_head = 0;
static int g_log_count = 0;
static pthread_mutex_t g_log_mutex = PTHREAD_MUTEX_INITIALIZER;

void bypass_log(const char *fmt, ...) {
    char tmp[BYPASS_LOG_LINE_MAX];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(tmp, sizeof(tmp), fmt, ap);
    va_end(ap);

    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    uint64_t ts_ns = (uint64_t)ts.tv_sec * 1000000000ULL + (uint64_t)ts.tv_nsec;

    pthread_mutex_lock(&g_log_mutex);
    int idx = (g_log_head + g_log_count) % BYPASS_LOG_MAX_LINES;
    snprintf(g_log_buf[idx].buf, sizeof(g_log_buf[idx].buf), "%s", tmp);
    g_log_buf[idx].ts_ns = ts_ns;
    if (g_log_count < BYPASS_LOG_MAX_LINES) {
        g_log_count++;
    } else {
        g_log_head = (g_log_head + 1) % BYPASS_LOG_MAX_LINES;
    }
    pthread_mutex_unlock(&g_log_mutex);
}

/* Экспорт логов для GUI: копирует все строки в один буфер с переносами.
 * Возвращает общее количество байт (включая завершающий \0). */
int bypass_log_export(char *dst, int max_size) {
    int used = 0;
    pthread_mutex_lock(&g_log_mutex);
    int start = g_log_head;
    int count = g_log_count;
    for (int i = 0; i < count && used < max_size - 1; i++) {
        int idx = (start + i) % BYPASS_LOG_MAX_LINES;
        int len = (int)strlen(g_log_buf[idx].buf);
        if (used + len + 1 < max_size) {
            memcpy(dst + used, g_log_buf[idx].buf, len);
            used += len;
            dst[used++] = '\n';
        } else {
            break;
        }
    }
    pthread_mutex_unlock(&g_log_mutex);
    if (used < max_size) dst[used] = '\0';
    return used;
}

/* Helper: format a maps/fd line for logging */
static const char *bypass_log_fd_path(int fd) {
    static char path[256];
    snprintf(path, sizeof(path), "/proc/self/fd/%d", fd);
    char link[512];
    ssize_t n = readlink(path, link, sizeof(link) - 1);
    if (n > 0) {
        link[n] = '\0';
        snprintf(path, sizeof(path), "%s", link);
    } else {
        snprintf(path, sizeof(path), "fd=%d", fd);
    }
    return path;
}

static void *real_dlsym_next(const char *name) {
    return dlsym(RTLD_NEXT, name);
}

/* ------------------------------------------------------------------ */
/* /proc/self/maps filtering — hide our bypass library from scanners   */

#define MAX_FILTERED_STREAMS 16
#define MAX_FILTERED_FDS 16

static FILE *g_filtered_streams[MAX_FILTERED_STREAMS];
static int g_filtered_count = 0;

static int g_filtered_fds[MAX_FILTERED_FDS];
static int g_filtered_fd_count = 0;

static int is_filtered_stream(FILE *stream) {
    for (int i = 0; i < g_filtered_count; i++)
        if (g_filtered_streams[i] == stream) return 1;
    return 0;
}

static void add_filtered_stream(FILE *stream) {
    if (g_filtered_count < MAX_FILTERED_STREAMS && stream)
        g_filtered_streams[g_filtered_count++] = stream;
}

static int is_filtered_fd(int fd) {
    for (int i = 0; i < g_filtered_fd_count; i++)
        if (g_filtered_fds[i] == fd) return 1;
    return 0;
}

static void add_filtered_fd(int fd) {
    if (g_filtered_fd_count < MAX_FILTERED_FDS && fd >= 0)
        g_filtered_fds[g_filtered_fd_count++] = fd;
}

/* Filter a maps line buffer: if it mentions our bypass library, replace
 * with empty line so scanners see nothing. Returns 1 if line was hidden. */
static int hide_maps_line(char *buf) {
    if (buf && strstr(buf, "libnative")) {
        buf[0] = '\0';
        return 1;
    }
    return 0;
}

/* ------------------------------------------------------------------ */
/* Path matching for protected client files                           */

static int starts_with(const char *hay, const char *needle) {
    if (!hay || !needle) return 0;
    while (*needle) if (*hay++ != *needle++) return 0;
    return 1;
}

static int contains(const char *hay, const char *needle) {
    if (!hay || !needle) return 0;
    size_t n = strlen(needle);
    if (!n) return 1;
    for (const char *p = hay; *p; ++p)
        if (starts_with(p, needle)) return 1;
    return 0;
}

static int is_protected_path(const char *path) {
    if (!path) return 0;
    if (KOLSON_PROT_PATH_CLIENT_SIG[0] && strcmp(path, KOLSON_PROT_PATH_CLIENT_SIG) == 0)
        return 1;
    if (KOLSON_PROT_DIR[0] && starts_with(path, KOLSON_PROT_DIR))
        return 1;
    static const char *names[] = {
        "libkolson.sig", "kolson.sig", "client.sig", "integrity.sig",
        "protection.dat", "tamper.dat", "client_check.bin",
    };
    for (size_t i = 0; i < sizeof(names) / sizeof(names[0]); ++i)
        if (contains(path, names[i])) return 1;
    return 0;
}

/* Direct path to our bypass library on disk. Protection can stat/access/fopen
 * it by absolute path without directory listing — hide it there too. */
static int is_bypass_library_path(const char *path) {
    if (!path) return 0;
    if (strstr(path, "libnative.so")) return 1;
    if (strstr(path, "native.so")) return 1;
    if (strstr(path, "libnative")) return 1;
    return 0;
}

/* ------------------------------------------------------------------ */
/* __system_property_get — device fingerprinting                      */

typedef int (*sys_prop_get_t)(const char *, char *);
static sys_prop_get_t real_sys_prop_get;

static const char * const benign_props[] = {
    "ro.build.fingerprint",
    "ro.build.version.release",
    "ro.product.model",
    "ro.product.brand",
    "ro.product.manufacturer",
    "ro.product.device",
    "ro.board.platform",
    "ro.serialno",
    "ro.boot.serialno",
    "gsm.version.baseband",
    NULL,
};

static int is_benign_prop(const char *name) {
    if (!name) return 0;
    for (size_t i = 0; benign_props[i]; ++i)
        if (strcmp(name, benign_props[i]) == 0) return 1;
    return 0;
}

static char g_fake_fingerprint[] = "generic/asan_x86/asan_x86:12/SP1A.210812.016/1234567:userdebug/test-keys";

int __system_property_get(const char *name, char *value) {
    if (!real_sys_prop_get)
        real_sys_prop_get = (sys_prop_get_t)real_dlsym_next("__system_property_get");

    if (is_benign_prop(name)) {
        if (strcmp(name, "ro.build.fingerprint") == 0) {
            bypass_log("[__system_property_get] SPOOFED %s -> %s", name, g_fake_fingerprint);
            strncpy(value, g_fake_fingerprint, PROP_VALUE_MAX);
            value[PROP_VALUE_MAX - 1] = '\0';
            return (int)strlen(g_fake_fingerprint);
        }
        bypass_log("[__system_property_get] BENIGN %s -> (empty)", name);
        if (value) { value[0] = '\0'; }
        return 0;
    }
    bypass_log("[__system_property_get] PASSTHROUGH %s", name);
    if (real_sys_prop_get) return real_sys_prop_get(name, value);
    if (value) value[0] = '\0';
    return 0;
}

/* ------------------------------------------------------------------ */
/* File access — hide integrity/tamper files and /proc/self/maps      */

typedef FILE *(*fopen_t)(const char *, const char *);
static fopen_t real_fopen;

FILE *fopen(const char *path, const char *mode) {
    if (!real_fopen) real_fopen = (fopen_t)real_dlsym_next("fopen");
    if (is_protected_path(path) || is_bypass_library_path(path)) {
        bypass_log("[fopen] BLOCKED protected path: %s mode=%s", path ? path : "(null)", mode ? mode : "(null)");
        errno = ENOENT;
        return NULL;
    }
    FILE *fp = real_fopen(path, mode);
    if (!fp) return NULL;

    if (path && strstr(path, "/proc/self/maps")) {
        bypass_log("[fopen] FILTERED /proc/self/maps stream fp=%p", (void *)fp);
        add_filtered_stream(fp);
    }
    return fp;
}

#if defined(__USE_LARGEFILE64) || defined(__ANDROID__)
typedef FILE *(*fopen64_t)(const char *, const char *);
static fopen64_t real_fopen64;
FILE *fopen64(const char *path, const char *mode) {
    if (!real_fopen64) real_fopen64 = (fopen64_t)real_dlsym_next("fopen64");
    if (is_protected_path(path) || is_bypass_library_path(path)) {
        bypass_log("[fopen64] BLOCKED protected path: %s mode=%s", path ? path : "(null)", mode ? mode : "(null)");
        errno = ENOENT;
        return NULL;
    }
    FILE *fp = real_fopen64(path, mode);
    if (!fp) return NULL;
    if (path && strstr(path, "/proc/self/maps")) {
        bypass_log("[fopen64] FILTERED /proc/self/maps stream fp=%p", (void *)fp);
        add_filtered_stream(fp);
    }
    return fp;
}
#endif

typedef int (*open_t)(const char *, int, ...);
static open_t real_open;

int open(const char *pathname, int flags, ...) {
    if (!real_open) real_open = (open_t)real_dlsym_next("open");
    if (is_protected_path(pathname) || is_bypass_library_path(pathname)) {
        bypass_log("[open] BLOCKED protected path: %s flags=0x%x", pathname ? pathname : "(null)", flags);
        errno = ENOENT;
        return -1;
    }
    va_list ap;
    va_start(ap, flags);
    mode_t mode = 0;
    if (flags & O_CREAT) mode = va_arg(ap, mode_t);
    va_end(ap);
    int fd = real_open(pathname, flags, mode);
    if (fd >= 0 && pathname && strstr(pathname, "/proc/self/maps")) {
        bypass_log("[open] FILTERED /proc/self/maps fd=%d", fd);
        add_filtered_fd(fd);
    }
    return fd;
}

typedef int (*openat_t)(int, const char *, int, ...);
static openat_t real_openat;

int openat(int dirfd, const char *pathname, int flags, ...) {
    if (!real_openat) real_openat = (openat_t)real_dlsym_next("openat");
    if (is_protected_path(pathname) || is_bypass_library_path(pathname)) {
        bypass_log("[openat] BLOCKED protected path: %s flags=0x%x dirfd=%d", pathname ? pathname : "(null)", flags, dirfd);
        errno = ENOENT;
        return -1;
    }
    va_list ap;
    va_start(ap, flags);
    mode_t mode = 0;
    if (flags & O_CREAT) mode = va_arg(ap, mode_t);
    va_end(ap);
    int fd = real_openat(dirfd, pathname, flags, mode);
    if (fd >= 0 && pathname && strstr(pathname, "/proc/self/maps")) {
        bypass_log("[openat] FILTERED /proc/self/maps fd=%d", fd);
        add_filtered_fd(fd);
    }
    return fd;
}

typedef int (*access_t)(const char *, int);
static access_t real_access;

int access(const char *pathname, int mode) {
    if (!real_access) real_access = (access_t)real_dlsym_next("access");
    if (is_protected_path(pathname) || is_bypass_library_path(pathname)) {
        bypass_log("[access] BLOCKED protected path: %s mode=0x%x", pathname ? pathname : "(null)", mode);
        errno = ENOENT;
        return -1;
    }
    return real_access(pathname, mode);
}

typedef int (*stat_t)(const char *, struct stat *);
static stat_t real_stat;

int stat(const char *pathname, struct stat *statbuf) {
    if (!real_stat) real_stat = (stat_t)real_dlsym_next("stat");
    if (is_protected_path(pathname) || is_bypass_library_path(pathname)) {
        bypass_log("[stat] BLOCKED protected path: %s", pathname ? pathname : "(null)");
        errno = ENOENT;
        return -1;
    }
    return real_stat(pathname, statbuf);
}

typedef int (*lstat_t)(const char *, struct stat *);
static lstat_t real_lstat;

int lstat(const char *pathname, struct stat *statbuf) {
    if (!real_lstat) real_lstat = (lstat_t)real_dlsym_next("lstat");
    if (is_protected_path(pathname) || is_bypass_library_path(pathname)) {
        bypass_log("[lstat] BLOCKED protected path: %s", pathname ? pathname : "(null)");
        errno = ENOENT;
        return -1;
    }
    return real_lstat(pathname, statbuf);
}

#if defined(__ANDROID__)
typedef int (*xstat_t)(int, const char *, struct stat *);
static xstat_t real___xstat;

int __xstat(int ver, const char *pathname, struct stat *statbuf) {
    if (!real___xstat) real___xstat = (xstat_t)real_dlsym_next("__xstat");
    if (is_protected_path(pathname) || is_bypass_library_path(pathname)) {
        bypass_log("[__xstat] BLOCKED protected path: %s", pathname ? pathname : "(null)");
        errno = ENOENT;
        return -1;
    }
    return real___xstat(ver, pathname, statbuf);
}
#endif

/* ------------------------------------------------------------------ */
/* Directory scanning — hide our library from filesystem scanners     */
/* Protection scans directories like !NEIZZIR/Modules or Custom/modules
 * for foreign .so files. We filter out our library name from readdir
 * results so the launcher never sees it.                            */

#define MAX_FILTERED_DIRS 16

static DIR *g_filtered_dirs[MAX_FILTERED_DIRS];
static int g_filtered_dir_count = 0;

static int is_filtered_dir(DIR *dirp) {
    for (int i = 0; i < g_filtered_dir_count; i++)
        if (g_filtered_dirs[i] == dirp) return 1;
    return 0;
}

static void add_filtered_dir(DIR *dirp) {
    if (g_filtered_dir_count < MAX_FILTERED_DIRS && dirp)
        g_filtered_dirs[g_filtered_dir_count++] = dirp;
}

static void remove_filtered_dir(DIR *dirp) {
    for (int i = 0; i < g_filtered_dir_count; i++) {
        if (g_filtered_dirs[i] == dirp) {
            g_filtered_dirs[i] = g_filtered_dirs[--g_filtered_dir_count];
            break;
        }
    }
}

static int is_hidden_name(const char *name) {
    if (!name) return 0;
    if (strstr(name, "libnative")) return 1;
    if (strstr(name, "native.so")) return 1;
    if (strstr(name, "kolson-bypass")) return 1;
    if (strstr(name, "bypass")) return 1;
    return 0;
}

typedef DIR *(*opendir_t)(const char *);
static opendir_t real_opendir;

DIR *opendir(const char *name) {
    if (!real_opendir) real_opendir = (opendir_t)real_dlsym_next("opendir");
    DIR *dirp = real_opendir(name);
    if (!dirp) return NULL;

    /* Mark directories the protection scans for foreign libraries */
    int is_scan_dir = name && (strstr(name, "!NEIZZIR/Modules") ||
                 strstr(name, "Custom/modules") ||
                 strstr(name, "Modules") ||
                 strstr(name, "lib"));
    if (is_scan_dir) {
        bypass_log("[opendir] SCAN DIR: %s dirp=%p", name ? name : "(null)", (void *)dirp);
        add_filtered_dir(dirp);
    }
    return dirp;
}

typedef struct dirent *(*readdir_t)(DIR *);
static readdir_t real_readdir;

struct dirent *readdir(DIR *dirp) {
    if (!real_readdir) real_readdir = (readdir_t)real_dlsym_next("readdir");
    struct dirent *entry;
    while ((entry = real_readdir(dirp)) != NULL) {
        if (is_filtered_dir(dirp) && is_hidden_name(entry->d_name)) {
            bypass_log("[readdir] HIDDEN entry: %s in filtered dirp=%p", entry->d_name, (void *)dirp);
            continue; /* skip our library files */
        }
        return entry;
    }
    return NULL;
}

typedef int (*closedir_t)(DIR *);
static closedir_t real_closedir;

int closedir(DIR *dirp) {
    if (!real_closedir) real_closedir = (closedir_t)real_dlsym_next("closedir");
    if (is_filtered_dir(dirp)) {
        bypass_log("[closedir] FILTERED DIR: dirp=%p", (void *)dirp);
        remove_filtered_dir(dirp);
    }
    return real_closedir(dirp);
}

/* ------------------------------------------------------------------ */
/* fgets — filter /proc/self/maps lines that mention our library      */

typedef char *(*fgets_t)(char *, int, FILE *);
static fgets_t real_fgets;

char *fgets(char *s, int size, FILE *stream) {
    if (!real_fgets) real_fgets = (fgets_t)real_dlsym_next("fgets");
    char *result = real_fgets(s, size, stream);
    if (result && is_filtered_stream(stream)) {
        if (strstr(s, "libnative")) {
            bypass_log("[fgets] HIDDEN maps line: %s", s);
        }
        while (result && strstr(s, "libnative")) {
            result = real_fgets(s, size, stream);
        }
    }
    return result;
}

/* fread — filter /proc/self/maps reads that use fread instead of fgets   */
typedef size_t (*fread_t)(void *, size_t, size_t, FILE *);
static fread_t real_fread;

size_t fread(void *ptr, size_t size, size_t nmemb, FILE *stream) {
    if (!real_fread) real_fread = (fread_t)real_dlsym_next("fread");
    size_t n = real_fread(ptr, size, nmemb, stream);
    if (n > 0 && ptr && is_filtered_stream(stream)) {
        char *buf = (char *)ptr;
        size_t total = size * nmemb;
        char *line_start = buf;
        char *out = buf;
        char *end = buf + total;
        int hidden_any = 0;
        while (line_start < end) {
            char *nl = memchr(line_start, '\n', end - line_start);
            size_t line_len = (nl ? (size_t)(nl - line_start + 1) : (size_t)(end - line_start));
            char saved = line_start[line_len - 1];
            line_start[line_len - 1] = '\0';
            if (strstr(line_start, "libnative")) {
                bypass_log("[fread] HIDDEN maps line: %s", line_start);
                hidden_any = 1;
            }
            if (!hide_maps_line(line_start)) {
                size_t copy_len = line_len;
                if (out != line_start) memmove(out, line_start, copy_len);
                out += copy_len;
            }
            line_start[line_len - 1] = saved;
            line_start += line_len;
        }
        if (hidden_any) {
            bypass_log("[fread] FILTERED /proc/self/maps via fread stream=%p hid=%d", (void *)stream, hidden_any);
        }
        n = (out - buf) / size;
    }
    return n;
}

/* read — filter /proc/self/maps fd-based reads                       */

typedef ssize_t (*read_t)(int, void *, size_t);
static read_t real_read;

ssize_t read(int fd, void *buf, size_t count) {
    if (!real_read) real_read = (read_t)real_dlsym_next("read");
    ssize_t n = real_read(fd, buf, count);
    if (n > 0 && buf && is_filtered_fd(fd)) {
        char *p = (char *)buf;
        char *line_start = p;
        char *out = p;
        char *end = p + n;
        int hidden_any = 0;
        while (line_start < end) {
            char *nl = memchr(line_start, '\n', end - line_start);
            size_t line_len = (nl ? (size_t)(nl - line_start + 1) : (size_t)(end - line_start));
            char saved = line_start[line_len - 1];
            line_start[line_len - 1] = '\0';
            if (strstr(line_start, "libnative")) {
                bypass_log("[read] HIDDEN maps line on fd=%d: %s", fd, line_start);
                hidden_any = 1;
            }
            if (!hide_maps_line(line_start)) {
                size_t copy_len = line_len;
                if (out != line_start) memmove(out, line_start, copy_len);
                out += copy_len;
            }
            line_start[line_len - 1] = saved;
            line_start += line_len;
        }
        if (hidden_any) {
            bypass_log("[read] FILTERED /proc/self/maps fd=%d hid=%d", fd, hidden_any);
        }
        n = (ssize_t)(out - (char *)buf);
    }
    return n;
}

/* ------------------------------------------------------------------ */
/* Networking — neizzir dm phone-home                                 */

typedef ssize_t (*sendto_t)(int, const void *, size_t, int,
                            const struct sockaddr *, socklen_t);
static sendto_t real_sendto;

ssize_t sendto(int sockfd, const void *buf, size_t len, int flags,
               const struct sockaddr *dest_addr, socklen_t addrlen) {
    if (!real_sendto) real_sendto = (sendto_t)real_dlsym_next("sendto");
    int bypassed = 0;
    if (dest_addr && addrlen >= sizeof(sa_family_t) &&
        dest_addr->sa_family == AF_INET) {
        const struct sockaddr_in *sin = (const struct sockaddr_in *)dest_addr;
        if (sin->sin_port == 0 /* fill in real port: htons(NEIZZIR_PORT) */) {
            bypass_log("[sendto] BYPASSED neizzir-dm phone-home sockfd=%d len=%zu port=0", sockfd, len);
            bypassed = 1;
            return (ssize_t)len;
        }
    }
    if (!bypassed) {
        bypass_log("[sendto] PASSTHROUGH sockfd=%d len=%zu", sockfd, len);
    }
    return real_sendto(sockfd, buf, len, flags, dest_addr, addrlen);
}

typedef ssize_t (*recvfrom_t)(int, void *, size_t, int,
                              struct sockaddr *, socklen_t *);
static recvfrom_t real_recvfrom;

ssize_t recvfrom(int sockfd, void *buf, size_t len, int flags,
                 struct sockaddr *src_addr, socklen_t *addrlen) {
    if (!real_recvfrom) real_recvfrom = (recvfrom_t)real_dlsym_next("recvfrom");
    bypass_log("[recvfrom] PASSTHROUGH sockfd=%d len=%zu", sockfd, len);
    if (real_recvfrom) return real_recvfrom(sockfd, buf, len, flags, src_addr, addrlen);
    return 0;
}

/* ------------------------------------------------------------------ */
/* dl_iterate_phdr — hide our library from linker iteration           */
/* Protection uses dl_iterate_phdr to enumerate all loaded shared     */
/* libraries and can see libnative.so even if /proc/self/maps is      */
/* filtered. We wrap the callback and skip entries whose name         */
/* mentions libnative or kolson-bypass.                               */

typedef int (*dl_iterate_phdr_t)(int (*)(struct dl_phdr_info *, size_t, void *),
                                 void *);
static dl_iterate_phdr_t real_dl_iterate_phdr;

static int (*saved_dl_phdr_callback)(struct dl_phdr_info *, size_t, void *);
static void *saved_dl_phdr_data;

static int filtered_dl_phdr_callback(struct dl_phdr_info *info, size_t size,
                                     void *data) {
    if (info && info->dlpi_name) {
        if (strstr(info->dlpi_name, "libnative") ||
            strstr(info->dlpi_name, "kolson-bypass") ||
            strstr(info->dlpi_name, "bypass")) {
            bypass_log("[dl_iterate_phdr] HIDDEN lib: %s", info->dlpi_name);
            return 0; /* skip this library, continue iteration */
        }
        bypass_log("[dl_iterate_phdr] VISIBLE lib: %s", info->dlpi_name);
    }
    return saved_dl_phdr_callback(info, size, data);
}

int dl_iterate_phdr(int (*callback)(struct dl_phdr_info *, size_t, void *),
                    void *data) {
    if (!real_dl_iterate_phdr)
        real_dl_iterate_phdr =
            (dl_iterate_phdr_t)real_dlsym_next("dl_iterate_phdr");

    bypass_log("[dl_iterate_phdr] CALLED callback=%p data=%p", (void *)callback, data);
    saved_dl_phdr_callback = callback;
    saved_dl_phdr_data = data;
    return real_dl_iterate_phdr(filtered_dl_phdr_callback, data);
}

/* ------------------------------------------------------------------ */
/* getdents64 — hide our library from raw directory reading           */
/* Protection may read directory entries directly via getdents64      */
/* syscall, bypassing opendir/readdir. We filter entries containing   */
/* our library name from the raw dirent buffer.                       */

typedef long (*getdents64_t)(int, void *, size_t);
static getdents64_t real_getdents64;

struct linux_dirent64 {
    ino64_t d_ino;
    int64_t d_off;
    unsigned short d_reclen;
    unsigned char d_type;
    char d_name[];
};

/* Signatur совпадает с libc (__ssize_t getdents64(int, void*, size_t)),
 * чтобы определение не конфликтовало с объявлением из <dirent.h>. */
long getdents64(int fd, void *buffer, size_t count) {
    if (!real_getdents64)
        real_getdents64 = (getdents64_t)real_dlsym_next("getdents64");
    long n = real_getdents64(fd, buffer, count);
    if (n > 0 && buffer) {
        struct linux_dirent64 *entry = (struct linux_dirent64 *)buffer;
        struct linux_dirent64 *out = (struct linux_dirent64 *)buffer;
        char *end = (char *)buffer + n;
        int hidden_any = 0;
        while ((char *)entry < end) {
            size_t reclen = entry->d_reclen;
            if (is_hidden_name(entry->d_name)) {
                bypass_log("[getdents64] HIDDEN entry: %s fd=%d", entry->d_name, fd);
                hidden_any = 1;
            } else {
                if (out != entry) memcpy(out, entry, reclen);
                out = (struct linux_dirent64 *)((char *)out + reclen);
            }
            entry = (struct linux_dirent64 *)((char *)entry + reclen);
        }
        if (hidden_any) {
            bypass_log("[getdents64] FILTERED dir fd=%d hid=%d n=%ld", fd, hidden_any, n);
        }
        n = (long)((char *)out - (char *)buffer);
    }
    return n;
}

/* ------------------------------------------------------------------ */
/* pread64 — filter /proc/self/maps reads via offset-based pread     */
/* Some scanners use pread64 on /proc/self/maps fd instead of read.   */

typedef ssize_t (*pread64_t)(int, void *, size_t, off64_t);
static pread64_t real_pread64;

ssize_t pread64(int fd, void *buf, size_t count, off64_t offset) {
    if (!real_pread64)
        real_pread64 = (pread64_t)real_dlsym_next("pread64");
    ssize_t n = real_pread64(fd, buf, count, offset);
    if (n > 0 && buf && is_filtered_fd(fd)) {
        char *p = (char *)buf;
        char *line_start = p;
        char *out = p;
        char *end = p + n;
        int hidden_any = 0;
        while (line_start < end) {
            char *nl = memchr(line_start, '\n', end - line_start);
            size_t line_len = (nl ? (size_t)(nl - line_start + 1) : (size_t)(end - line_start));
            char saved = line_start[line_len - 1];
            line_start[line_len - 1] = '\0';
            if (strstr(line_start, "libnative")) {
                bypass_log("[pread64] HIDDEN maps line on fd=%d off=%lld: %s", fd, (long long)offset, line_start);
                hidden_any = 1;
            }
            if (!hide_maps_line(line_start)) {
                size_t copy_len = line_len;
                if (out != line_start) memmove(out, line_start, copy_len);
                out += copy_len;
            }
            line_start[line_len - 1] = saved;
            line_start += line_len;
        }
        if (hidden_any) {
            bypass_log("[pread64] FILTERED /proc/self/maps fd=%d hid=%d", fd, hidden_any);
        }
        n = (ssize_t)(out - (char *)buf);
    }
    return n;
}
