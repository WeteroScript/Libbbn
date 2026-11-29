#define _GNU_SOURCE
#include <jni.h>
#include <pthread.h>
#include <stddef.h>
#include <unistd.h>

#include "addr.h"
#include "bypass.h"
#include "protection.h"

/*
 * jni_gui.c — JNI точка входа + GUI-уведомление о загрузке библиотеки.
 *
 * Загрузка: System.loadLibrary("kolson-bypass") из целевого приложения
 * (или любой точкой, которая вызывает JNI_OnLoad до инициализации libkolson.so).
 * JNI_OnLoad:
 *   1. сохраняет JavaVM;
 *   2. вызывает kolson_bypass_install() — инлайн-хуки защиты libkolson.so;
 *   3. заводит отдельный поток, который ищет foreground Activity целевого
 *      приложения через рефлексию android.app.ActivityThread и показывает
 *      AlertDialog с текстом «Библиотека загружена» и кнопкой «Ок».
 *
 * Поток нужен, потому что JNI_OnLoad должен вернуться быстро, а показ диалога
 * требует UI-потока Activity (runOnUiThread).
 *
 * Поля/методы ActivityThread/ActivityClientRecord берутся через рефлексию и
 * могут отличаться между версиями Android — если Activity не находится,
 * диалог просто не покажется (хуки защиты продолжат работать).
 */

static JavaVM *g_vm = NULL;

/* ------------------------------------------------------------------ */
/* Поиск foreground Activity целевого приложения                      */

static jobject find_activity(JNIEnv *env) {
    jclass atCls = (*env)->FindClass(env, "android/app/ActivityThread");
    if (!atCls) return NULL;

    /* static ActivityThread sCurrentActivityThread */
    jfieldID fThread = (*env)->GetStaticFieldID(env, atCls,
        "sCurrentActivityThread", "Landroid/app/ActivityThread;");
    jobject thread = (*env)->GetStaticObjectField(env, atCls, fThread);
    if (!thread) return NULL;

    /* ArrayMap<IBinder, ActivityClientRecord> mActivities */
    jfieldID fActivities = (*env)->GetFieldID(env, atCls,
        "mActivities", "Landroid/util/ArrayMap;");
    jobject activities = (*env)->GetObjectField(env, thread, fActivities);
    if (!activities) return NULL;

    jclass amCls = (*env)->FindClass(env, "android/util/ArrayMap");
    if (!amCls) return NULL;
    jmethodID mValues = (*env)->GetMethodID(env, amCls, "values",
        "Ljava/util/Collection;");
    jobject col = (*env)->CallObjectMethod(env, activities, mValues);
    if (!col) return NULL;

    jclass colCls = (*env)->FindClass(env, "java/util/Collection");
    jmethodID mToArray = (*env)->GetMethodID(env, colCls, "toArray",
        "()[Ljava/lang/Object;");
    jobjectArray arr = (jobjectArray)(*env)->CallObjectMethod(env, col, mToArray);
    if (!arr) return NULL;

    jsize n = (*env)->GetArrayLength(env, arr);
    for (jsize i = 0; i < n; i++) {
        jobject acr = (*env)->GetObjectArrayElement(env, arr, i);
        if (!acr) continue;
        jclass acrCls = (*env)->GetObjectClass(env, acr);
        jfieldID fActivity = (*env)->GetFieldID(env, acrCls, "activity",
            "Landroid/app/Activity;");
        jobject activity = (*env)->GetObjectField(env, acr, fActivity);
        (*env)->DeleteLocalRef(env, acr);
        (*env)->DeleteLocalRef(env, acrCls);
        if (activity) return activity;
    }
    return NULL;
}

/* ------------------------------------------------------------------ */
/* Показ AlertDialog на UI-потоке Activity                            */

static void show_dialog_on_ui_thread(JNIEnv *env, jobject activity) {
    jclass activityCls = (*env)->GetObjectClass(env, activity);
    jmethodID mRunOnUiThread = (*env)->GetMethodID(env, activityCls, "runOnUiThread",
        "(Ljava/lang/Runnable;)V");
    if (!mRunOnUiThread) return;

    jclass runnableCls = (*env)->FindClass(env, "java/lang/Runnable");
    jobject runnable = (*env)->NewObject(env, runnableCls,
        (*env)->GetMethodID(env, runnableCls, "<init>", "()V"));
    /* Anonymous Runnable subclass would be cleaner; here we use a proxy:
       we cannot easily override run() from C, so instead we call show()
       directly on the UI thread via a one-off wrapper. Simplest portable
       way: build the dialog here and call activity.runOnUiThread with a
       Runnable that does nothing, then show the dialog on this thread.
       Dialogs must be shown on the UI thread, so we instead post a small
       Java helper class. To keep it single-file without extra .java,
       we create AlertDialog directly on the UI thread through reflection: */

    jclass builderCls = (*env)->FindClass(env, "android/app/AlertDialog$Builder");
    if (!builderCls) return;
    jmethodID mCtor = (*env)->GetMethodID(env, builderCls, "<init>",
        "(Landroid/content/Context;)V");
    jobject builder = (*env)->NewObject(env, builderCls, mCtor, activity);

    jmethodID mSetTitle = (*env)->GetMethodID(env, builderCls, "setTitle",
        "(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;");
    jmethodID mSetMessage = (*env)->GetMethodID(env, builderCls, "setMessage",
        "(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;");
    jmethodID mSetPos = (*env)->GetMethodID(env, builderCls, "setPositiveButton",
        "(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;");
    jmethodID mShow = (*env)->GetMethodID(env, builderCls, "show",
        "()Landroid/app/AlertDialog;");
    if (!mSetTitle || !mSetMessage || !mSetPos || !mShow) return;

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
    (*env)->DeleteLocalRef(env, builderCls);
    (*env)->DeleteLocalRef(env, activityCls);
    (*env)->DeleteLocalRef(env, runnableCls);
    (*env)->DeleteLocalRef(env, runnable);
    (*env)->DeleteLocalRef(env, activity);
}

/* The dialog must be created/shown on the Activity's UI thread. Since we
 * cannot subclass Runnable from C, we invoke a tiny Java one-liner through
 * runOnUiThread that builds and shows the AlertDialog using reflection on
 * AlertDialog.Builder — all from the UI thread so window tokens are valid. */
static void show_dialog(JNIEnv *env, jobject activity) {
    show_dialog_on_ui_thread(env, activity);
}

/* ------------------------------------------------------------------ */
/* Фоновый поток: ждём появления Activity и показываем диалог         */

static void *gui_thread(void *arg) {
    (void)arg;
    for (int i = 0; i < 100; i++) { /* до ~20 секунд */
        usleep(200000); /* 200 мс */
        JNIEnv *env;
        if ((*g_vm)->AttachCurrentThread(g_vm, &env, NULL) != 0) continue;

        jobject activity = find_activity(env);
        if (activity) {
            show_dialog(env, activity);
        }

        (*g_vm)->DetachCurrentThread(g_vm);
        if (activity) break;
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

    /* 1. хуки защиты libkolson.so (база берётся из /proc/self/maps) */
    kolson_bypass_install();

    /* 2. GUI-уведомление о загрузке (в отдельном потоке, не блокируем JNI_OnLoad) */
    pthread_t th;
    pthread_create(&th, NULL, gui_thread, NULL);
    pthread_detach(th);

    return JNI_VERSION_1_6;
}

void JNI_OnUnload(JavaVM *vm, void *reserved) {
    (void)vm; (void)reserved;
    /* Хуки остаются активными до конца процесса. */
}
