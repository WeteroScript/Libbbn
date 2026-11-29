#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <pthread.h>
#include <time.h>
#include <dlfcn.h>
#include <EGL/egl.h>
#include <GLES2/gl2.h>
#include <GLES2/gl2ext.h>

#include "gui.h"

/* Экспортированные функции из interpose.c */
extern void bypass_log(const char *fmt, ...);
extern int bypass_log_export(char *dst, int max_size);

/* ------------------------------------------------------------------ */
/* ImGui-стиль immédiat-mode оверлей поверх игры через OpenGL ES 2.0  */
/* Hook на eglSwapBuffers рисует оверлей после каждого кадра.         */

/* --- Шейдеры --- */
static const char *g_vs_src =
    "attribute vec2 a_position;\n"
    "attribute vec4 a_color;\n"
    "uniform mat4 u_proj;\n"
    "varying vec4 v_color;\n"
    "void main(){\n"
    "  gl_Position = u_proj * vec4(a_position, 0.0, 1.0);\n"
    "  v_color = a_color;\n"
    "}\n";

static const char *g_fs_src =
    "precision mediump float;\n"
    "varying vec4 v_color;\n"
    "void main(){\n"
    "  gl_FragColor = v_color;\n"
    "}\n";

/* --- GL объекты --- */
static EGLDisplay g_egl_dpy = EGL_NO_DISPLAY;
static EGLContext g_egl_ctx = EGL_NO_CONTEXT;
static EGLSurface g_egl_surf = EGL_NO_SURFACE;
static GLuint g_prog = 0;
static GLint g_loc_proj = -1;
static GLint g_loc_pos = -1;
static GLint g_loc_col = -1;

/* --- Состояние GUI --- */
static int g_gui_initialized = 0;
static int g_gui_visible = 0;
static int g_window_w = 0;
static int g_window_h = 0;
static float g_log_scroll = 0.0f;

/* Кружок: позиция, радиус */
static float g_circle_x = 40.0f;
static float g_circle_y = 40.0f;
static float g_circle_r = 24.0f;
static float g_log_scroll = 0.0f;

/* --- Прототипы перехвата eglSwapBuffers --- */
typedef EGLBoolean (*EGLSwapBuffersProc)(EGLDisplay, EGLSurface);
static EGLSwapBuffersProc g_real_eglSwapBuffers = NULL;

