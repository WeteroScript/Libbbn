#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <pthread.h>
#include <time.h>
#include <dlfcn.h>

#include "gui.h"

/* Экспортированные функции из interpose.c */
extern void bypass_log(const char *fmt, ...);
extern int bypass_log_export(char *dst, int max_size);

/* ------------------------------------------------------------------ */
/* Состояние GUI                                                      */

static int g_gui_initialized = 0;
static int g_gui_visible = 1;
static int g_window_w = 0;
static int g_window_h = 0;
static float g_log_scroll = 0.0f;

/* Белый кружок */
static float g_circle_x = 40.0f;
static float g_circle_y = 40.0f;
static float g_circle_r = 24.0f;

/* ------------------------------------------------------------------ */
/* gui_add_log — пересылает в общий буфер interpose.c                 */

void gui_add_log(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    char tmp[512];
    vsnprintf(tmp, sizeof(tmp), fmt, ap);
    va_end(ap);
    bypass_log("%s", tmp);
}

/* Сохранить логи в файл (копирование) */
static void gui_save_logs_to_file(void) {
    char buf[65536];
    int len = bypass_log_export(buf, sizeof(buf));
    if (len <= 0) return;

    FILE *f = fopen("/sdcard/Download/bypass_logs.txt", "w");
    if (!f) f = fopen("/storage/emulated/0/Download/bypass_logs.txt", "w");
    if (!f) return;
    fwrite(buf, 1, len, f);
    fclose(f);
}

/* ------------------------------------------------------------------ */
/* Публичный API                                                      */

void gui_init(void) {
    g_gui_initialized = 1;
    g_gui_visible = 1;
    bypass_log("[GUI] Initialized");
}

void gui_shutdown(void) {
    g_gui_initialized = 0;
}

void gui_toggle(void) {
    g_gui_visible = !g_gui_visible;
    bypass_log("[GUI] toggle visible=%d", g_gui_visible);
}

int gui_is_visible(void) {
    return g_gui_visible;
}

/* Заглушка рендеринга — без EGL/GLES2 пока что.
 * Реальное рисование через eglSwapBuffers будет добавлено после
 * успешной сборки базовой версии. */
void gui_draw_frame(int width, int height) {
    if (width != g_window_w || height != g_window_h) {
        g_window_w = width;
        g_window_h = height;
        g_circle_x = 40.0f;
        g_circle_y = (float)height - 40.0f;
        bypass_log("[GUI] Window %dx%d", width, height);
    }
    /* Рисование отложено до реализации OpenGL ES overlay */
}