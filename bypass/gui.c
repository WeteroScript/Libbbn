#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <stdint.h>
#include <pthread.h>
#include <time.h>
#include <dlfcn.h>
#include <math.h>
#include <EGL/egl.h>
#include <GLES2/gl2.h>

#include "gui.h"
#include "arch_arm64.h"
#include <android/log.h>

/* Экспортированные функции из interpose.c */
extern void bypass_log(const char *fmt, ...);
extern int bypass_log_export(char *dst, int max_size);

/* ------------------------------------------------------------------ */
/* Отладочное логирование в файл (пишем сразу, минуя кольцевой буфер) */

static void gui_debug_log(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    __android_log_vprint(ANDROID_LOG_INFO, "libnative", fmt, ap);
    va_end(ap);
}

/* ------------------------------------------------------------------ */
/* Инлайн-хук eglSwapBuffers для arm64 (OneShot/Dobby стиль)            */
/* Символьная интерпозиция не работает: игра кэширует адрес из          */
/* libEGL.so напрямую, поэтому перезаписываем инструкции в памяти.      */

typedef EGLBoolean (*EGLSwapBuffersOrigProc)(EGLDisplay, EGLSurface);

static void *g_inline_trampoline = NULL;
static EGLSwapBuffersOrigProc g_eglSwapBuffers_orig = NULL;
static void *g_libegl_handle = NULL;

/* Резервный путь к оригинальной eglSwapBuffers: если инлайн-хук не встал
 * (например, mprotect на страницу кода libEGL.so заблокирован SELinux),
 * вызываем реальную функцию через dlsym(RTLD_NEXT) — иначе каждый eglSwapBuffers
 * вернёт EGL_FALSE и экран станет чёрным. */
static EGLSwapBuffersOrigProc gui_eglSwapBuffers_real(void) {
    if (g_eglSwapBuffers_orig) return g_eglSwapBuffers_orig;
    void *h = dlopen("libEGL.so", RTLD_NOLOAD | RTLD_NOW);
    if (!h) h = dlopen("libEGL_vulkan.so", RTLD_NOLOAD | RTLD_NOW);
    if (!h) h = dlopen("libEGL_emulation.so", RTLD_NOLOAD | RTLD_NOW);
    if (!h) return NULL;
    EGLSwapBuffersOrigProc orig = (EGLSwapBuffersOrigProc)dlsym(h, "eglSwapBuffers");
    if (orig) g_eglSwapBuffers_orig = orig;
    return orig;
}

/* Наша функция-хук (такая же сигнатура, как eglSwapBuffers) */
static EGLBoolean gui_eglSwapBuffers_hook(EGLDisplay dpy, EGLSurface surf) {
    static int first_frame = 1;
    if (eglGetCurrentContext() != EGL_NO_CONTEXT &&
        eglGetCurrentSurface(EGL_DRAW) == surf &&
        dpy != EGL_NO_DISPLAY && surf != EGL_NO_SURFACE) {
        EGLint w = 0, h = 0;
        if (eglQuerySurface(dpy, surf, EGL_WIDTH, &w) == EGL_TRUE &&
            eglQuerySurface(dpy, surf, EGL_HEIGHT, &h) == EGL_TRUE &&
            w > 0 && h > 0) {
            if (first_frame) {
                gui_debug_log("[GUI] first EGL frame %dx%d, drawing before swap", w, h);
                first_frame = 0;
            }
            gui_draw_frame(w, h);
        }
    }
    EGLSwapBuffersOrigProc orig = gui_eglSwapBuffers_real();
    return orig ? orig(dpy, surf) : EGL_FALSE;
}

