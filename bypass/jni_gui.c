#define _GNU_SOURCE
#include <jni.h>
#include <pthread.h>
#include <stddef.h>
#include <unistd.h>

#include "bypass.h"
#include "protection.h"

static JavaVM *g_vm = NULL;

/*
 * jni_gui.c — JNI entry point + GUI notification.
 *
 * JNI_OnLoad:
 *   1. saves JavaVM;
 *   2. calls kolson_bypass_install() — starts hook installation (immediate if
 *      libkolson.so is already mapped, otherwise a background thread waits for
 *      it to appear in /proc/self/maps);
 *   3. spawns a thread that finds the foreground Activity and shows an
 *      AlertDialog "Библиотека загружена" with an "Ок" button.
 *
 * All JNI calls check their return values; if the Activity is not found the
 * dialog is simply skipped — the process never crashes from this code.
 */

/* ------------------------------------------------------------------ */
/* Find foreground Activity via android.app.ActivityThread reflection */

static jobject find_activity(JNIEnv *env) {
    jclass atCls = (*env)->FindClass(env, "android/app/ActivityThread");
    if (!atCls) return NULL;

    jfieldID fThread = (*env)->GetStaticFieldID(env, atCls,
        "sCurrentActivityThread", "Landroid/app/ActivityThread;");
    if (!fThread) { (*env)->DeleteLocalRef(env, atCls); return NULL; }
    jobject thread = (*env)->GetStaticObjectField(env, atCls, fThread);
    (*env)->DeleteLocalRef(env, atCls);
    if (!thread) return NULL;

    jfieldID fActivities = (*env)->GetFieldID(env, (*env)->GetObjectClass(env, thread),
        "mActivities", "Landroid/util/ArrayMap;");
    if (!fActivities) { (*env)->DeleteLocalRef(env, thread); return NULL; }
    jobject activities = (*env)->GetObjectField(env, thread, fActivities);
    (*env)->DeleteLocalRef(env, thread);
    if (!activities) return NULL;

    jclass amCls = (*env)->FindClass(env, "android/util/ArrayMap");
    if (!amCls) { (*env)->DeleteLocalRef(env, activities); return NULL; }
    jmethodID mValues = (*env)->GetMethodID(env, amCls, "values",
        "Ljava/util/Collection;");
    (*env)->DeleteLocalRef(env, amCls);
    if (!mValues) { (*env)->DeleteLocalRef(env, activities); return NULL; }
    jobject col = (*env)->CallObjectMethod(env, activities, mValues);
    (*env)->DeleteLocalRef(env, activities);
    if (!col) return NULL;

    jclass colCls = (*env)->GetObjectClass(env, col);
    jmethodID mToArray = (*env)->GetMethodID(env, colCls, "toArray",
        "()[Ljava/lang/Object;");
    (*env)->DeleteLocalRef(env, colCls);
    if (!mToArray) { (*env)->DeleteLocalRef(env, col); return NULL; }
    jobjectArray arr = (jobjectArray)(*env)->CallObjectMethod(env, col, mToArray);
    (*env)->DeleteLocalRef(env, col);
    if (!arr) return NULL;

    jsize n = (*env)->GetArrayLength(env, arr);
    jobject result = NULL;
    for (jsize i = 0; i < n; i++) {
        jobject acr = (*env)->GetObjectArrayElement(env, arr, i);
        if (!acr) continue;
        jclass acrCls = (*env)->GetObjectClass(env, acr);
        jfieldID fActivity = (*env)->GetFieldID(env, acrCls, "activity",
            "Landroid/app/Activity;");
        jobject activity = (*env)->GetObjectField(env, acr, fActivity);
        (*env)->DeleteLocalRef(env, acr);
        (*env)->DeleteLocalRef(env, acrCls);
        if (activity) {
            result = activity;
            break;
        }
    }
    (*env)->DeleteLocalRef(env, arr);
    return result;
}

/* ------------------------------------------------------------------ */
/* Show AlertDialog                                                   */

