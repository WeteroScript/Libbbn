/*
 * kolson_bypass — in-process patcher for libkolson.so (Neizzir DM).
 *
 * Applies verified byte patches derived from the disassembly of the build with
 * SHA-256 cb6ce6260e85c4475785ef19c386d129efb3c2ca82a7d221e9ddb76159bd02db:
 *
 *   weapon   0x2cc874  ldr w0,[x8,#0x200]  -> mov w0,wzr
 *                     the cached weapon-tamper getter always returns 0, so
 *                     "weapon_tamper" never enters the findings string.
 *
 *   mask     0x1f7e64  and w8,w20,#0x3f    -> mov w8,wzr
 *            0x1f7ebc  mov w0,w20           -> mov w0,wzr
 *                     the posture mask in the snapshot (0x8496d0+8) and the
 *                     value returned to the ticket builder are zero.
 *
 *   prepare  0x4189dc  mov w19,w0           -> mov w19,#1
 *                     nativePrepare(J,String,[B)Z reports success even when the
 *                     request token / "reserved" phase check would refuse.
 *
 * Every site is verified before anything is written; if any expected word does
 * not match, nothing is patched.
 *
 * Host build:    gcc -std=c11 -O2 -Wall -Wextra -o kolson_bypass kolson_bypass.c
 *                ./kolson_bypass libkolson.so out.so [all|weapon,mask,prepare]
 *
 * Android build: zig cc -target aarch64-linux-android24 -shared -fPIC -O2 \
 *                    -Wl,-soname,libkolson_bypass.so -o libkolson_bypass.so kolson_bypass.c
 *                (or CMake/ndk-build, see CMakeLists.txt and Android.mk)
 *
 * Android usage: System.loadLibrary("kolson") must run first, then load this
 * library; JNI_OnLoad and the ELF constructor both patch libkolson.so in place.
 *
 * No JNI or Android headers are required: JNI_OnLoad is exported with plain C
 * linkage and the signature the VM expects, so the file builds with a bare
 * cross toolchain.
 */

#define _GNU_SOURCE
#include <errno.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <unistd.h>

#if defined(__linux__)
#include <link.h>
#endif

#define LOGI(...) do { fprintf(stderr, "[i] " __VA_ARGS__); fputc('\n', stderr); } while (0)
#define LOGE(...) do { fprintf(stderr, "[e] " __VA_ARGS__); fputc('\n', stderr); } while (0)

/* AArch64 instruction words. */
#define INSN_MOV_W0_WZR 0x2A1F03E0u
#define INSN_MOV_W8_WZR 0x2A1F03E8u
#define INSN_LDR_W0_8_200 0xB9420100u
#define INSN_AND_W8_W20_3F 0x12001688u
#define INSN_MOV_W0_W20 0x2A1403E0u
#define INSN_MOV_W19_W0 0x2A0003F3u
#define INSN_MOV_W19_1 0x52800033u

typedef struct {
    const char *group;   /* weapon / mask / prepare */
    uint32_t offset;     /* ELF vaddr, equal to the file offset for .text here */
    uint32_t expect;
    uint32_t replace;
    const char *note;
} patch_t;

static const patch_t kPatches[] = {
    {"weapon", 0x2CC874u, INSN_LDR_W0_8_200, INSN_MOV_W0_WZR,
     "weapon-tamper getter returns 0"},
    {"mask", 0x1F7E64u, INSN_AND_W8_W20_3F, INSN_MOV_W8_WZR,
     "snapshot mask byte becomes 0"},
    {"mask", 0x1F7EBCu, INSN_MOV_W0_W20, INSN_MOV_W0_WZR,
     "returned posture mask becomes 0"},
    {"prepare", 0x4189DCu, INSN_MOV_W19_W0, INSN_MOV_W19_1,
     "nativePrepare always reports success"},
};

#define NPATCHES (sizeof(kPatches) / sizeof(kPatches[0]))
#define MAX_GROUPS 3

typedef struct {
    int weapon;
    int mask;
    int prepare;
} selection_t;

static int group_selected(const selection_t *sel, const char *group)
{
    if (strcmp(group, "weapon") == 0) return sel->weapon;
    if (strcmp(group, "mask") == 0) return sel->mask;
    if (strcmp(group, "prepare") == 0) return sel->prepare;
    return 0;
}