/* --- Шрифт: очень простой bitmap 5x7 для символов --- */
static const unsigned char g_font[95][7] = {
    {0x00,0x00,0x00,0x00,0x00,0x00,0x00}, /* space */
    {0x18,0x3c,0x3c,0x18,0x18,0x00,0x18}, /* ! */
    {0x36,0x36,0x00,0x00,0x00,0x00,0x00}, /* " */
    {0x00,0x36,0x36,0x7e,0x36,0x36,0x00}, /* # */
    {0x0c,0x36,0x7e,0xdb,0x36,0x24,0x00}, /* $ */
    {0x66,0x66,0x0c,0x18,0x30,0x66,0x66}, /* % */
    {0x18,0x3c,0x66,0x6e,0x76,0x66,0x3c}, /* & */
    {0x06,0x0c,0x18,0x00,0x00,0x00,0x00}, /* ' */
    {0x18,0x30,0x60,0x60,0x60,0x30,0x18}, /* ( */
    {0x60,0x30,0x18,0x18,0x18,0x30,0x60}, /* ) */
    {0x00,0x66,0x3c,0x18,0x3c,0x66,0x00}, /* * */
    {0x00,0x18,0x18,0x7e,0x18,0x18,0x00}, /* + */
    {0x00,0x00,0x00,0x00,0x18,0x30,0x60}, /* , */
    {0x00,0x00,0x00,0x7e,0x00,0x00,0x00}, /* - */
    {0x00,0x00,0x00,0x00,0x00,0x18,0x18}, /* . */
    {0x00,0x06,0x0c,0x18,0x30,0x60,0x00}, /* / */
    {0x3c,0x66,0x66,0x66,0x66,0x66,0x3c}, /* 0 */
    {0x18,0x38,0x18,0x18,0x18,0x18,0x3c}, /* 1 */
    {0x3c,0x66,0x06,0x0c,0x18,0x30,0x7e}, /* 2 */
    {0x7e,0x06,0x06,0x3c,0x06,0x06,0x7e}, /* 3 */
    {0x0c,0x1c,0x3c,0x6c,0x66,0x7e,0x0c}, /* 4 */
    {0x7e,0x60,0x60,0x7c,0x06,0x06,0x7e}, /* 5 */
    {0x3c,0x60,0x60,0x7c,0x66,0x66,0x3c}, /* 6 */
    {0x7e,0x66,0x0c,0x18,0x18,0x30,0x30}, /* 7 */
    {0x3c,0x66,0x66,0x3c,0x66,0x66,0x3c}, /* 8 */
    {0x3c,0x66,0x66,0x3e,0x06,0x0c,0x18}, /* 9 */
    {0x00,0x00,0x18,0x18,0x00,0x18,0x18}, /* : */
    {0x00,0x00,0x18,0x30,0x00,0x18,0x30}, /* ; */
    {0x00,0x18,0x30,0x60,0x30,0x18,0x00}, /* < */
    {0x00,0x00,0x7e,0x00,0x7e,0x00,0x00}, /* = */
    {0x00,0x60,0x30,0x18,0x30,0x60,0x00}, /* > */
    {0x18,0x3c,0x66,0x06,0x0c,0x18,0x00}, /* ? */
    {0x00,0x3c,0x66,0x6e,0x7e,0x66,0x3c}, /* @ */
    {0x3c,0x66,0x66,0x7e,0x66,0x66,0x66}, /* A */
    {0x7e,0x66,0x66,0x7e,0x66,0x66,0x7e}, /* B */
    {0x3c,0x66,0x60,0x60,0x60,0x66,0x3c}, /* C */
    {0x7e,0x66,0x66,0x66,0x66,0x66,0x7e}, /* D */
    {0x7e,0x60,0x60,0x7e,0x60,0x60,0x7e}, /* E */
    {0x7e,0x60,0x60,0x7e,0x60,0x60,0x60}, /* F */
    {0x3c,0x66,0x60,0x6e,0x66,0x66,0x3c}, /* G */
    {0x66,0x66,0x66,0x7e,0x66,0x66,0x66}, /* H */
    {0x18,0x18,0x18,0x18,0x18,0x18,0x18}, /* I */
    {0x0c,0x0c,0x0c,0x0c,0x0c,0x6c,0x38}, /* J */
    {0x66,0x66,0x3c,0x18,0x3c,0x66,0x66}, /* K */
    {0x60,0x60,0x60,0x60,0x60,0x60,0x7e}, /* L */
    {0x66,0x6c,0x78,0x70,0x78,0x6c,0x66}, /* M */
    {0x66,0x66,0x76,0x7e,0x7e,0x6e,0x66}, /* N */
    {0x3c,0x66,0x66,0x66,0x66,0x66,0x3c}, /* O */
    {0x7e,0x66,0x66,0x7e,0x60,0x60,0x60}, /* P */
    {0x3c,0x66,0x66,0x66,0x76,0x6c,0x3e}, /* Q */
    {0x7e,0x66,0x66,0x7e,0x78,0x6c,0x66}, /* R */
    {0x3c,0x66,0x60,0x3c,0x06,0x06,0x7e}, /* S */
    {0x7e,0x66,0x18,0x18,0x18,0x18,0x18}, /* T */
    {0x66,0x66,0x66,0x66,0x66,0x66,0x3c}, /* U */
    {0x66,0x66,0x66,0x66,0x66,0x3c,0x18}, /* V */
    {0x66,0x66,0x66,0x66,0x6e,0x7c,0x38}, /* W */
    {0x66,0x66,0x3c,0x18,0x3c,0x66,0x66}, /* X */
    {0x66,0x66,0x3c,0x18,0x18,0x18,0x18}, /* Y */
    {0x7e,0x66,0x0c,0x18,0x30,0x60,0x7e}, /* Z */
    {0x3c,0x66,0x66,0x66,0x66,0x66,0x3c}, /* [ */
    {0x00,0x06,0x0c,0x18,0x30,0x60,0x00}, /* \ */
    {0x3c,0x66,0x66,0x66,0x66,0x66,0x3c}, /* ] */
    {0x18,0x3c,0x66,0x00,0x00,0x00,0x00}, /* ^ */
    {0x00,0x00,0x00,0x00,0x00,0x00,0x7e}, /* _ */
    {0x06,0x0c,0x18,0x00,0x00,0x00,0x00}, /* ` */
    {0x00,0x3c,0x66,0x3c,0x06,0x0c,0x7e}, /* a */
    {0x60,0x60,0x7e,0x66,0x66,0x66,0x7e}, /* b */
    {0x00,0x3c,0x66,0x60,0x60,0x66,0x3c}, /* c */
    {0x06,0x06,0x7e,0x66,0x66,0x66,0x7e}, /* d */
    {0x00,0x3c,0x66,0x7e,0x60,0x66,0x3c}, /* e */
    {0x18,0x3c,0x18,0x18,0x18,0x18,0x7e}, /* f */
    {0x00,0x3c,0x66,0x66,0x3e,0x06,0x7c}, /* g */
    {0x60,0x60,0x7e,0x66,0x66,0x66,0x66}, /* h */
    {0x18,0x00,0x38,0x18,0x18,0x18,0x3c}, /* i */
    {0x0c,0x00,0x0c,0x0c,0x0c,0xcc,0x78}, /* j */
    {0x60,0x60,0x76,0x6e,0x6c,0x78,0x60}, /* k */
    {0x18,0x18,0x18,0x18,0x18,0x18,0x18}, /* l */
    {0x00,0x7e,0x7e,0x6e,0x7e,0x7e,0x7e}, /* m */
    {0x00,0x7e,0x7e,0x66,0x66,0x66,0x66}, /* n */
    {0x00,0x3c,0x66,0x66,0x66,0x66,0x3c}, /* o */
    {0x00,0x7e,0x66,0x66,0x7e,0x60,0x60}, /* p */
    {0x00,0x3c,0x66,0x66,0x3e,0x06,0x06}, /* q */
    {0x00,0x7e,0x7e,0x06,0x0c,0x18,0x00}, /* r */
    {0x00,0x3c,0x66,0x3c,0x06,0x06,0x7e}, /* s */
    {0x18,0x18,0x7e,0x18,0x18,0x18,0x3c}, /* t */
    {0x00,0x66,0x66,0x66,0x66,0x66,0x3c}, /* u */
    {0x00,0x66,0x66,0x66,0x66,0x3c,0x18}, /* v */
    {0x00,0x66,0x66,0x66,0x6e,0x7c,0x38}, /* w */
    {0x00,0x66,0x66,0x3c,0x18,0x3c,0x66}, /* x */
    {0x00,0x66,0x66,0x66,0x3e,0x06,0x7c}, /* y */
    {0x00,0x7e,0x66,0x0c,0x18,0x30,0x7e}, /* z */
};

