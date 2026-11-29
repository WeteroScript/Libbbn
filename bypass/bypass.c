#include <stdio.h>

#include "bypass.h"
#include "gui.h"
#include "protection.h"

/*
 * bypass.c — точка входа библиотеки.
 *
 * Конструктор вызывает kolson_bypass_install(). Инсталлятор не падает, если
 * libkolson.so ещё не загружена (вернёт -1) — перехват либц в interpose.c
 * всё равно работает.
 *
 * JNI_OnLoad в jni_gui.c также вызывает kolson_bypass_install(); инсталлятор
 * идемпотентен.
 */

static int bypass_initialized = 0;

__attribute__((constructor))
static void kolson_bypass_init(void) {
    if (bypass_initialized) return;
    bypass_initialized = 1;
    kolson_bypass_install();
    gui_init(); /* запускаем оверлей с логами */
}

__attribute__((destructor))
static void kolson_bypass_fini(void) {
    /* Хуки остаются до конца процесса. */
    (void)bypass_initialized;
}