/* Установить инлайн-хук на eglSwapBuffers в libEGL.so */
static void gui_install_inline_hook(void) {
    if (g_inline_trampoline) return; /* уже установлен */

    g_libegl_handle = dlopen("libEGL.so", RTLD_NOLOAD | RTLD_NOW);
    if (!g_libegl_handle) g_libegl_handle = dlopen("libEGL_vulkan.so", RTLD_NOLOAD | RTLD_NOW);
    if (!g_libegl_handle) g_libegl_handle = dlopen("libEGL_emulation.so", RTLD_NOLOAD | RTLD_NOW);
    if (!g_libegl_handle) g_libegl_handle = dlopen("libEGL.so", RTLD_NOW | RTLD_LOCAL);

    if (!g_libegl_handle) {
        gui_debug_log("[GUI] Cannot open libEGL.so");
        bypass_log("[GUI] Cannot open libEGL.so");
        return;
    }

    void *addr = dlsym(g_libegl_handle, "eglSwapBuffers");
    if (!addr) {
        gui_debug_log("[GUI] dlsym eglSwapBuffers failed");
        bypass_log("[GUI] dlsym eglSwapBuffers failed");
        dlclose(g_libegl_handle);
        g_libegl_handle = NULL;
        return;
    }

    gui_debug_log("[GUI] Found eglSwapBuffers at %p in libEGL.so", addr);
    bypass_log("[GUI] Found eglSwapBuffers at %p", addr);

    if (kh_hook(addr, (void *)gui_eglSwapBuffers_hook, &g_inline_trampoline) == 0) {
        g_eglSwapBuffers_orig = (EGLSwapBuffersOrigProc)g_inline_trampoline;
        gui_debug_log("[GUI] Inline hook installed: trampoline=%p",
                      g_inline_trampoline);
        bypass_log("[GUI] Inline hook installed on eglSwapBuffers");
    } else {
        /* kh_hook мог перезаписать байты цели, но вернуть -1 (например,
         * не восстановил права страницы). Тогда g_inline_trampoline уже
         * указывает на трамплин — используем его как orig. Если и трамплина
         * нет, gui_eglSwapBuffers_real() дойдёт до реальной eglSwapBuffers
         * через dlsym(RTLD_NEXT), и рендеринг не прервётся. */
        if (g_inline_trampoline) {
            g_eglSwapBuffers_orig = (EGLSwapBuffersOrigProc)g_inline_trampoline;
            bypass_log("[GUI] Inline hook active, orig from trampoline=%p",
                       g_inline_trampoline);
        } else {
            gui_debug_log("[GUI] Inline hook FAILED, will use dlsym fallback");
            bypass_log("[GUI] Inline hook FAILED, will use dlsym fallback");
        }
    }
}

/* ------------------------------------------------------------------ */
/* OpenGL ES 2.0 шейдеры                                              */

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

static GLuint g_prog = 0;
static GLuint g_vbo = 0;
static GLint g_loc_proj = -1;
static GLint g_loc_pos = -1;
static GLint g_loc_col = -1;

/* ------------------------------------------------------------------ */
/* Состояние GUI                                                      */

static int g_gui_initialized = 0;
static int g_gui_visible = 0;
static int g_window_w = 0;
static int g_window_h = 0;

static float g_circle_x = 64.0f;
static float g_circle_y = 64.0f;
static const float g_circle_r = 46.0f;
static int g_position_set = 0;
static int g_touch_target = 0;
static float g_drag_offset_x = 0.0f;
static float g_drag_offset_y = 0.0f;
static float g_touch_down_x = 0.0f;
static float g_touch_down_y = 0.0f;
static int g_was_dragged = 0;
static pthread_mutex_t g_ui_mutex = PTHREAD_MUTEX_INITIALIZER;

static float g_log_scroll = 0.0f;

/* Match the drawable dimensions, not device density, when hit-testing. */
static float clampf(float value, float minimum, float maximum) {
    return fmaxf(minimum, fminf(value, maximum));
}

static int inside_rect(float x, float y, float left, float bottom,
                       float width, float height) {
    return x >= left && x <= left + width &&
           y >= bottom && y <= bottom + height;
}