/* --- Вспомогательные функции --- */

static GLuint compile_shader(GLenum type, const char *src) {
    GLuint shader = glCreateShader(type);
    glShaderSource(shader, 1, &src, NULL);
    glCompileShader(shader);
    return shader;
}

static int gui_gl_init(void) {
    g_prog = glCreateProgram();
    GLuint vs = compile_shader(GL_VERTEX_SHADER, g_vs_src);
    GLuint fs = compile_shader(GL_FRAGMENT_SHADER, g_fs_src);
    glAttachShader(g_prog, vs);
    glAttachShader(g_prog, fs);
    glLinkProgram(g_prog);
    glDeleteShader(vs);
    glDeleteShader(fs);
    g_loc_proj = glGetUniformLocation(g_prog, "u_proj");
    g_loc_pos = glGetAttribLocation(g_prog, "a_position");
    g_loc_col = glGetAttribLocation(g_prog, "a_color");
    return g_prog != 0;
}

static void gui_ortho(float *m, float l, float r, float b, float t) {
    memset(m, 0, 16 * sizeof(float));
    m[0]  = 2.0f / (r - l);
    m[5]  = 2.0f / (t - b);
    m[10] = -1.0f;
    m[12] = -(r + l) / (r - l);
    m[13] = -(t + b) / (t - b);
    m[15] = 1.0f;
}

static void gui_draw_rect(float x, float y, float w, float h,
                          float r, float g, float b, float a) {
    float verts[] = {
        x,     y,     r, g, b, a,
        x + w, y,     r, g, b, a,
        x + w, y + h,  r, g, b, a,
        x,     y + h,  r, g, b, a,
    };
    glVertexAttribPointer(g_loc_pos, 2, GL_FLOAT, GL_FALSE, 6 * sizeof(float), verts);
    glVertexAttribPointer(g_loc_col, 4, GL_FLOAT, GL_FALSE, 6 * sizeof(float), verts + 2);
    glEnableVertexAttribArray(g_loc_pos);
    glEnableVertexAttribArray(g_loc_col);
    glDrawArrays(GL_TRIANGLE_FAN, 0, 4);
}

