#include <stdio.h>

#include "bypass.h"
#include "protection.h"

/*
 * bypass.c — library entry point.
 *
 * The constructor runs when the bypass library is mapped into the target
 * process (LD_PRELOAD or dlopen before libkolson.so). It locates libkolson.so
 * in /proc/self/maps and installs the inline hooks defined in protection.c.
 *
 * The libc-boundary interposition in interpose.c activates automatically by
 * symbol interposition as soon as the library is loaded — no constructor
 * needed for that part.
 */

static int bypass_initialized = 0;

__attribute__((constructor))
static void kolson_bypass_init(void) {
    if (bypass_initialized) return;
    bypass_initialized = 1;
    kolson_bypass_install();
}

__attribute__((destructor))
static void kolson_bypass_fini(void) {
    /* No unhook by design: once the checks are neutralised they stay that way
     * for the lifetime of the process. */
    (void)bypass_initialized;
}
