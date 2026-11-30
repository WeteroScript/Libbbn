#define _GNU_SOURCE
#include <jni.h>

#include "bypass.h"
#include "protection.h"
#include "gui.h"
#include <string.h>
#include <android/log.h>

extern int bypass_log_export(char *dst, int max_size);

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

/* Native touch events arrive from the transparent, hit-tested Android View. */
JNIEXPORT jint JNICALL
Java_com_blackhub_bronline_bypass_BypassTouchView_nativeTouch(
    JNIEnv *env, jclass type, jint action, jfloat x, jfloat y,
    jint view_width, jint view_height) {
    (void)env;
    (void)type;
    return gui_touch_event(action, x, y, view_width, view_height);
}

JNIEXPORT jstring JNICALL
Java_com_blackhub_bronline_bypass_BypassTouchView_nativeExportLogs(
    JNIEnv *env, jclass type) {
    (void)type;
    char buffer[65536] = {0};
    bypass_log_export(buffer, sizeof(buffer));
    return (*env)->NewStringUTF(env, buffer);
}