static void gui_draw_text(float x, float y, const char *text, float r, float g, float b, float a) {
    float cx = x, cy = y;
    while (*text) {
        unsigned char c = (unsigned char)*text;
        if (c >= 32 && c < 127) {
            const unsigned char *glyph = g_font[c - 32];
            for (int row = 0; row < 7; row++) {
                for (int col = 0; col < 5; col++) {
                    if (glyph[row] & (1 << (4 - col))) {
                        float verts[] = {
                            cx + col * 2.0f, cy + row * 2.0f, r, g, b, a,
                            cx + col * 2.0f + 2.0f, cy + row * 2.0f, r, g, b, a,
                            cx + col * 2.0f + 2.0f, cy + row * 2.0f + 2.0f, r, g, b, a,
                            cx + col * 2.0f, cy + row * 2.0f + 2.0f, r, g, b, a,
                        };
                        glVertexAttribPointer(g_loc_pos, 2, GL_FLOAT, GL_FALSE, 6 * sizeof(float), verts);
                        glVertexAttribPointer(g_loc_col, 4, GL_FLOAT, GL_FALSE, 6 * sizeof(float), verts + 2);
                        glEnableVertexAttribArray(g_loc_pos);
                        glEnableVertexAttribArray(g_loc_col);
                        glDrawArrays(GL_TRIANGLE_FAN, 0, 4);
                    }
                }
            }
        }
        cx += 7.0f;
        text++;
    }
}

/* --- Логирование в GUI --- */

