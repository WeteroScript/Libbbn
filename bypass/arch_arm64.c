#define _GNU_SOURCE
#include <sys/mman.h>
#include <unistd.h>
#include <string.h>
#include <stdint.h>
#include "arch_arm64.h"

/* AArch64: LDR X17, #8; BR X17; .quad destination.
 * An absolute jump avoids the +/-128 MiB limit of a B instruction.
 */
#define PATCH_SIZE 16

static size_t page_size(void) {
    long ps = sysconf(_SC_PAGESIZE);
    return ps > 0 ? (size_t)ps : 4096;
}

static int protect_range(void *addr, size_t len, int prot) {
    size_t ps = page_size();
    uintptr_t begin = (uintptr_t)addr & ~(uintptr_t)(ps - 1);
    uintptr_t end = ((uintptr_t)addr + len + ps - 1) & ~(uintptr_t)(ps - 1);
    return mprotect((void *)begin, end - begin, prot);
}

static void write_absolute_jump(void *location, const void *destination) {
    const uint32_t ldr_x17 = 0x58000051u; /* LDR X17, #8 */
    const uint32_t br_x17 = 0xD61F0220u;  /* BR X17 */
    uint64_t address = (uint64_t)(uintptr_t)destination;
    uint8_t *p = (uint8_t *)location;
    memcpy(p, &ldr_x17, sizeof(ldr_x17));
    memcpy(p + 4, &br_x17, sizeof(br_x17));
    memcpy(p + 8, &address, sizeof(address));
}

/* The trampoline can copy only position-independent instructions verbatim.
 * Reject PC-relative instructions rather than executing corrupted code.
 */
static int is_pc_relative(uint32_t insn) {
    if ((insn & 0x9F000000u) == 0x10000000u || /* ADR */
        (insn & 0x9F000000u) == 0x90000000u || /* ADRP */
        (insn & 0x3B000000u) == 0x18000000u || /* LDR literal */
        (insn & 0x7C000000u) == 0x14000000u || /* B / BL */
        (insn & 0xFF000010u) == 0x54000000u || /* B.cond */
        (insn & 0x7E000000u) == 0x34000000u || /* CBZ / CBNZ */
        (insn & 0x7E000000u) == 0x36000000u) { /* TBZ / TBNZ */
        return 1;
    }
    return 0;
}

int kh_hook(void *target, void *detour, void **orig_out) {
    if (!target || !detour) return -1;

    uint8_t original[PATCH_SIZE];
    memcpy(original, target, sizeof(original));

    void *trampoline = NULL;
    if (orig_out) {
        *orig_out = NULL;
        for (size_t i = 0; i < PATCH_SIZE; i += sizeof(uint32_t)) {
            uint32_t insn;
            memcpy(&insn, original + i, sizeof(insn));
            if (is_pc_relative(insn)) return -1;
        }

        size_t ps = page_size();
        trampoline = mmap(NULL, ps, PROT_READ | PROT_WRITE,
                          MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
        if (trampoline == MAP_FAILED) return -1;

        memcpy(trampoline, original, PATCH_SIZE);
        write_absolute_jump((uint8_t *)trampoline + PATCH_SIZE,
                            (uint8_t *)target + PATCH_SIZE);
        __builtin___clear_cache(trampoline, (uint8_t *)trampoline + 2 * PATCH_SIZE);
        if (mprotect(trampoline, ps, PROT_READ | PROT_EXEC) != 0) {
            munmap(trampoline, ps);
            return -1;
        }
    }

    if (protect_range(target, PATCH_SIZE, PROT_READ | PROT_WRITE | PROT_EXEC) != 0) {
        if (trampoline) munmap(trampoline, page_size());
        return -1;
    }

    if (orig_out) *orig_out = trampoline;
    write_absolute_jump(target, detour);
    __builtin___clear_cache(target, (uint8_t *)target + PATCH_SIZE);
    protect_range(target, PATCH_SIZE, PROT_READ | PROT_EXEC);
    return 0;
}

int kh_unhook(void *target) {
    /* The original bytes are not retained for restoration. */
    (void)target;
    return -1;
}
