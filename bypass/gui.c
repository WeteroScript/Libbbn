#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <pthread.h>
#include <time.h>
#include <dlfcn.h>
#include <math.h>
#include <stdint.h>
#include <sys/mman.h>
#include <fcntl.h>
#include <unistd.h>
#include <EGL/egl.h>
#include <GLES2/gl2.h>

#include "gui.h"

/* ------------------------------------------------------------------ */
/* Инлайн-хук eglSwapBuffers для arm64 (OneShot-стиль, через Dobby     */
/* не работает символная интерпозиция — игра кэширует адрес из         */
/* libEGL.so напрямую, минуя PLT, поэтому нужно перезаписывать инструкции) */

#define ARM64_BR_OPCODE 0x58000000

static void *g_inline_eglSwapBuffers = NULL;
static void *g_inline_trampoline = NULL;
static void *g_inline_stub = NULL;

static inline uint32_t arm64_b_instr(void *from, void *to) {
    int64_t offset = (int64_t)to - (int64_t)from;
    offset >>= 2;                 /* инструкции 4 байта, смещение в словах */
    uint32_t imm26 = (uint32_t)offset & 0x3FFFFFF;
    return ARM64_BR_OPCODE | imm26;
}

static void inline_hook_arm64(void *target, void *hook, void **trampoline_out) {
    /* trampoline: первые 4 инструкции оригинала + B к оригиналу+16 */
    void *tramp = mmap(NULL, 4096, PROT_READ | PROT_WRITE | PROT_EXEC,
                       MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (tramp == MAP_FAILED) return;

    /* Сохраняем первые 16 байт оригинала */
    memcpy(tramp, target, 16);

    /* Пишем B из trampoline+16 к оригиналу+16 */
    uint32_t *t = (uint32_t *)tramp;
    t[4] = arm64_b_instr((char *)tramp + 20, (char *)target + 16);
    __builtin___clear_cache((char *)tramp, (char *)tramp + 32);

    /* stub: B к нашей хуке */
    void *stub = mmap(NULL, 4096, PROT_READ | PROT_WRITE | PROT_EXEC,
                      MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (stub == MAP_FAILED) { munmap(tramp, 4096); return; }

    uint32_t *s = (uint32_t *)stub;
    s[0] = arm64_b_instr((char *)stub + 4, hook);
    __builtin___clear_cache((char *)stub, (char *)stub + 8);

    /* Перезаписываем начало оригинала: B к stub */
    uintptr_t page = (uintptr_t)target & ~0xFFF;
    mprotect((void *)page, 4096, PROT_READ | PROT_WRITE | PROT_EXEC);
    uint32_t *tgt = (uint32_t *)target;
    tgt[0] = arm64_b_instr(target, stub);
    __builtin___clear_cache((char *)target, (char *)target + 16);
    mprotect((void *)page, 4096, PROT_READ | PROT_EXEC);

    *trampoline_out = tramp;
    g_inline_stub = stub;
    g_inline_trampoline = tramp;
    g_inline_eglSwapBuffers = target;
}

/* Экспортированные функции из interpose.c */
extern void bypass_log(const char *fmt, ...);
extern int bypass_log_export(char *dst, int max_size);

/* ------------------------------------------------------------------ */
/* Отладочное логирование в файл (пишем сразу, минуя кольцевой буфер) */

static void gui_debug_log(const char *fmt, ...) {
    FILE *f = fopen("/sdcard/Download/bypass_gui_debug.txt", "a");
    if (!f) f = fopen("/storage/emulated/0/Download/bypass_gui_debug.txt", "a");
    if (!f) return;
    va_list ap;
    va_start(ap, fmt);
    vfprintf(f, fmt, ap);
    va_end(ap);
    fprintf(f, "\n");
    fflush(f);
    fclose(f);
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
static GLint g_loc_proj = -1;
static GLint g_loc_pos = -1;
static GLint g_loc_col = -1;

/* ------------------------------------------------------------------ */
/* Состояние GUI                                                      */

static int g_gui_initialized = 0;
static int g_gui_visible = 1;
static int g_window_w = 0;
static int g_window_h = 0;

static float g_circle_x = 40.0f;
static float g_circle_y = 40.0f;
static float g_circle_r = 26.0f;
static int g_circle_pressed = 0;

static float g_log_scroll = 0.0f;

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
    {0x00,0x66,0x66,0x3c,0x18,0x3c,0x66}, /* x */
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

static void gui_draw_rect(float x, float y, float w, float h,
                          float r, float g, float b, float a) {
    float verts[24] = {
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
    glVertexAttribPointer(g_loc_pos, 2, GL_FLOAT, GL_FALSE, 6 * sizeof(float), verts);
    glVertexAttribPointer(g_loc_col, 4, GL_FLOAT, GL_FALSE, 6 * sizeof(float), verts + 2);
    glEnableVertexAttribArray(g_loc_pos);
    glEnableVertexAttribArray(g_loc_col);
    glDrawArrays(GL_TRIANGLE_FAN, 0, segments + 2);
}

static void gui_draw_text(float x, float y, const char *text,
                          float r, float g, float b, float a) {
    float cx = x, cy = y;
    while (*text) {
        unsigned char c = (unsigned char)*text;
        if (c >= 32 && c < 127) {
            const unsigned char *glyph = g_font[c - 32];
            for (int row = 0; row < 7; row++) {
                for (int col = 0; col < 5; col++) {
                    if (glyph[row] & (1 << (4 - col))) {
                        float vx = cx + col * 2.0f;
                        float vy = cy + row * 2.0f;
                        float verts[] = {
                            vx,     vy,     r, g, b, a,
                            vx + 2, vy,     r, g, b, a,
                            vx + 2, vy + 2, r, g, b, a,
                            vx,     vy + 2, r, g, b, a,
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
        g_window_w = width;
        g_window_h = height;
        g_circle_x = 40.0f;
        g_circle_y = (float)height - 40.0f;
        bypass_log("[GUI] Initialized, window=%dx%d", width, height);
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
    gui_draw_circle(g_circle_x, g_circle_y, g_circle_r,
                    1.0f, 1.0f, 1.0f, 0.95f);
    /* Восклицательный знак внутри кружка */
    gui_draw_text(g_circle_x - 6.0f, g_circle_y - 7.0f, "!", 0.0f, 0.0f, 0.0f, 1.0f);

    if (!g_gui_visible) {
        glDisable(GL_BLEND);
        glUseProgram(0);
        return;
    }

    /* Фон панели */
    float panel_w = (float)width * 0.90f;
    float panel_h = (float)height * 0.80f;
    float panel_x = (float)width * 0.05f;
    float panel_y = (float)height * 0.08f;
    gui_draw_rect(panel_x, panel_y, panel_w, panel_h, 0.08f, 0.08f, 0.10f, 0.94f);
    gui_draw_rect(panel_x, panel_y + panel_h - 34.0f, panel_w, 34.0f, 0.15f, 0.15f, 0.18f, 1.0f);

    /* Заголовок */
    gui_draw_text(panel_x + 12.0f, panel_y + panel_h - 26.0f, "Bypass Logs — libnative.so", 1.0f, 1.0f, 1.0f, 1.0f);

    /* Кнопка Close */
    float btn_w = 70.0f, btn_h = 26.0f;
    float btn_x = panel_x + panel_w - btn_w - 12.0f;
    float btn_y = panel_y + panel_h - 30.0f;
    gui_draw_rect(btn_x, btn_y, btn_w, btn_h, 0.7f, 0.2f, 0.2f, 1.0f);
    gui_draw_text(btn_x + 18.0f, btn_y + 7.0f, "Close", 1.0f, 1.0f, 1.0f, 1.0f);

    /* Кнопка Copy */
    float copy_x = btn_x - btn_w - 10.0f;
    gui_draw_rect(copy_x, btn_y, btn_w, btn_h, 0.2f, 0.45f, 0.7f, 1.0f);
    gui_draw_text(copy_x + 12.0f, btn_y + 7.0f, "Copy logs", 1.0f, 1.0f, 1.0f, 1.0f);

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

    glDisable(GL_BLEND);
    glUseProgram(0);
}

/* ------------------------------------------------------------------ */
/* Публичный API                                                      */

void gui_init(void) {
    g_gui_initialized = 0;
    g_gui_visible = 1;
    gui_debug_log("[GUI] gui_init called");
    bypass_log("[GUI] gui_init called");

    /* Устанавливаем инлайн-хук на eglSwapBuffers в libEGL.so.
       Символьная интерпозиция не работает — игра кэширует адрес из
       libEGL.so напрямую, поэтому перезаписываем инструкции. */
    if (!g_inline_eglSwapBuffers) {
        void *libegl = dlopen("libEGL.so", RTLD_NOLOAD | RTLD_NOW);
        if (!libegl) libegl = dlopen("libEGL_vulkan.so", RTLD_NOLOAD | RTLD_NOW);
        if (!libegl) libegl = dlopen("libEGL_emulation.so", RTLD_NOLOAD | RTLD_NOW);
        if (libegl) {
            void *addr = dlsym(libegl, "eglSwapBuffers");
            if (addr) {
                g_eglSwapBuffers_orig = (EGLSwapBuffersOrigProc)addr;
                inline_hook_arm64(addr, gui_eglSwapBuffers_hook,
                                  &g_inline_trampoline);
                gui_debug_log("[GUI] Inline hook installed: eglSwapBuffers=%p trampoline=%p",
                              addr, g_inline_trampoline);
                bypass_log("[GUI] Inline hook installed on eglSwapBuffers");
            } else {
                gui_debug_log("[GUI] dlsym eglSwapBuffers failed");
                bypass_log("[GUI] dlsym eglSwapBuffers failed");
            }
            dlclose(libegl);
        } else {
            gui_debug_log("[GUI] Cannot open libEGL.so");
            bypass_log("[GUI] Cannot open libEGL.so");
        }
    }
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
    bypass_log("[GUI] toggle visible=%d", g_gui_visible);
}

int gui_is_visible(void) {
    return g_gui_visible;
}

/* ------------------------------------------------------------------ */
/* Сохранённый EGL контекст для рисования оверлея                     */

static EGLDisplay g_egl_dpy = EGL_NO_DISPLAY;
static EGLSurface g_egl_surf = EGL_NO_SURFACE;
static EGLContext g_egl_ctx = EGL_NO_CONTEXT;

/* ------------------------------------------------------------------ */
/* Хуки eglSwapBuffers и eglMakeCurrent                               */
/* RTLD_DEFAULT работает корректно: с -fvisibility=hidden наши символы
 * не экспортируются, поэтому dlsym найдёт реальную функцию из libEGL.so,
 * а не наш хук. Рекурсии не будет.                                     */

typedef EGLBoolean (*EGLSwapBuffersProc)(EGLDisplay, EGLSurface);
typedef EGLBoolean (*EGLMakeCurrentProc)(EGLDisplay, EGLSurface, EGLSurface, EGLContext);

static EGLSwapBuffersProc  g_real_eglSwapBuffers = NULL;
static EGLMakeCurrentProc  g_real_eglMakeCurrent = NULL;

__attribute__((visibility("default")))
typedef EGLBoolean (*EGLSwapBuffersOrigProc)(EGLDisplay, EGLSurface);
static EGLSwapBuffersOrigProc g_eglSwapBuffers_orig = NULL;

static EGLBoolean gui_eglSwapBuffers_hook(EGLDisplay dpy, EGLSurface surf) {
    gui_debug_log("[GUI] eglSwapBuffers hook called dpy=%p surf=%p",
                  (void *)dpy, (void *)surf);

    EGLint w = 0, h = 0;
    if (surf != EGL_NO_SURFACE && g_inline_trampoline) {
        /* eglQuerySurface — это тоже функция из libEGL, может быть hooked,
           но мы вызываем её через оригинальный указатель если есть */
        if (g_eglSwapBuffers_orig) {
            /* eglQuerySurface не hooked, вызываем напрямую */
            eglQuerySurface(dpy, surf, EGL_WIDTH, &w);
            eglQuerySurface(dpy, surf, EGL_HEIGHT, &h);
        }
    }

    if (surf != EGL_NO_SURFACE && g_egl_dpy == EGL_NO_DISPLAY) {
        g_egl_dpy = dpy;
        g_egl_surf = surf;
    }

    EGLBoolean result = EGL_FALSE;
    if (g_eglSwapBuffers_orig) {
        result = g_eglSwapBuffers_orig(dpy, surf);
    }

    gui_debug_log("[GUI] eglSwapBuffers hook result=%d w=%d h=%d",
                  (int)result, w, h);

    if (w > 0 && h > 0) {
        if (g_egl_dpy != EGL_NO_DISPLAY && g_egl_ctx != EGL_NO_CONTEXT) {
            eglMakeCurrent(g_egl_dpy, g_egl_surf, g_egl_surf, g_egl_ctx);
        }
        gui_draw_frame(w, h);
    }

    return result;
}

EGLBoolean eglSwapBuffers(EGLDisplay dpy, EGLSurface surf) {
    /* Fallback: вызывается только если символная интерпозиция сработала
       (наша функция экспортирована и линковщик подменил символ). В normale
       случае управление уходит в gui_eglSwapBuffers_hook через инлайн-хук. */
    if (!g_inline_eglSwapBuffers) {
        if (!g_real_eglSwapBuffers) {
            g_real_eglSwapBuffers = (EGLSwapBuffersProc)dlsym(RTLD_DEFAULT, "eglSwapBuffers");
        }
        gui_debug_log("[GUI] eglSwapBuffers (fallback) called dpy=%p surf=%p",
                      (void *)dpy, (void *)surf);

        EGLint w = 0, h = 0;
        if (surf != EGL_NO_SURFACE) {
            eglQuerySurface(dpy, surf, EGL_WIDTH, &w);
            eglQuerySurface(dpy, surf, EGL_HEIGHT, &h);
        }

        EGLBoolean result = EGL_FALSE;
        if (g_real_eglSwapBuffers) {
            result = g_real_eglSwapBuffers(dpy, surf);
        }
        gui_debug_log("[GUI] eglSwapBuffers (fallback) result=%d w=%d h=%d",
                      (int)result, w, h);
        return result;
    }

    return EGL_FALSE;
}

__attribute__((visibility("default")))
EGLBoolean eglMakeCurrent(EGLDisplay dpy, EGLSurface draw, EGLSurface read, EGLContext ctx) {
    if (!g_real_eglMakeCurrent) {
        g_real_eglMakeCurrent = (EGLMakeCurrentProc)dlsym(RTLD_DEFAULT, "eglMakeCurrent");
    }
    if (g_real_eglMakeCurrent) {
        g_egl_dpy = dpy;
        g_egl_surf = draw;
        g_egl_ctx = ctx;
        gui_debug_log("[GUI] eglMakeCurrent dpy=%p draw=%p ctx=%p",
                      (void *)dpy, (void *)draw, (void *)ctx);
        return g_real_eglMakeCurrent(dpy, draw, read, ctx);
    }
    return EGL_FALSE;
}