void gui_add_log(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    char tmp[GUI_LOG_LINE_MAX];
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

/* --- Рисование кружка --- */
static int gui_point_in_circle(float px, float py, float cx, float cy, float r) {
    float dx = px - cx;
    float dy = py - cy;
    return (dx * dx + dy * dy) <= (r * r);
}

/* --- Основной кадр --- */

void gui_draw_frame(int width, int height) {
    if (!g_gui_initialized) {
        if (!gui_gl_init()) return;
        g_gui_initialized = 1;
        g_window_w = width;
        g_window_h = height;
        gui_add_log("[GUI] Initialized, window=%dx%d", width, height);
    }

    if (width != g_window_w || height != g_window_h) {
        g_window_w = width;
        g_window_h = height;
        g_circle_x = 40.0f;
        g_circle_y = (float)height - 40.0f;
    }

    glDisable(GL_DEPTH_TEST);
    glDisable(GL_CULL_FACE);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

    glUseProgram(g_prog);

    float proj[16];
    gui_ortho(proj, 0.0f, (float)width, 0.0f, (float)height);
    glUniformMatrix4fv(g_loc_proj, 1, GL_FALSE, proj);

    /* Белый кружок в углу */
    gui_draw_rect(g_circle_x - g_circle_r, g_circle_y - g_circle_r,
                  g_circle_r * 2.0f, g_circle_r * 2.0f,
                  1.0f, 1.0f, 1.0f, 0.9f);
    gui_draw_text(g_circle_x - 7.0f, g_circle_y - 7.0f, "!", 0.0f, 0.0f, 0.0f, 1.0f);

    if (!g_gui_visible) {
        glDisable(GL_BLEND);
        glUseProgram(0);
        return;
    }

    /* Фон панели */
    float panel_w = (float)width * 0.85f;
    float panel_h = (float)height * 0.75f;
    float panel_x = (float)width * 0.075f;
    float panel_y = (float)height * 0.1f;
    gui_draw_rect(panel_x, panel_y, panel_w, panel_h, 0.1f, 0.1f, 0.1f, 0.92f);
    gui_draw_rect(panel_x, panel_y, panel_w, 30.0f, 0.2f, 0.2f, 0.2f, 1.0f);

    /* Заголовок */
    gui_draw_text(panel_x + 10.0f, panel_y + 8.0f, "Bypass Logs — libnative.so", 1.0f, 1.0f, 1.0f, 1.0f);

    /* Кнопка Close */
    float btn_w = 70.0f, btn_h = 24.0f;
    float btn_x = panel_x + panel_w - btn_w - 10.0f;
    float btn_y = panel_y + 3.0f;
    gui_draw_rect(btn_x, btn_y, btn_w, btn_h, 0.6f, 0.2f, 0.2f, 1.0f);
    gui_draw_text(btn_x + 15.0f, btn_y + 6.0f, "Close", 1.0f, 1.0f, 1.0f, 1.0f);

    /* Кнопка Copy */
    float copy_x = btn_x - btn_w - 10.0f;
    gui_draw_rect(copy_x, btn_y, btn_w, btn_h, 0.2f, 0.4f, 0.6f, 1.0f);
    gui_draw_text(copy_x + 10.0f, btn_y + 6.0f, "Copy logs", 1.0f, 1.0f, 1.0f, 1.0f);

    /* Список логов — читаем через bypass_log_export */
    float log_x = panel_x + 10.0f;
    float log_y = panel_y + 45.0f;
    float line_h = 12.0f;
    float max_log_y = panel_y + panel_h - 10.0f;

    static char g_log_text[65536];
    int text_len = bypass_log_export(g_log_text, sizeof(g_log_text));

    /* Разбиваем на строки и рисуем снизу вверх */
    float draw_y = max_log_y - line_h - g_log_scroll;
    int line_count = 0;
    int line_starts[512];
    line_starts[0] = 0;
    for (int i = 0; i < text_len && line_count < 511; i++) {
        if (g_log_text[i] == '\n') {
            g_log_text[i] = '\0';
            line_count++;
            line_starts[line_count] = i + 1;
        }
    }
    line_count++;

    /* Рисуем снизу вверх */
    for (int i = line_count - 1; i >= 0 && draw_y >= log_y; i--) {
        const char *line = g_log_text + line_starts[i];
        if (*line == '\0') continue;
        float r = 1.0f, g = 1.0f, b = 1.0f;
        if (strstr(line, "BLOCKED")) { r = 1.0f; g = 0.4f; b = 0.4f; }
        else if (strstr(line, "FILTERED") || strstr(line, "HIDDEN")) { r = 1.0f; g = 0.8f; b = 0.4f; }
        else if (strstr(line, "BYPASSED")) { r = 0.4f; g = 1.0f; b = 0.4f; }
        else if (strstr(line, "SPOOFED")) { r = 0.8f; g = 0.6f; b = 1.0f; }
        else if (strstr(line, "Initialized")) { r = 0.6f; g = 1.0f; b = 0.8f; }
        gui_draw_text(log_x, draw_y, line, r, g, b, 1.0f);
        draw_y -= line_h;
    }

    glDisable(GL_BLEND);
    glUseProgram(0);
}

/* --- Публичный API --- */

void gui_init(void) {
    g_gui_initialized = 0;
    g_gui_visible = 1;
    gui_add_log("[GUI] gui_init called");
}

void gui_shutdown(void) {
    if (g_prog) {
        glDeleteProgram(g_prog);
        g_prog = 0;
    }
    g_gui_initialized = 0;
}

void gui_toggle(void) {
    g_gui_visible = !g_gui_visible;
    gui_add_log("[GUI] toggle visible=%d", g_gui_visible);
}

int gui_is_visible(void) {
    return g_gui_visible;
}

/* --- Перехват eglSwapBuffers --- */

EGLBoolean eglSwapBuffers(EGLDisplay dpy, EGLSurface surf) {
    if (!g_real_eglSwapBuffers) {
        g_real_eglSwapBuffers = (EGLSwapBuffersProc)dlsym(RTLD_NEXT, "eglSwapBuffers");
    }

    /* Сохраняем размеры окна из поверхности, если можно */
    EGLint w = 0, h = 0;
    if (surf != EGL_NO_SURFACE) {
        eglQuerySurface(dpy, surf, EGL_WIDTH, &w);
        eglQuerySurface(dpy, surf, EGL_HEIGHT, &h);
    }
    if (w > 0 && h > 0) {
        g_window_w = (int)w;
        g_window_h = (int)h;
    }

    EGLBoolean result = g_real_eglSwapBuffers(dpy, surf);

    /* Рисуем оверлей после обмена буферов */
    if (g_window_w > 0 && g_window_h > 0) {
        gui_draw_frame(g_window_w, g_window_h);
    }

    return result;
}