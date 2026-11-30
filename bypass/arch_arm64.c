#define _GNU_SOURCE
#include <sys/mman.h>
#include <unistd.h>
#include <string.h>
#include <errno.h>
#include "arch_arm64.h"

/*
 * arch_arm64.c — AArch64 inline hook engine.
 *
 * Overwrites the first copied_bytes of `target` with an unconditional branch
 * to `detour`. The copied bytes are executed from a trampoline, which then
 * branches back to target + copied_bytes so the original function body runs.
 * Returns a callable trampoline via orig_out that invokes the original code.
 *
 * Limitations (documented, not silent):
 *   - The first copied_bytes are copied verbatim. If any is PC-relative
 *     (e.g. ADRP/ADD literal pairs, B/BL with a target inside the copied
 *     region) the trampoline will miscompute. Hook functions whose prologue
     is PC-relative-safe, or fix up the trampoline by hand.
 *   - Direct branch reaches +-128 MB. Detours beyond that return -1; use a
 *     jump island allocated near the target (not implemented here).
 */

static long g_pagesize = 4096;

static int make_rwx(void *addr, size_t len) {
    long ps = g_pagesize;
    uintptr_t start = (uintptr_t)addr & ~(uintptr_t)(ps - 1);
    uintptr_t end = ((uintptr_t)addr + len + (uintptr_t)(ps - 1)) & ~(uintptr_t)(ps - 1);
    return mprotect((void *)start, end - start, PROT_READ | PROT_WRITE | PROT_EXEC);
}

static int restore_rx(void *addr, size_t len) {
    long ps = g_pagesize;
    uintptr_t start = (uintptr_t)addr & ~(uintptr_t)(ps - 1);
    uintptr_t end = ((uintptr_t)addr + len + (uintptr_t)(ps - 1)) & ~(uintptr_t)(ps - 1);
    return mprotect((void *)start, end - start, PROT_READ | PROT_EXEC);
}

/* Branch (B) encoding: 0x50000000 | imm26, imm26 = (dst - pc) / 4, 26-bit signed. */
static int branch_reachable(void *pc, void *dst) {
    int64_t off = ((int64_t)(uintptr_t)dst - (int64_t)(uintptr_t)pc) / 4;
    return off >= -0x2000000LL && off <= 0x1FFFFFFFLL;
}

static uint32_t make_branch(void *pc, void *dst) {
    int64_t off = ((int64_t)(uintptr_t)dst - (int64_t)(uintptr_t)pc) / 4;
    return 0x50000000u | ((uint32_t)off & 0x3FFFFFFu);
}

int kh_hook(void *target, void *detour, void **orig_out) {
    if (!target || !detour) return -1;

    const size_t copied_bytes = 16; /* 4 AArch64 instructions */
    uint8_t orig_insns[copied_bytes];
    memcpy(orig_insns, target, copied_bytes);

    if (!branch_reachable(target, detour)) {
        /* Detour out of +-128 MB: needs a jump island near target. Not built. */
        return -1;
    }

    void *tramp = mmap(NULL, g_pagesize, PROT_READ | PROT_WRITE | PROT_EXEC,
                       MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (tramp == MAP_FAILED) return -1;

    if (make_rwx(tramp, g_pagesize) != 0) {
        munmap(tramp, g_pagesize);
        return -1;
    }

    if (make_rwx(target, copied_bytes) != 0) {
        munmap(tramp, g_pagesize);
        return -1;
    }

    /* Trampoline: [orig insns] [B back to target + copied_bytes] */
    uint32_t *tr = (uint32_t *)tramp;
    memcpy(tr, orig_insns, copied_bytes);
    uint32_t *back = (uint32_t *)((uint8_t *)tramp + copied_bytes);
    *back = make_branch((void *)back, (void *)((uint8_t *)target + copied_bytes));

    /* Target: [B detour] [original bytes 16..] */
    uint32_t *t = (uint32_t *)target;
    t[0] = make_branch(target, detour);

    __builtin___clear_cache(tramp, tramp + g_pagesize);
    __builtin___clear_cache(target, (void *)((uint8_t *)target + copied_bytes));

    if (orig_out) *orig_out = (void (*)(void))tramp;

    restore_rx(target, copied_bytes);
    /* leave trampoline rwx (it's code); fine. */
    return 0;
}

int kh_unhook(void *target) {
    /* Restore is lossy without saved bytes; not implemented. Keep simple. */
    (void)target;
    return -1;
}
