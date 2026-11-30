#ifndef KOLSON_GUI_H
#define KOLSON_GUI_H

#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

/*
 * gui.h — ImGui-стиль оверлей поверх игры.
 *
 * gui_init() вызывается из kolson_bypass_init() при первой загрузке.
 * gui_shutdown() при выгрузке.
 *
 * gui_draw_frame() вызывается из перехваченного eglSwapBuffers,
 * чтобы нарисовать оверлей поверх каждого кадра игры.
 *
 * gui_add_log() — добавить строку в кольцевой буфер логов (из любого
 * места библиотеки, потокобезопасно).
 *
 * gui_toggle() — показать/скрыть панель логов (нажатие на белый кружок).
 * gui_is_visible() — текущая видимость панели.
 */

void gui_init(void);
void gui_shutdown(void);

/* Вызывать из EGL hook до вызова оригинального eglSwapBuffers. */
void gui_draw_frame(int width, int height);

/* Android MotionEvent actions: 0 down, 1 up, 2 move, 3 cancel.
 * Return 0=pass through, 1=consumed, 2=copy, 3=scan.
 */
int gui_touch_event(int action, float x, float y, int view_w, int view_h);

/* Добавить лог-строку (printf-стиль). */
void gui_add_log(const char *fmt, ...);

/* Показать/скрыть панель логов. */
void gui_toggle(void);
int gui_is_visible(void);

#ifdef __cplusplus
}
#endif

#endif /* KOLSON_GUI_H */