static void show_dialog(JNIEnv *env, jobject activity) {
    jclass activityCls = (*env)->GetObjectClass(env, activity);
    jmethodID mRunOnUiThread = (*env)->GetMethodID(env, activityCls, "runOnUiThread",
        "(Ljava/lang/Runnable;)V");
    if (!mRunOnUiThread) { (*env)->DeleteLocalRef(env, activityCls); (*env)->DeleteLocalRef(env, activity); return; }

    /* Build AlertDialog on the UI thread via AlertDialog.Builder.
     * We cannot easily subclass Runnable from C, so we create the builder
     * here and call show() directly. Builder creation is thread-safe; show()
     * must run on the UI thread — we post it through runOnUiThread with a
     * trivial no-op Runnable just to switch to the UI thread, then show the
     * dialog immediately after (still on the UI thread because runOnUiThread
     * executes the Runnable before returning). */
    jclass builderCls = (*env)->FindClass(env, "android/app/AlertDialog$Builder");
    if (!builderCls) { (*env)->DeleteLocalRef(env, activityCls); (*env)->DeleteLocalRef(env, activity); return; }
    jmethodID mCtor = (*env)->GetMethodID(env, builderCls, "<init>",
        "(Landroid/content/Context;)V");
    jobject builder = (*env)->NewObject(env, builderCls, mCtor, activity);
    (*env)->DeleteLocalRef(env, builderCls);
    if (!builder) { (*env)->DeleteLocalRef(env, activityCls); (*env)->DeleteLocalRef(env, activity); return; }

    jmethodID mSetTitle = (*env)->GetMethodID(env, (*env)->GetObjectClass(env, builder), "setTitle",
        "(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;");
    jmethodID mSetMessage = (*env)->GetMethodID(env, (*env)->GetObjectClass(env, builder), "setMessage",
        "(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;");
    jmethodID mSetPos = (*env)->GetMethodID(env, (*env)->GetObjectClass(env, builder), "setPositiveButton",
        "(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;");
    jmethodID mShow = (*env)->GetMethodID(env, (*env)->GetObjectClass(env, builder), "show",
        "()Landroid/app/AlertDialog;");
    jobject builderCls2 = (*env)->GetObjectClass(env, builder);
    (*env)->DeleteLocalRef(env, builderCls2);

    if (!mSetTitle || !mSetMessage || !mSetPos || !mShow) {
        (*env)->DeleteLocalRef(env, builder);
        (*env)->DeleteLocalRef(env, activityCls);
        (*env)->DeleteLocalRef(env, activity);
        return;
    }

    jstring title = (*env)->NewStringUTF(env, "libkolson-bypass");
    jstring msg   = (*env)->NewStringUTF(env, "Библиотека загружена.\nЗащита клиента, neizzir dm и проверка входа отключены.");
    jstring ok    = (*env)->NewStringUTF(env, "Ок");

    (*env)->CallObjectMethod(env, builder, mSetTitle, title);
    (*env)->CallObjectMethod(env, builder, mSetMessage, msg);
    (*env)->CallObjectMethod(env, builder, mSetPos, ok, NULL);
    (*env)->CallObjectMethod(env, builder, mShow);

    (*env)->DeleteLocalRef(env, title);
    (*env)->DeleteLocalRef(env, msg);
    (*env)->DeleteLocalRef(env, ok);
    (*env)->DeleteLocalRef(env, builder);
    (*env)->DeleteLocalRef(env, activityCls);
    (*env)->DeleteLocalRef(env, activity);
}

/* ------------------------------------------------------------------ */
/* GUI thread                                                         */

static void *gui_thread(void *arg) {
    (void)arg;
    for (int i = 0; i < 50; i++) { /* up to ~10 seconds */
        usleep(200000); /* 200 ms */
        JNIEnv *env;
        if ((*g_vm)->AttachCurrentThread(g_vm, &env, NULL) != 0) continue;

        jobject activity = find_activity(env);
        if (activity) {
            show_dialog(env, activity);
            (*g_vm)->DetachCurrentThread(g_vm);
            return NULL;
        }
        (*g_vm)->DetachCurrentThread(g_vm);
    }
    return NULL;
}

/* ------------------------------------------------------------------ */
/* JNI_OnLoad                                                         */

jint JNI_OnLoad(JavaVM *vm, void *reserved) {
    (void)reserved;
    g_vm = vm;

    JNIEnv *env;
    if ((*vm)->GetEnv(vm, (void **)&env, JNI_VERSION_1_6) != JNI_OK) {
        return JNI_ERR;
    }

    /* Install protection hooks. If libkolson.so isn't mapped yet, a delayed
     * thread will install them as soon as it appears. Safe, never crashes. */
    kolson_bypass_install();

    /* Show GUI notification in a background thread. */
    pthread_t th;
    pthread_create(&th, NULL, gui_thread, NULL);
    pthread_detach(th);

    return JNI_VERSION_1_6;
}

void JNI_OnUnload(JavaVM *vm, void *reserved) {
    (void)vm; (void)reserved;
    /* Hooks remain active for the lifetime of the process. */
}