/* Return 0=not handled, 1=consumed, 2=copy logs, 3=scan directories. */
int gui_touch_event(int action, float x, float y, int view_w, int view_h) {
    if (view_w <= 0 || view_h <= 0) return 0;
    pthread_mutex_lock(&g_ui_mutex);
    const int width = g_window_w;
    const int height = g_window_h;
    if (width <= 0 || height <= 0) {
        pthread_mutex_unlock(&g_ui_mutex);
        return 0;
    }
    const float px = x * width / view_w;
    const float py = (view_h - y) * height / view_h;
    const float panel_x = width * 0.05f;
    const float panel_y = height * 0.08f;
    const float panel_w = width * 0.90f;
    const float panel_h = height * 0.80f;
    const float button_w = 70.0f, button_h = 26.0f;
    const float button_y = panel_y + panel_h - 30.0f;
    const float close_x = panel_x + panel_w - button_w - 12.0f;
    const float copy_x = close_x - button_w - 10.0f;
    const float scan_x = copy_x - button_w - 10.0f;
    int result = 0;

    if (action == 0) { /* ACTION_DOWN */
        const float dx = px - g_circle_x, dy = py - g_circle_y;
        if (dx * dx + dy * dy <= g_circle_r * g_circle_r) {
            g_touch_target = 1;
            g_drag_offset_x = dx;
            g_drag_offset_y = dy;
            g_touch_down_x = px;
            g_touch_down_y = py;
            g_was_dragged = 0;
        } else if (g_gui_visible &&
                   inside_rect(px, py, panel_x, panel_y, panel_w, panel_h)) {
            if (inside_rect(px, py, close_x, button_y, button_w, button_h))
                g_touch_target = 2;
            else if (inside_rect(px, py, copy_x, button_y, button_w, button_h))
                g_touch_target = 3;
            else if (inside_rect(px, py, scan_x, button_y, button_w, button_h))
                g_touch_target = 4;
            else g_touch_target = 5;
        } else g_touch_target = 0;
        result = g_touch_target ? 1 : 0;
    } else if (action == 2) { /* ACTION_MOVE */
        if (g_touch_target == 1) {
            if (fabsf(px - g_touch_down_x) > 8.0f ||
                fabsf(py - g_touch_down_y) > 8.0f) g_was_dragged = 1;
            if (g_was_dragged) {
                g_circle_x = clampf(px - g_drag_offset_x,
                                     g_circle_r, width - g_circle_r);
                g_circle_y = clampf(py - g_drag_offset_y,
                                     g_circle_r, height - g_circle_r);
            }
        }
        result = g_touch_target ? 1 : 0;
    } else if (action == 1) { /* ACTION_UP */
        if (g_touch_target == 1 && !g_was_dragged) {
            g_gui_visible = !g_gui_visible;
            result = g_gui_visible ? 3 : 1;
        } else if (g_touch_target == 2 &&
                   inside_rect(px, py, close_x, button_y, button_w, button_h)) {
            g_gui_visible = 0;
            result = 1;
        } else if (g_touch_target == 3 &&
                   inside_rect(px, py, copy_x, button_y, button_w, button_h)) {
            result = 2;
        } else if (g_touch_target == 4 &&
                   inside_rect(px, py, scan_x, button_y, button_w, button_h)) {
            result = 3;
        } else result = g_touch_target ? 1 : 0;
        g_touch_target = 0;
    } else if (action == 3) { /* ACTION_CANCEL */
        result = g_touch_target ? 1 : 0;
        g_touch_target = 0;
    } else result = g_touch_target ? 1 : 0;
    pthread_mutex_unlock(&g_ui_mutex);
    return result;
}

/* ------------------------------------------------------------------ */
/* Шрифт 5x7 bitmap                                                   */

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
    {0x66,0x66,0x3c,0x18,0x3c,0x66,0x66}, /* x */
    {0x00,0x66,0x66,0x66,0x3e,0x06,0x7c}, /* y */
    {0x00,0x7e,0x66,0x0c,0x18,0x30,0x7e}, /* z */
};

/* ------------------------------------------------------------------ */
/* Вспомогательные функции OpenGL ES                                  */

