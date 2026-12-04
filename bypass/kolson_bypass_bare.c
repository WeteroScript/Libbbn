/*
 * kolson_bypass_bare — freestanding AArch64 build of the libkolson.so patcher.
 *
 * Same four verified sites as kolson_bypass.c, but with no libc dependency at
 * all: raw Linux syscalls for openat/read/close/write/mprotect and a hand-rolled
 * /proc/self/maps parser. The result is an ELF shared object with no DT_NEEDED
 * entries, which bionic can dlopen like any other library.
 *
 * Sites (build SHA-256 cb6ce6260e85c4475785ef19c386d129efb3c2ca82a7d221e9ddb76159bd02db):
 *   0x2cc874  ldr w0,[x8,#0x200] -> mov w0,wzr    (weapon_tamper off)
 *   0x1f7e64  and w8,w20,#0x3f   -> mov w8,wzr    (snapshot mask byte 0)
 *   0x1f7ebc  mov w0,w20         -> mov w0,wzr    (returned mask 0)
 *   0x4189dc  mov w19,w0         -> mov w19,#1    (nativePrepare always true)
 *
 * Build:
 *   zig cc -target aarch64-linux-musl -nostdlib -shared -fPIC -O2 \
 *          -Wl,-soname,libkolson_bypass.so -o libkolson_bypass.so kolson_bypass_bare.c
 *
 * Load order: libkolson.so first, then this library. Both the .init_array
 * constructor and the exported JNI_OnLoad try to patch.
 */

typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;
typedef unsigned long u64;
typedef long i64;

#ifndef SYS_close
#define SYS_close 57
#define SYS_read 63
#define SYS_write 64
#define SYS_openat 56
#define SYS_mprotect 226
#endif

#ifndef AT_FDCWD
#define AT_FDCWD (-100)
#endif
#ifndef O_RDONLY
#define O_RDONLY 0
#endif

#define PROT_NONE 0x0
#define PROT_READ 0x1
#define PROT_WRITE 0x2
#define PROT_EXEC 0x4

#define INSN_MOV_W0_WZR 0x2A1F03E0u
#define INSN_LDR_W0_8_200 0xB9420100u
#define INSN_AND_W8_W20_3F 0x12001688u
#define INSN_MOV_W0_W20 0x2A1403E0u
#define INSN_MOV_W19_W0 0x2A0003F3u
#define INSN_MOV_W19_1 0x52800033u
#define INSN_MOV_W8_WZR 0x2A1F03E8u

#if defined(KOLSON_HOST_TEST)
#include <unistd.h>
#include <sys/syscall.h>
static i64 sys6(i64 n, i64 a, i64 b, i64 c, i64 d, i64 e, i64 f)
{
    return (i64)syscall((long)n, (long)a, (long)b, (long)c, (long)d, (long)e, (long)f);
}
#else
static i64 sys6(i64 n, i64 a, i64 b, i64 c, i64 d, i64 e, i64 f)
{
    register i64 x8 __asm__("x8") = n;
    register i64 x0 __asm__("x0") = a;
    register i64 x1 __asm__("x1") = b;
    register i64 x2 __asm__("x2") = c;
    register i64 x3 __asm__("x3") = d;
    register i64 x4 __asm__("x4") = e;
    register i64 x5 __asm__("x5") = f;
    __asm__ volatile("svc #0"
                     : "+r"(x0)
                     : "r"(x8), "r"(x1), "r"(x2), "r"(x3), "r"(x4), "r"(x5)
                     : "memory");
    return x0;
}
#endif

#define sys3(n, a, b, c) sys6(n, (i64)(a), (i64)(b), (i64)(c), 0, 0, 0)
#define sys1(n, a) sys6(n, (i64)(a), 0, 0, 0, 0, 0)

static u64 slen(const char *s) { u64 n = 0; while (s[n]) n++; return n; }

static void log_str(const char *s) { sys3(SYS_write, 2, s, slen(s)); }

static void log_hex(u64 v)
{
    char buf[19];
    const char *hex = "0123456789abcdef";
    buf[0] = '0'; buf[1] = 'x';
    for (int i = 0; i < 16; i++) buf[2 + i] = hex[(v >> (60 - 4 * i)) & 0xF];
    buf[18] = '\n';
    sys3(SYS_write, 2, buf, 19);
}

typedef struct {
    const char *name;
    u32 offset;
    u32 expect;
    u32 replace;
} patch_t;

static const patch_t kPatches[] = {
    {"weapon", 0x2CC874u, INSN_LDR_W0_8_200, INSN_MOV_W0_WZR},
    {"mask", 0x1F7E64u, INSN_AND_W8_W20_3F, INSN_MOV_W8_WZR},
    {"mask", 0x1F7EBCu, INSN_MOV_W0_W20, INSN_MOV_W0_WZR},
    {"prepare", 0x4189DCu, INSN_MOV_W19_W0, INSN_MOV_W19_1},
};

#define NPATCHES (sizeof(kPatches) / sizeof(kPatches[0]))

static u32 rd32(const u8 *p)
{
    return (u32)p[0] | ((u32)p[1] << 8) | ((u32)p[2] << 16) | ((u32)p[3] << 24);
}

