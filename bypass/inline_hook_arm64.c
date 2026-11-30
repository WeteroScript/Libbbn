#define _GNU_SOURCE
#include "inline_hook_arm64.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <sys/mman.h>
#include <unistd.h>

#define ARM64_BR_OPCODE 0x58000000
#define HOOK_BLOCK_SIZE 16  /* 4 инструкции ARM64 по 4 байта */

static inline uint32_t arm64_b_instr(void *from, void *to) {
    int64_t offset = ((int64_t)to - (int64_t)from) >> 2;
    uint32_t imm26 = (uint32_t)offset & 0x3FFFFFF;
    return ARM64_BR_OPCODE | imm26;
}

/* Очистка кэша инструкций — GCC builtin */
static inline void flush_icache(void *start, size_t len) {
    __builtin___clear_cache((char *)start, (char *)start + len);
}

int inline_hook_arm64(void *target, void *hook, void **trampoline_out) {
    if (!target || !hook || !trampoline_out) return -1;

    /* 1. Выделяем память для trampoline (RWX) */
    void *tramp = mmap(NULL, 4096, PROT_READ | PROT_WRITE | PROT_EXEC,
                       MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (tramp == MAP_FAILED) {
        return -1;
    }

    /* 2. Копируем первые HOOK_BLOCK_SIZE байт из target в trampoline */
    memcpy(tramp, target, HOOK_BLOCK_SIZE);

    /* 3. Добавляем инструкцию B из trampoline+HOOK_BLOCK_SIZE к target+HOOK_BLOCK_SIZE */
    uint32_t *t = (uint32_t *)tramp;
    t[HOOK_BLOCK_SIZE / 4] = arm64_b_instr(
        (char *)tramp + HOOK_BLOCK_SIZE,
        (char *)target + HOOK_BLOCK_SIZE
    );

    /* 4. Выделяем память для stub (RWX) */
    void *stub = mmap(NULL, 4096, PROT_READ | PROT_WRITE | PROT_EXEC,
                      MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (stub == MAP_FAILED) {
        munmap(tramp, 4096);
        return -1;
    }

    /* 5. В stub: B к hook */
    uint32_t *s = (uint32_t *)stub;
    s[0] = arm64_b_instr((char *)stub + 4, hook);

    /* 6. Делаем страницу target записываемой */
    uintptr_t page = (uintptr_t)target & ~0xFFF;
    if (mprotect((void *)page, 4096, PROT_READ | PROT_WRITE | PROT_EXEC) != 0) {
        munmap(tramp, 4096);
        munmap(stub, 4096);
        return -1;
    }

    /* 7. Перезаписываем начало target: B к stub */
    uint32_t *tgt = (uint32_t *)target;
    tgt[0] = arm64_b_instr(target, stub);

    /* 8. Восстанавливаем права на страницу */
    if (mprotect((void *)page, 4096, PROT_READ | PROT_EXEC) != 0) {
        munmap(tramp, 4096);
        munmap(stub, 4096);
        return -1;
    }

    /* 9. Очищаем кэш инструкций */
    flush_icache(target, HOOK_BLOCK_SIZE);
    flush_icache(tramp, HOOK_BLOCK_SIZE + 4);

    *trampoline_out = tramp;
    return 0;
}