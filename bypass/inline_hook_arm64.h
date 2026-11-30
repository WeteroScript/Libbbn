#ifndef INLINE_HOOK_ARM64_H
#define INLINE_HOOK_ARM64_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/*
 * inline_hook_arm64 — инлайн-хук для AArch64 (OneShot/Dobby стиль).
 * Перезаписывает первые инструкции целевой функции ветвлением к хуку.
 *
 * target  — адрес функции для хука (например, eglSwapBuffers в libEGL.so)
 * hook    — адрес нашей функции-хука (такая же сигнатура)
 * trampoline_out — куда записать адрес trampoline (для вызова оригинала)
 * Возвращает 0 при успехе, -1 при ошибке.
 */
int inline_hook_arm64(void *target, void *hook, void **trampoline_out);

#ifdef __cplusplus
}
#endif

#endif /* INLINE_HOOK_ARM64_H */