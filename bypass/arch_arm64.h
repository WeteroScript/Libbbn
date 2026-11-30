#ifndef KOLSON_ARCH_ARM64_H
#define KOLSON_ARCH_ARM64_H

#include <stddef.h>
#include <stdint.h>

/*
 * arch_arm64.h — AArch64 inline hooking primitives.
 *
 * Installs a trampoline at the start of `target` that redirects execution to
 * `detour`, and returns a callable `orig` that executes the original
 * instructions then jumps back to target + orig_size. This is what lets the
 * bypass call the real function after neutralising its result.
 *
 * AArch64 branch (B) reaches +-128 MB. When the detour is farther, a jump
 * island (LDR x17, literal ; BR x17) is allocated near the target.
 *
 * Return values: 0 ok, -1 error (errno-ish).
 */

int kh_hook(void *target, void *detour, void **orig_out);
int kh_unhook(void *target);

/* Execute `size` bytes starting at `addr` as if inline, then branch to
 * `addr + size`. Used by generated trampolines. */
typedef void (*orig_fn_t)(void);

#endif
