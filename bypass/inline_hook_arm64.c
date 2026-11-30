#define _GNU_SOURCE
#include "inline_hook_arm64.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <sys/mman.h>
#include <unistd.h>

#define ARM64_BR_OPCODE 0x58000000
#define HOOK_BLOCK_SIZE 16

static inline uint32_t arm64_b_instr(void *from, void *to) {
    int64_t offset = ((int64_t)to - (int64_t)from) >> 2;
    uint32_t imm26 = (uint32_t)offset & 0x3FFFFFF;
    return ARM64_BR_OPCODE | imm26;
}

int inline_hook_arm64(void *target, void *hook, void **trampoline_out) {
    if (!target || !hook || !trampoline_out) return -1;

    void *tramp = mmap(NULL, 4096, PROT_READ | PROT_WRITE | PROT_EXEC,
                       MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (tramp == MAP_FAILED) return -1;

    memcpy(tramp, target, HOOK_BLOCK_SIZE);
    uint32_t *t = (uint32_t *)tramp;
    t[HOOK_BLOCK_SIZE / 4] = arm64_b_instr(
        (char *)tramp + HOOK_BLOCK_SIZE,
        (char *)target + HOOK_BLOCK_SIZE
    );

    void *stub = mmap(NULL, 4096, PROT_READ | PROT_WRITE | PROT_EXEC,
                      MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (stub == MAP_FAILED) {
        munmap(tramp, 4096);
        return -1;
    }
    uint32_t *s = (uint32_t *)stub;
    s[0] = arm64_b_instr((char *)stub + 4, hook);

    uintptr_t page = (uintptr_t)target & ~0xFFF;
    if (mprotect((void *)page, 4096, PROT_READ | PROT_WRITE | PROT_EXEC) != 0) {
        munmap(tramp, 4096);
        munmap(stub, 4096);
        return -1;
    }

    uint32_t *tgt = (uint32_t *)target;
    tgt[0] = arm64_b_instr(target, stub);

    if (mprotect((void *)page, 4096, PROT_READ | PROT_EXEC) != 0) {
        munmap(tramp, 4096);
        munmap(stub, 4096);
        return -1;
    }

    *trampoline_out = tramp;
    return 0;
}

void *inline_hook_call_orig(void *trampoline, void *orig_addr, size_t orig_size) {
    typedef void *(*orig_fn)(void);
    orig_fn fn = (orig_fn)trampoline;
    return fn();
}