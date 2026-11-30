#ifndef INLINE_HOOK_ARM64_H
#define INLINE_HOOK_ARM64_H

#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

/*
 * inline_hook_arm64 — инлайн-хук для AArch64 (OneShot/Dobby стиль).
 *
 * Перезаписывает первые инструкции целевой функции, чтобы管理е управление
 * передавалось на наш хук. Оригинальные инструкции сохраняются в trampoline
 * с переходом назад к оригиналу + размер перезаписанного блока.
 *
 * target  — адрес функции для хука (например, eglSwapBuffers в libEGL.so)
 * hook    — адрес нашей функции-хука
 * trampoline_out — куда записать адрес trampoline (можно вызвать оригинал)
 *
 * Возвращает 0 при успехе, -1 при ошибке.
 */
int inline_hook_arm64(void *target, void *hook, void **trampoline_out);

/* Вызвать оригинальную функцию через trampoline */
typedef void *(*orig_func_t)(void);
void *inline_hook_call_orig(void *trampoline, void *orig_addr, size_t orig_size);

#ifdef __cplusplus
}
#endif

#endif /* INLINE_HOOK_ARM64_H */