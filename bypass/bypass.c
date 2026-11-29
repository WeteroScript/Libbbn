#include <stdio.h>

#include "bypass.h"
#include "protection.h"

/*
 * bypass.c — точка входа библиотеки.
 *
 * Два пути загрузки:
 *   1. JNI (System.loadLibrary("kolson-bypass")) — JNI_OnLoad в jni_gui.c
 *      вызывает kolson_bypass_install() и показывает GUI-диалог.
 *   2. LD_PRELOAD / ранний dlopen — конструктор ниже вызывает
 *      kolson_bypass_install() (GUI не показывается, JVM ещё нет).
 *
 * Инсталлятор идемпотентен: хуки ставятся один раз.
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
    /* Хуки остаются до конца процесса. */
    (void)bypass_initialized;
}
