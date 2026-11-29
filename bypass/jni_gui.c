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
 *      protection functions.
 *
 * GUI notification (AlertDialog "Библиотека загружена" with "Ок" button) is
 * intentionally NOT shown from JNI_OnLoad in this build: showing a dialog
 * requires a foreground Activity on the UI thread, and if the Activity is not
 * ready yet the reflection-based lookup can crash the process. The protection
 * hooks are installed regardless; add the GUI back later once the Activity
 * lifecycle is confirmed.
 */

jint JNI_OnLoad(JavaVM *vm, void *reserved) {
    (void)reserved;
    g_vm = vm;

    JNIEnv *env;
    if ((*vm)->GetEnv(vm, (void **)&env, JNI_VERSION_1_6) != JNI_OK) {
        return JNI_ERR;
    }

    /* Install protection hooks. Safe to call even if libkolson.so is not yet
     * mapped — kolson_bypass_install() returns -1 and does not crash. */
    kolson_bypass_install();

    return JNI_VERSION_1_6;
}

void JNI_OnUnload(JavaVM *vm, void *reserved) {
    (void)vm; (void)reserved;
    /* Hooks remain active for the lifetime of the process. */
}
