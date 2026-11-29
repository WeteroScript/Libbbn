#define _GNU_SOURCE
#include <jni.h>

#include "bypass.h"
#include "protection.h"

static JavaVM *g_vm = NULL;

/*
 * jni_gui.c — JNI entry point.
 *
 * JNI_OnLoad:
 *   1. saves JavaVM;
 *   2. calls kolson_bypass_install() — installs inline hooks on libkolson.so
 *      protection functions (immediate if already mapped, otherwise a delayed
 *      background thread waits for libkolson.so to appear in /proc/self/maps).
 *
 * No GUI, no ActivityThread reflection, no AlertDialog — nothing that can
 * crash the process on startup.
 */

jint JNI_OnLoad(JavaVM *vm, void *reserved) {
    (void)reserved;
    g_vm = vm;

    JNIEnv *env;
    if ((*vm)->GetEnv(vm, (void **)&env, JNI_VERSION_1_6) != JNI_OK) {
        return JNI_ERR;
    }

    /* Install protection hooks. Safe to call even if libkolson.so is not yet
     * mapped — kolson_bypass_install() starts a delayed thread and returns 0. */
    kolson_bypass_install();

    return JNI_VERSION_1_6;
}

void JNI_OnUnload(JavaVM *vm, void *reserved) {
    (void)vm; (void)reserved;
    /* Hooks remain active for the lifetime of the process. */
}