static void parse_selection(const char *spec, selection_t *sel)
{
    sel->weapon = sel->mask = sel->prepare = 0;
    if (spec == NULL || *spec == '\0' || strcmp(spec, "all") == 0) {
        sel->weapon = sel->mask = sel->prepare = 1;
        return;
    }
    char buf[128];
    snprintf(buf, sizeof(buf), "%s", spec);
    for (char *tok = strtok(buf, ","); tok != NULL; tok = strtok(NULL, ",")) {
        while (*tok == ' ') tok++;
        if (strcmp(tok, "weapon") == 0) sel->weapon = 1;
        else if (strcmp(tok, "mask") == 0) sel->mask = 1;
        else if (strcmp(tok, "prepare") == 0) sel->prepare = 1;
        else LOGE("unknown patch group '%s'", tok);
    }
}

static uint32_t rd32(const uint8_t *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) |
           ((uint32_t)p[3] << 24);
}

static void wr32(uint8_t *p, uint32_t v)
{
    p[0] = (uint8_t)(v & 0xFF);
    p[1] = (uint8_t)((v >> 8) & 0xFF);
    p[2] = (uint8_t)((v >> 16) & 0xFF);
    p[3] = (uint8_t)((v >> 24) & 0xFF);
}

/* Returns the number of verified sites, or -1 if any selected site differs. */
static int verify_sites(const uint8_t *image, size_t size, const selection_t *sel,
                        const char *label)
{
    int n = 0;
    for (size_t i = 0; i < NPATCHES; i++) {
        const patch_t *p = &kPatches[i];
        if (!group_selected(sel, p->group)) continue;
        if ((size_t)p->offset + 4 > size) {
            LOGE("%s: site 0x%08x outside image", label, p->offset);
            return -1;
        }
        uint32_t have = rd32(image + p->offset);
        if (have != p->expect) {
            LOGE("%s: site 0x%08x holds 0x%08x, expected 0x%08x (%s)", label,
                 p->offset, have, p->expect, p->note);
            return -1;
        }
        n++;
    }
    return n;
}

/* ---------------- offline file mode ---------------- */

static int patch_file(const char *in_path, const char *out_path, const selection_t *sel)
{
    FILE *f = fopen(in_path, "rb");
    if (f == NULL) {
        LOGE("open %s: %s", in_path, strerror(errno));
        return 1;
    }
    if (fseek(f, 0, SEEK_END) != 0) { fclose(f); return 1; }
    long len = ftell(f);
    if (len <= 0) { fclose(f); LOGE("empty input"); return 1; }
    rewind(f);

    uint8_t *img = (uint8_t *)malloc((size_t)len);
    if (img == NULL) { fclose(f); LOGE("out of memory"); return 1; }
    if (fread(img, 1, (size_t)len, f) != (size_t)len) {
        fclose(f); free(img); LOGE("short read"); return 1;
    }
    fclose(f);

    if (memcmp(img, "\x7f" "ELF", 4) != 0) {
        free(img);
        LOGE("%s is not an ELF file", in_path);
        return 1;
    }

    int n = verify_sites(img, (size_t)len, sel, in_path);
    if (n < 0) { free(img); return 2; }

    int applied = 0;
    for (size_t i = 0; i < NPATCHES; i++) {
        const patch_t *p = &kPatches[i];
        if (!group_selected(sel, p->group)) continue;
        wr32(img + p->offset, p->replace);
        applied++;
        LOGI("patched 0x%08x: 0x%08x -> 0x%08x (%s)", p->offset, p->expect,
             p->replace, p->note);
    }

    FILE *o = fopen(out_path, "wb");
    if (o == NULL) {
        free(img);
        LOGE("create %s: %s", out_path, strerror(errno));
        return 1;
    }
    if (fwrite(img, 1, (size_t)len, o) != (size_t)len) {
        fclose(o); free(img); LOGE("short write"); return 1;
    }
    fclose(o);
    free(img);

    LOGI("%s -> %s: %d site(s) patched, %d verified", in_path, out_path, applied, n);
    return 0;
}

/* ---------------- in-memory mode ---------------- */

#if defined(__linux__)

struct find_ctx {
    uintptr_t base;
    size_t size;
};