static GLuint compile_shader(GLenum type, const char *src) {
    GLuint shader = glCreateShader(type);
    glShaderSource(shader, 1, &src, NULL);
    glCompileShader(shader);
    GLint ok = 0;
    glGetShaderiv(shader, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[512];
        glGetShaderInfoLog(shader, sizeof(log), NULL, log);
        bypass_log("[GUI] Shader compile failed: %s", log);
    }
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
    GLint ok = 0;
    glGetProgramiv(g_prog, GL_LINK_STATUS, &ok);
    if (!ok) {
        char log[512];
        glGetProgramInfoLog(g_prog, sizeof(log), NULL, log);
        bypass_log("[GUI] Program link failed: %s", log);
        return 0;
    }
    glGenBuffers(1, &g_vbo);
    if (!g_vbo) {
        gui_debug_log("[GUI] glGenBuffers failed");
        glDeleteProgram(g_prog);
        g_prog = 0;
        return 0;
    }
    g_loc_proj = glGetUniformLocation(g_prog, "u_proj");
    g_loc_pos = glGetAttribLocation(g_prog, "a_position");
    g_loc_col = glGetAttribLocation(g_prog, "a_color");
    gui_debug_log("[GUI] OpenGL ES 2.0 initialized, prog=%u", g_prog);
    bypass_log("[GUI] OpenGL ES 2.0 initialized");
    return 1;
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

/* Upload vertices to a VBO: GLES3 does not support CPU-side vertex arrays. */
static void gui_draw_vertices(const float *verts, GLsizei count, GLenum primitive) {
    glBindBuffer(GL_ARRAY_BUFFER, g_vbo);
    glBufferData(GL_ARRAY_BUFFER, (GLsizeiptr)count * 6 * sizeof(float),
                 verts, GL_STREAM_DRAW);
    glVertexAttribPointer(g_loc_pos, 2, GL_FLOAT, GL_FALSE,
                          6 * sizeof(float), (const void *)0);
    glVertexAttribPointer(g_loc_col, 4, GL_FLOAT, GL_FALSE,
                          6 * sizeof(float), (const void *)(2 * sizeof(float)));
    glEnableVertexAttribArray(g_loc_pos);
    glEnableVertexAttribArray(g_loc_col);
    glDrawArrays(primitive, 0, count);
}

typedef struct {
    GLint enabled, size, type, normalized, stride, buffer;
    void *pointer;
} gui_attrib_state_t;

static void gui_save_attrib(GLint idx, gui_attrib_state_t *s) {
    glGetVertexAttribiv(idx, GL_VERTEX_ATTRIB_ARRAY_ENABLED, &s->enabled);
    glGetVertexAttribiv(idx, GL_VERTEX_ATTRIB_ARRAY_SIZE, &s->size);
    glGetVertexAttribiv(idx, GL_VERTEX_ATTRIB_ARRAY_TYPE, &s->type);
    glGetVertexAttribiv(idx, GL_VERTEX_ATTRIB_ARRAY_NORMALIZED, &s->normalized);
    glGetVertexAttribiv(idx, GL_VERTEX_ATTRIB_ARRAY_STRIDE, &s->stride);
    glGetVertexAttribiv(idx, GL_VERTEX_ATTRIB_ARRAY_BUFFER_BINDING, &s->buffer);
    glGetVertexAttribPointerv(idx, GL_VERTEX_ATTRIB_ARRAY_POINTER, &s->pointer);
}

static void gui_restore_attrib(GLint idx, const gui_attrib_state_t *s) {
    glBindBuffer(GL_ARRAY_BUFFER, (GLuint)s->buffer);
    glVertexAttribPointer(idx, s->size, (GLenum)s->type,
                          (GLboolean)s->normalized, s->stride, s->pointer);
    if (s->enabled) glEnableVertexAttribArray(idx);
    else glDisableVertexAttribArray(idx);
}

static void gui_draw_rect(float x, float y, float w, float h,
                          float r, float g, float b, float a) {
    float verts[24] = {
        x,     y,     r, g, b, a,
        x + w, y,     r, g, b, a,
        x + w, y + h,  r, g, b, a,
        x,     y + h,  r, g, b, a,
    };
    gui_draw_vertices(verts, 4, GL_TRIANGLE_FAN);
}

static void gui_draw_circle(float cx, float cy, float r,
                            float cr, float cg, float cb, float ca) {
    int segments = 16;
    float verts[segments * 7];
    int n = 0;
    verts[n++] = cx; verts[n++] = cy; verts[n++] = cr; verts[n++] = cg; verts[n++] = cb; verts[n++] = ca;
    for (int i = 0; i <= segments; i++) {
        float angle = 2.0f * 3.1415926f * i / segments;
        verts[n++] = cx + r * cosf(angle);
        verts[n++] = cy + r * sinf(angle);
        verts[n++] = cr; verts[n++] = cg; verts[n++] = cb; verts[n++] = ca;
    }
    gui_draw_vertices(verts, segments + 2, GL_TRIANGLE_FAN);
}

static void gui_draw_text(float x, float y, const char *text,
                          float r, float g, float b, float a) {
    /* Batch bitmap glyphs instead of one glBufferData/glDrawArrays per pixel.
     * Each set bit is a rectangle made of two triangles (6 vertices).
     */
    enum { BATCH_QUADS = 256 };
    float batch[BATCH_QUADS * 6 * 6];
    int vertices = 0;
    float cx = x;
    int printed = 0;
    for (; *text && printed < 160; ++text, ++printed, cx += 7.0f) {
        const unsigned char code = (unsigned char)*text;
        if (code < 32 || code >= 127) continue;
        const unsigned char *glyph = g_font[code - 32];
        for (int row = 0; row < 7; ++row) {
            for (int col = 0; col < 5; ++col) {
                if (!(glyph[row] & (1 << (4 - col)))) continue;
                if (vertices == BATCH_QUADS * 6) {
                    gui_draw_vertices(batch, vertices, GL_TRIANGLES);
                    vertices = 0;
                }
                const float vx = cx + col * 2.0f;
                const float vy = y + row * 2.0f;
                const float pos[6][2] = {
                    {vx, vy}, {vx + 2.0f, vy}, {vx + 2.0f, vy + 2.0f},
                    {vx, vy}, {vx + 2.0f, vy + 2.0f}, {vx, vy + 2.0f}
                };
                for (int v = 0; v < 6; ++v) {
                    float *p = &batch[vertices * 6];
                    p[0] = pos[v][0]; p[1] = pos[v][1];
                    p[2] = r; p[3] = g; p[4] = b; p[5] = a;
                    ++vertices;
                }
            }
        }
    }
    if (vertices) gui_draw_vertices(batch, vertices, GL_TRIANGLES);
}

/* ------------------------------------------------------------------ */
/* Логирование и сохранение                                           */

void gui_add_log(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    char tmp[512];
    vsnprintf(tmp, sizeof(tmp), fmt, ap);
    va_end(ap);
    bypass_log("%s", tmp);
}

static void gui_save_logs_to_file(void) {
    char buf[65536];
    int len = bypass_log_export(buf, sizeof(buf));
    if (len <= 0) return;

    FILE *f = fopen("/sdcard/Download/bypass_logs.txt", "w");
    if (!f) f = fopen("/storage/emulated/0/Download/bypass_logs.txt", "w");
    if (!f) return;
    fwrite(buf, 1, len, f);
    fclose(f);
    bypass_log("[GUI] Logs saved to Download/bypass_logs.txt");
}

/* ------------------------------------------------------------------ */
/* Рисование кадра                                                    */

void gui_draw_frame(int width, int height) {
    if (!g_gui_initialized) {
        if (!gui_gl_init()) return;
        g_gui_initialized = 1;
        bypass_log("[GUI] Initialized, window=%dx%d", width, height);
    }

    pthread_mutex_lock(&g_ui_mutex);
    if (!g_position_set) {
        g_circle_x = g_circle_r + 18.0f;
        g_circle_y = height - g_circle_r - 18.0f;
        g_position_set = 1;
    }
    g_window_w = width;
    g_window_h = height;
    g_circle_x = clampf(g_circle_x, g_circle_r, width - g_circle_r);
    g_circle_y = clampf(g_circle_y, g_circle_r, height - g_circle_r);
    const float circle_x = g_circle_x;
    const float circle_y = g_circle_y;
    const int gui_visible = g_gui_visible;
    pthread_mutex_unlock(&g_ui_mutex);

    GLint prev_program, prev_vbo, prev_fbo, prev_viewport[4];
    GLint prev_blend_src_rgb, prev_blend_dst_rgb, prev_blend_src_a, prev_blend_dst_a;
    GLboolean prev_depth = glIsEnabled(GL_DEPTH_TEST);
    GLboolean prev_cull = glIsEnabled(GL_CULL_FACE);
    GLboolean prev_blend = glIsEnabled(GL_BLEND);
    GLboolean prev_scissor = glIsEnabled(GL_SCISSOR_TEST);
    GLboolean prev_stencil = glIsEnabled(GL_STENCIL_TEST);
    GLboolean prev_color_mask[4];
    gui_attrib_state_t prev_pos, prev_col;

    glGetIntegerv(GL_CURRENT_PROGRAM, &prev_program);
    glGetIntegerv(GL_ARRAY_BUFFER_BINDING, &prev_vbo);
    glGetIntegerv(GL_FRAMEBUFFER_BINDING, &prev_fbo);
    glGetIntegerv(GL_VIEWPORT, prev_viewport);
    glGetIntegerv(GL_BLEND_SRC_RGB, &prev_blend_src_rgb);
    glGetIntegerv(GL_BLEND_DST_RGB, &prev_blend_dst_rgb);
    glGetIntegerv(GL_BLEND_SRC_ALPHA, &prev_blend_src_a);
    glGetIntegerv(GL_BLEND_DST_ALPHA, &prev_blend_dst_a);
    glGetBooleanv(GL_COLOR_WRITEMASK, prev_color_mask);
    gui_save_attrib(g_loc_pos, &prev_pos);
    gui_save_attrib(g_loc_col, &prev_col);

    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    glViewport(0, 0, width, height);
    glDisable(GL_DEPTH_TEST);
    glDisable(GL_CULL_FACE);
    glDisable(GL_STENCIL_TEST);
    glDisable(GL_SCISSOR_TEST);
    glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

    glUseProgram(g_prog);

    float proj[16];
    gui_ortho(proj, 0.0f, (float)width, 0.0f, (float)height);
    glUniformMatrix4fv(g_loc_proj, 1, GL_FALSE, proj);

    /* Белый кружок в углу */
    gui_draw_circle(circle_x, circle_y, g_circle_r,
                    1.0f, 1.0f, 1.0f, 0.95f);
    /* Восклицательный знак внутри кружка */
    gui_draw_text(circle_x - 6.0f, circle_y - 7.0f, "!", 0.0f, 0.0f, 0.0f, 1.0f);

    if (!gui_visible) goto restore_state;

    /* Фон панели */
    float panel_w = (float)width * 0.90f;
    float panel_h = (float)height * 0.80f;
    float panel_x = (float)width * 0.05f;
    float panel_y = (float)height * 0.08f;
    gui_draw_rect(panel_x, panel_y, panel_w, panel_h, 0.08f, 0.08f, 0.10f, 0.94f);
    gui_draw_rect(panel_x, panel_y + panel_h - 34.0f, panel_w, 34.0f, 0.15f, 0.15f, 0.18f, 1.0f);

    /* Заголовок */
    gui_draw_text(panel_x + 12.0f, panel_y + panel_h - 26.0f,
                  "Module Diagnostics - libnative.so", 1.0f, 1.0f, 1.0f, 1.0f);

    /* Кнопка Close */
    float btn_w = 70.0f, btn_h = 26.0f;
    float btn_x = panel_x + panel_w - btn_w - 12.0f;
    float btn_y = panel_y + panel_h - 30.0f;
    gui_draw_rect(btn_x, btn_y, btn_w, btn_h, 0.7f, 0.2f, 0.2f, 1.0f);
    gui_draw_text(btn_x + 18.0f, btn_y + 7.0f, "Close", 1.0f, 1.0f, 1.0f, 1.0f);

    /* Кнопка Copy */
    float copy_x = btn_x - btn_w - 10.0f;
    gui_draw_rect(copy_x, btn_y, btn_w, btn_h, 0.2f, 0.45f, 0.7f, 1.0f);
    gui_draw_text(copy_x + 18.0f, btn_y + 7.0f, "Copy", 1.0f, 1.0f, 1.0f, 1.0f);

    /* Scan button reruns the read-only module audit. */
    float scan_x = copy_x - btn_w - 10.0f;
    gui_draw_rect(scan_x, btn_y, btn_w, btn_h, 0.15f, 0.60f, 0.40f, 1.0f);
    gui_draw_text(scan_x + 18.0f, btn_y + 7.0f, "Scan", 1.0f, 1.0f, 1.0f, 1.0f);

    /* Список логов */
    float log_x = panel_x + 12.0f;
    float log_y_start = panel_y + panel_h - 50.0f;
    float line_h = 13.0f;
    float max_log_y = panel_y + 12.0f;

    static char g_log_text[65536];
    int text_len = bypass_log_export(g_log_text, sizeof(g_log_text));

    int line_starts[512];
    int line_count = 0;
    line_starts[0] = 0;
    for (int i = 0; i < text_len && line_count < 511; i++) {
        if (g_log_text[i] == '\n') {
            g_log_text[i] = '\0';
            line_count++;
            line_starts[line_count] = i + 1;
        }
    }
    line_count++;

    float draw_y = log_y_start - g_log_scroll;
    for (int i = line_count - 1; i >= 0 && draw_y >= max_log_y; i--) {
        const char *line = g_log_text + line_starts[i];
        if (*line == '\0') continue;
        float r = 1.0f, g = 1.0f, b = 1.0f;
        if (strstr(line, "BLOCKED")) { r = 1.0f; g = 0.35f; b = 0.35f; }
        else if (strstr(line, "FILTERED") || strstr(line, "HIDDEN")) { r = 1.0f; g = 0.75f; b = 0.35f; }
        else if (strstr(line, "BYPASSED")) { r = 0.35f; g = 1.0f; b = 0.35f; }
        else if (strstr(line, "SPOOFED")) { r = 0.75f; g = 0.55f; b = 1.0f; }
        else if (strstr(line, "Initialized")) { r = 0.55f; g = 1.0f; b = 0.75f; }
        else if (strstr(line, "SCAN DIR")) { r = 0.9f; g = 0.9f; b = 0.4f; }
        gui_draw_text(log_x, draw_y, line, r, g, b, 1.0f);
        draw_y -= line_h;
    }

restore_state:
    gui_restore_attrib(g_loc_pos, &prev_pos);
    gui_restore_attrib(g_loc_col, &prev_col);
    glBindBuffer(GL_ARRAY_BUFFER, (GLuint)prev_vbo);
    glUseProgram((GLuint)prev_program);
    glBindFramebuffer(GL_FRAMEBUFFER, (GLuint)prev_fbo);
    glViewport(prev_viewport[0], prev_viewport[1],
               prev_viewport[2], prev_viewport[3]);
    glBlendFuncSeparate(prev_blend_src_rgb, prev_blend_dst_rgb,
                        prev_blend_src_a, prev_blend_dst_a);
    glColorMask(prev_color_mask[0], prev_color_mask[1],
                prev_color_mask[2], prev_color_mask[3]);
    if (prev_depth) glEnable(GL_DEPTH_TEST); else glDisable(GL_DEPTH_TEST);
    if (prev_cull) glEnable(GL_CULL_FACE); else glDisable(GL_CULL_FACE);
    if (prev_blend) glEnable(GL_BLEND); else glDisable(GL_BLEND);
    if (prev_scissor) glEnable(GL_SCISSOR_TEST); else glDisable(GL_SCISSOR_TEST);
    if (prev_stencil) glEnable(GL_STENCIL_TEST); else glDisable(GL_STENCIL_TEST);
}

/* ------------------------------------------------------------------ */
/* Публичный API                                                      */

void gui_init(void) {
    g_gui_initialized = 0;
    g_gui_visible = 0;
    gui_debug_log("[GUI] gui_init called");
    bypass_log("[GUI] gui_init called");

    /* Устанавливаем инлайн-хук на eglSwapBuffers в libEGL.so */
    gui_install_inline_hook();
}

void gui_shutdown(void) {
    if (g_vbo) {
        glDeleteBuffers(1, &g_vbo);
        g_vbo = 0;
    }
    if (g_prog) {
        glDeleteProgram(g_prog);
        g_prog = 0;
    }
    g_gui_initialized = 0;
}

void gui_toggle(void) {
    pthread_mutex_lock(&g_ui_mutex);
    g_gui_visible = !g_gui_visible;
    int visible = g_gui_visible;
    pthread_mutex_unlock(&g_ui_mutex);
    bypass_log("[GUI] toggle visible=%d", visible);
}

int gui_is_visible(void) {
    pthread_mutex_lock(&g_ui_mutex);
    int visible = g_gui_visible;
    pthread_mutex_unlock(&g_ui_mutex);
    return visible;
}