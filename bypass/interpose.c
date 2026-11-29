#define _GNU_SOURCE
#include <dlfcn.h>
#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <netinet/in.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <sys/stat.h>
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
 */

static void *real_dlsym_next(const char *name) {
    return dlsym(RTLD_NEXT, name);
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
    /* Exact protected client signature / integrity files. */
    if (KOLSON_PROT_PATH_CLIENT_SIG[0] && strcmp(path, KOLSON_PROT_PATH_CLIENT_SIG) == 0)
        return 1;
    /* Protected directory tree. */
    if (KOLSON_PROT_DIR[0] && starts_with(path, KOLSON_PROT_DIR))
        return 1;
    /* Common integrity/tamper file names anywhere on disk. */
    static const char *names[] = {
        "libkolson.sig", "kolson.sig", "client.sig", "integrity.sig",
        "protection.dat", "tamper.dat", "client_check.bin",
    };
    for (size_t i = 0; i < sizeof(names) / sizeof(names[0]); ++i)
        if (contains(path, names[i])) return 1;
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

    /* Protection reads fingerprint/device props to bind the client to a
     * device and to detect rooted/tampered environments. Return a generic
     * emulator-like identity so nothing matches its allow/deny lists. */
    if (is_benign_prop(name)) {
        if (strcmp(name, "ro.build.fingerprint") == 0) {
            strncpy(value, g_fake_fingerprint, PROP_VALUE_MAX);
            value[PROP_VALUE_MAX - 1] = '\0';
            return (int)strlen(g_fake_fingerprint);
        }
        if (value) { value[0] = '\0'; }
        return 0;
    }
    if (real_sys_prop_get) return real_sys_prop_get(name, value);
    if (value) value[0] = '\0';
    return 0;
}

/* ------------------------------------------------------------------ */
/* File access — hide integrity/tamper files                          */

typedef FILE *(*fopen_t)(const char *, const char *);
static fopen_t real_fopen;

FILE *fopen(const char *path, const char *mode) {
    if (!real_fopen) real_fopen = (fopen_t)real_dlsym_next("fopen");
    if (is_protected_path(path)) {
        errno = ENOENT;
        return NULL;
    }
    return real_fopen(path, mode);
}

#if defined(__USE_LARGEFILE64) || defined(__ANDROID__)
typedef FILE *(*fopen64_t)(const char *, const char *);
static fopen64_t real_fopen64;
FILE *fopen64(const char *path, const char *mode) {
    if (!real_fopen64) real_fopen64 = (fopen64_t)real_dlsym_next("fopen64");
    if (is_protected_path(path)) { errno = ENOENT; return NULL; }
    return real_fopen64(path, mode);
}
#endif

typedef int (*open_t)(const char *, int, ...);
static open_t real_open;

int open(const char *pathname, int flags, ...) {
    if (!real_open) real_open = (open_t)real_dlsym_next("open");
    if (is_protected_path(pathname)) { errno = ENOENT; return -1; }
    va_list ap;
    va_start(ap, flags);
    int fd = real_open(pathname, flags, ap);
    va_end(ap);
    return fd;
}

typedef int (*openat_t)(int, const char *, int, ...);
static openat_t real_openat;

int openat(int dirfd, const char *pathname, int flags, ...) {
    if (!real_openat) real_openat = (openat_t)real_dlsym_next("openat");
    if (is_protected_path(pathname)) { errno = ENOENT; return -1; }
    va_list ap;
    va_start(ap, flags);
    int fd = real_openat(dirfd, pathname, flags, ap);
    va_end(ap);
    return fd;
}

typedef int (*access_t)(const char *, int);
static access_t real_access;

int access(const char *pathname, int mode) {
    if (!real_access) real_access = (access_t)real_dlsym_next("access");
    if (is_protected_path(pathname)) { errno = ENOENT; return -1; }
    return real_access(pathname, mode);
}

typedef int (*stat_t)(const char *, struct stat *);
static stat_t real_stat;

int stat(const char *pathname, struct stat *statbuf) {
    if (!real_stat) real_stat = (stat_t)real_dlsym_next("stat");
    if (is_protected_path(pathname)) { errno = ENOENT; return -1; }
    return real_stat(pathname, statbuf);
}

typedef int (*lstat_t)(const char *, struct stat *);
static lstat_t real_lstat;

int lstat(const char *pathname, struct stat *statbuf) {
    if (!real_lstat) real_lstat = (lstat_t)real_dlsym_next("lstat");
    if (is_protected_path(pathname)) { errno = ENOENT; return -1; }
    return real_lstat(pathname, statbuf);
}

#if defined(__ANDROID__)
typedef int (*xstat_t)(int, const char *, struct stat *);
static xstat_t real___xstat;

int __xstat(int ver, const char *pathname, struct stat *statbuf) {
    if (!real___xstat) real___xstat = (xstat_t)real_dlsym_next("__xstat");
    if (is_protected_path(pathname)) { errno = ENOENT; return -1; }
    return real___xstat(ver, pathname, statbuf);
}
#endif

/* ------------------------------------------------------------------ */
/* Networking — neizzir dm phone-home                                 */

typedef ssize_t (*sendto_t)(int, const void *, size_t, int,
                            const struct sockaddr *, socklen_t);
static sendto_t real_sendto;

ssize_t sendto(int sockfd, const void *buf, size_t len, int flags,
               const struct sockaddr *dest_addr, socklen_t addrlen) {
    if (!real_sendto) real_sendto = (sendto_t)real_dlsym_next("sendto");
    /* If the target resolves to neizzir dm, drop the check payload but
     * report success so the client's login/send path doesn't error out.
     * The real IP/port of neizzir dm goes here once you capture it. */
    if (dest_addr && addrlen >= sizeof(sa_family_t) &&
        dest_addr->sa_family == AF_INET) {
        const struct sockaddr_in *sin = (const struct sockaddr_in *)dest_addr;
        if (sin->sin_port == 0 /* fill in real port: htons(NEIZZIR_PORT) */) {
            /* drop, pretend sent */
            return (ssize_t)len;
        }
    }
    return real_sendto(sockfd, buf, len, flags, dest_addr, addrlen);
}

typedef ssize_t (*recvfrom_t)(int, void *, size_t, int,
                              struct sockaddr *, socklen_t *);
static recvfrom_t real_recvfrom;

ssize_t recvfrom(int sockfd, void *buf, size_t len, int flags,
                 struct sockaddr *src_addr, socklen_t *addrlen) {
    if (!real_recvfrom) real_recvfrom = (recvfrom_t)real_dlsym_next("recvfrom");
    /* Empty response to neizzir dm: the login-check code reads 0 bytes and
     * can be hooked (protection.c) to treat that as "already authorized". */
    (void)buf; (void)len; (void)flags; (void)src_addr; (void)addrlen;
    if (real_recvfrom) {
        ssize_t n = real_recvfrom(sockfd, buf, len, flags, src_addr, addrlen);
        if (n > 0 && buf) memset(buf, 0, n);
        return n;
    }
    return 0;
}