static int find_cb(struct dl_phdr_info *info, size_t size, void *data)
{
    (void)size;
    struct find_ctx *ctx = (struct find_ctx *)data;
    if (info->dlpi_name == NULL) return 0;
    const char *slash = strrchr(info->dlpi_name, '/');
    const char *name = slash ? slash + 1 : info->dlpi_name;
    if (strcmp(name, "libkolson.so") != 0) return 0;

    uintptr_t lo = UINTPTR_MAX, hi = 0;
    for (int i = 0; i < info->dlpi_phnum; i++) {
        const ElfW(Phdr) *ph = &info->dlpi_phdr[i];
        if (ph->p_type != PT_LOAD) continue;
        uintptr_t start = (uintptr_t)(info->dlpi_addr + ph->p_vaddr);
        uintptr_t end = start + ph->p_memsz;
        if (start < lo) lo = start;
        if (end > hi) hi = end;
    }
    if (lo == UINTPTR_MAX || hi <= lo) return 0;
    ctx->base = lo;
    ctx->size = (size_t)(hi - lo);
    return 1; /* stop */
}

static int patch_memory(uintptr_t base, size_t size, const selection_t *sel)
{
    uint8_t *img = (uint8_t *)base;

    int n = verify_sites(img, size, sel, "libkolson.so@mem");
    if (n < 0) return 2;

    long page = sysconf(_SC_PAGESIZE);
    for (size_t i = 0; i < NPATCHES; i++) {
        const patch_t *p = &kPatches[i];
        if (!group_selected(sel, p->group)) continue;

        uintptr_t addr = base + p->offset;
        uintptr_t page_start = addr & ~((uintptr_t)page - 1);

        if (mprotect((void *)page_start, (size_t)page, PROT_READ | PROT_WRITE | PROT_EXEC) != 0) {
            LOGE("mprotect 0x%08llx: %s", (unsigned long long)addr, strerror(errno));
            return 3;
        }
        wr32((uint8_t *)addr, p->replace);
        __builtin___clear_cache((char *)addr, (char *)addr + 4);
        if (mprotect((void *)page_start, (size_t)page, PROT_READ | PROT_EXEC) != 0) {
            LOGE("mprotect restore 0x%08llx: %s", (unsigned long long)addr, strerror(errno));
        }
        LOGI("patched 0x%08x: 0x%08x -> 0x%08x (%s)", p->offset, p->expect,
             p->replace, p->note);
    }
    LOGI("libkolson.so patched in memory: %d site(s)", n);
    return 0;
}

int32_t kolson_bypass_refresh(void)
{
    selection_t sel;
    parse_selection(getenv("KOLSON_BYPASS"), &sel);

    struct find_ctx ctx = {0, 0};
    dl_iterate_phdr(find_cb, &ctx);
    if (ctx.base == 0) {
        LOGE("libkolson.so is not loaded; load it first, then call again");
        return 4;
    }
    LOGI("libkolson.so base=%p size=0x%zx", (void *)ctx.base, ctx.size);
    return (int32_t)patch_memory(ctx.base, ctx.size, &sel);
}

#if defined(__ANDROID__)
/* The VM looks this symbol up by name; plain C linkage is enough. */
__attribute__((visibility("default")))
int32_t JNI_OnLoad(void *vm, void *reserved)
{
    (void)vm;
    (void)reserved;
    kolson_bypass_refresh();
    return 0x00010006; /* JNI_VERSION_1_6 */
}

/* com.blackhub.bronline.neizzir.KolsonBypass.apply()I — optional status call. */
__attribute__((visibility("default")))
int32_t Java_com_blackhub_bronline_neizzir_KolsonBypass_apply(void *env, void *cls)
{
    (void)env;
    (void)cls;
    return kolson_bypass_refresh();
}

__attribute__((constructor)) static void bypass_ctor(void)
{
    kolson_bypass_refresh();
}
#endif

#endif /* __linux__ */

/* ---------------- host entry point ---------------- */

#if !defined(__ANDROID__)
int main(int argc, char **argv)
{
    if (argc < 3) {
        fprintf(stderr,
                "usage: %s <input.so> <output.so> [all|weapon|mask|prepare|list]\n",
                argv[0]);
        return 64;
    }
    selection_t sel;
    parse_selection(argc > 3 ? argv[3] : NULL, &sel);
    return patch_file(argv[1], argv[2], &sel);
}
#endif