static void wr32(u8 *p, u32 v)
{
    p[0] = (u8)(v & 0xFF);
    p[1] = (u8)((v >> 8) & 0xFF);
    p[2] = (u8)((v >> 16) & 0xFF);
    p[3] = (u8)((v >> 24) & 0xFF);
}

/* Parse "start-end perms ... path" and return start for lines ending in
 * "libkolson.so". Returns 0 when not found. */
static u64 find_module_base(void)
{
    char path[] = "/proc/self/maps";
    long fd = sys6(SYS_openat, AT_FDCWD, (i64)path, O_RDONLY, 0, 0, 0);
    if (fd < 0) { log_str("no maps\n"); return 0; }

    char line[512];
    u64 line_len = 0;
    u64 result = 0;
    char chunk[1024];

    for (;;) {
        long got = sys3(SYS_read, fd, chunk, sizeof(chunk));
        if (got <= 0) break;
        for (long i = 0; i < got; i++) {
            char c = chunk[i];
            if (c == '\n') {
                if (line_len < sizeof(line)) line[line_len] = 0; else line[sizeof(line) - 1] = 0;
                if (line_len > 0) {
                    /* hex start */
                    u64 start = 0;
                    u64 j = 0;
                    for (; j < line_len && line[j] != '-'; j++) {
                        char h = line[j];
                        u64 d;
                        if (h >= '0' && h <= '9') d = (u64)(h - '0');
                        else if (h >= 'a' && h <= 'f') d = (u64)(h - 'a' + 10);
                        else break;
                        start = (start << 4) | d;
                    }
                    /* path match */
                    const char *needle = "libkolson.so";
                    u64 nl = slen(needle);
                    int hit = 0;
                    for (u64 k = 0; k + nl <= line_len; k++) {
                        u64 m = 0;
                        while (m < nl && line[k + m] == needle[m]) m++;
                        if (m == nl) { hit = 1; break; }
                    }
                    if (hit && start != 0) { result = start; break; }
                }
                line_len = 0;
            } else if (line_len < sizeof(line) - 1) {
                line[line_len++] = c;
            }
        }
        if (result) break;
    }
    sys1(SYS_close, fd);
    return result;
}

/* mprotect with page-size discovery: try 4K, 16K, 64K alignment in turn. */
static int make_writable(u64 addr, u64 *start_out, u64 *len_out, u64 *page_out)
{
    const u64 candidates[3] = {4096, 16384, 65536};
    for (int i = 0; i < 3; i++) {
        u64 page = candidates[i];
        u64 start = addr & ~(page - 1);
        if (sys3(SYS_mprotect, start, page, PROT_READ | PROT_WRITE | PROT_EXEC) == 0) {
            *start_out = start;
            *len_out = page;
            *page_out = page;
            return 0;
        }
    }
    return -1;
}

i32 kolson_bypass_refresh(void)
{
    u64 base = find_module_base();
    if (base == 0) {
        log_str("libkolson.so not loaded\n");
        return 4;
    }
    log_str("kolson base ");
    log_hex(base);

    const u8 *img = (const u8 *)base;

    /* Verify everything first: nothing is written on mismatch. */
    for (unsigned i = 0; i < NPATCHES; i++) {
        u32 have = rd32(img + kPatches[i].offset);
        if (have != kPatches[i].expect) {
            log_str("site mismatch ");
            log_hex(kPatches[i].offset);
            return 2;
        }
    }

    int patched = 0;
    for (unsigned i = 0; i < NPATCHES; i++) {
        u64 addr = base + kPatches[i].offset;
        u64 start = 0, len = 0, page = 0;
        if (make_writable(addr, &start, &len, &page) != 0) {
            log_str("mprotect failed\n");
            return 3;
        }
        wr32((u8 *)addr, kPatches[i].replace);
#if defined(__aarch64__)
        /* Invalidate the I-cache for the patched word (bionic-style). */
        __asm__ volatile("ic ivau, %0" ::"r"((void *)addr) : "memory");
        __asm__ volatile("dsb ish\nisb\n" ::: "memory");
#endif
        sys3(SYS_mprotect, start, len, PROT_READ | PROT_EXEC);
        patched++;
    }

    log_str("kolson patched sites ");
    log_hex((u64)patched);
    return 0;
}

#if !defined(KOLSON_HOST_TEST)
/* bionic calls JNI_OnLoad on System.loadLibrary; plain C linkage is enough. */
__attribute__((visibility("default"))) i32 JNI_OnLoad(void *vm, void *reserved)
{
    (void)vm;
    (void)reserved;
    kolson_bypass_refresh();
    return 0x00010006;
}

__attribute__((visibility("default"))) i32 kolson_bypass_version(void) { return 1; }

/* com.blackhub.bronline.neizzir.KolsonBypass.apply()I — optional status call. */
__attribute__((visibility("default"))) i32
Java_com_blackhub_bronline_neizzir_KolsonBypass_apply(void *env, void *cls)
{
    (void)env;
    (void)cls;
    return kolson_bypass_refresh();
}

static void bypass_ctor(void) { kolson_bypass_refresh(); }

__attribute__((used, section(".init_array")))
static void (*const init_array_entry)(void) = bypass_ctor;
#endif
