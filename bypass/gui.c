#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <pthread.h>
#include <time.h>
#include <dlfcn.h>
#include <math.h>

#include "gui.h"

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
/* Указатели на функции EGL/GLES2 (разрешаются через dslym во время     */
/* выполнения, чтобы не зависеть от линковки с libEGL/libGLESv2)       */

typedef EGLBoolean (*EGLQuerySurfaceProc)(EGLDisplay, EGLSurface, EGLint, EGLint *);
typedef EGLBoolean (*EGLMakeCurrentProc)(EGLDisplay, EGLSurface, EGLSurface, EGLContext);
typedef EGLBoolean (*EGLSwapBuffersProc)(EGLDisplay, EGLSurface);

typedef GLuint  (*glCreateProgramProc)(void);
typedef GLuint  (*glCreateShaderProc)(GLenum);
typedef void    (*glShaderSourceProc)(GLuint, GLsizei, const GLchar **, const GLint *);
typedef void    (*glCompileShaderProc)(GLuint);
typedef void    (*glAttachShaderProc)(GLuint, GLuint);
typedef void    (*glLinkProgramProc)(GLuint);
typedef void    (*glDeleteShaderProc)(GLuint);
typedef void    (*glGetShaderivProc)(GLuint, GLenum, GLint *);
typedef void    (*glGetShaderInfoLogProc)(GLuint, GLsizei, GLsizei *, GLchar *);
typedef void    (*glGetProgramivProc)(GLuint, GLenum, GLint *);
typedef void    (*glGetProgramInfoLogProc)(GLuint, GLsizei, GLsizei *, GLchar *);
typedef GLint   (*glGetUniformLocationProc)(GLuint, const GLchar *);
typedef GLint   (*glGetAttribLocationProc)(GLuint, const GLchar *);
typedef void    (*glUseProgramProc)(GLuint);
typedef void    (*glUniformMatrix4fvProc)(GLint, GLsizei, GLboolean, const GLfloat *);
typedef void    (*glVertexAttribPointerProc)(GLint, GLint, GLenum, GLboolean, GLsizei, const void *);
typedef void    (*glEnableVertexAttribArrayProc)(GLuint);
typedef void    (*glDrawArraysProc)(GLenum, GLint, GLsizei);
typedef void    (*glDisableProc)(GLenum);
typedef void    (*glEnableProc)(GLenum);
typedef void    (*glBlendFuncProc)(GLenum, GLenum);
typedef void    (*glViewportProc)(GLint, GLint, GLsizei, GLsizei);
typedef void    (*glClearColorProc)(GLfloat, GLfloat, GLfloat, GLfloat);
typedef void    (*glClearProc)(GLbitfield);

/* EGL типы (минимальные определения, без заголовка) */
typedef void *EGLDisplay;
typedef void *EGLSurface;
typedef void *EGLContext;
typedef int EGLint;
#define EGL_NO_DISPLAY ((EGLDisplay)0)
#define EGL_NO_SURFACE ((EGLSurface)0)
#define EGL_NO_CONTEXT ((EGLContext)0)
#define EGL_WIDTH 0x3057
#define EGL_HEIGHT 0x3058

/* GLES2 типы (минимальные определения) */
typedef int GLenum;
typedef int GLint;
typedef int GLsizei;
typedef unsigned int GLuint;
typedef char GLchar;
typedef float GLfloat;
typedef void GLvoid;
#define GL_FALSE 0
#define GL_TRUE 1
#define GL_BLEND 0x0BE2
#define GL_DEPTH_TEST 0x0B71
#define GL_CULL_FACE 0x0B44
#define GL_SRC_ALPHA 0x0302
#define GL_ONE_MINUS_SRC_ALPHA 0x0303
#define GL_TRIANGLE_FAN 0x0006
#define GL_FRAGMENT_SHADER 0x8B30
#define GL_VERTEX_SHADER 0x8B31
#define GL_COMPILE_STATUS 0x8B81
#define GL_LINK_STATUS 0x8B82
#define GL_FLOAT 0x1404
#define GL_COLOR_BUFFER_BIT 0x00004000

/* Глобальные указатели на функции */
static EGLQuerySurfaceProc  p_eglQuerySurface = NULL;
static EGLMakeCurrentProc   p_eglMakeCurrent = NULL;
static EGLSwapBuffersProc   p_eglSwapBuffers = NULL;

static glCreateProgramProc        p_glCreateProgram = NULL;
static glCreateShaderProc         p_glCreateShader = NULL;
static glShaderSourceProc         p_glShaderSource = NULL;
static glCompileShaderProc        p_glCompileShader = NULL;
static glAttachShaderProc         p_glAttachShader = NULL;
static glLinkProgramProc          p_glLinkProgram = NULL;
static glDeleteShaderProc         p_glDeleteShader = NULL;
static glGetShaderivProc          p_glGetShaderiv = NULL;
static glGetShaderInfoLogProc     p_glGetShaderInfoLog = NULL;
static glGetProgramivProc         p_glGetProgramiv = NULL;
static glGetProgramInfoLogProc    p_glGetProgramInfoLog = NULL;
static glGetUniformLocationProc   p_glGetUniformLocation = NULL;
static glGetAttribLocationProc    p_glGetAttribLocation = NULL;
static glUseProgramProc           p_glUseProgram = NULL;
static glUniformMatrix4fvProc     p_glUniformMatrix4fv = NULL;
static glVertexAttribPointerProc  p_glVertexAttribPointer = NULL;
static glEnableVertexAttribArrayProc p_glEnableVertexAttribArray = NULL;
static glDrawArraysProc           p_glDrawArrays = NULL;
static glDisableProc              p_glDisable = NULL;
static glEnableProc               p_glEnable = NULL;
static glBlendFuncProc            p_glBlendFunc = NULL;
static glViewportProc             p_glViewport = NULL;
static glClearColorProc           p_glClearColor = NULL;
static glClearProc                p_glClear = NULL;
static void                       (*p_glDeleteProgram)(GLuint) = NULL;

/* ------------------------------------------------------------------ */
/* Разрешение всех функций через dlsym                                */

static void gui_resolve_all(void) {
    void *egl_handle = dlopen("libEGL.so", RTLD_NOLOAD | RTLD_NOW);
    void *gles_handle = dlopen("libGLESv2.so", RTLD_NOLOAD | RTLD_NOW);

    if (!egl_handle) egl_handle = dlopen("libEGL_vulkan.so", RTLD_NOLOAD | RTLD_NOW);
    if (!egl_handle) egl_handle = dlopen("libEGL_emulation.so", RTLD_NOLOAD | RTLD_NOW);
    if (!gles_handle) gles_handle = dlopen("libGLESv2.so", RTLD_NOLOAD | RTLD_NOW);

    if (egl_handle) {
        if (!p_eglQuerySurface)  p_eglQuerySurface  = (EGLQuerySurfaceProc)dlsym(egl_handle, "eglQuerySurface");
        if (!p_eglMakeCurrent)   p_eglMakeCurrent   = (EGLMakeCurrentProc)dlsym(egl_handle, "eglMakeCurrent");
        if (!p_eglSwapBuffers)   p_eglSwapBuffers   = (EGLSwapBuffersProc)dlsym(egl_handle, "eglSwapBuffers");
        dlclose(egl_handle);
    }

    if (gles_handle) {
        if (!p_glCreateProgram)        p_glCreateProgram        = (glCreateProgramProc)dlsym(gles_handle, "glCreateProgram");
        if (!p_glCreateShader)         p_glCreateShader         = (glCreateShaderProc)dlsym(gles_handle, "glCreateShader");
        if (!p_glShaderSource)         p_glShaderSource         = (glShaderSourceProc)dlsym(gles_handle, "glShaderSource");
        if (!p_glCompileShader)        p_glCompileShader        = (glCompileShaderProc)dlsym(gles_handle, "glCompileShader");
        if (!p_glAttachShader)         p_glAttachShader         = (glAttachShaderProc)dlsym(gles_handle, "glAttachShader");
        if (!p_glLinkProgram)          p_glLinkProgram          = (glLinkProgramProc)dlsym(gles_handle, "glLinkProgram");
        if (!p_glDeleteShader)         p_glDeleteShader         = (glDeleteShaderProc)dlsym(gles_handle, "glDeleteShader");
        if (!p_glGetShaderiv)          p_glGetShaderiv          = (glGetShaderivProc)dlsym(gles_handle, "glGetShaderiv");
        if (!p_glGetShaderInfoLog)     p_glGetShaderInfoLog     = (glGetShaderInfoLogProc)dlsym(gles_handle, "glGetShaderInfoLog");
        if (!p_glGetProgramiv)         p_glGetProgramiv         = (glGetProgramivProc)dlsym(gles_handle, "glGetProgramiv");
        if (!p_glGetProgramInfoLog)    p_glGetProgramInfoLog    = (glGetProgramInfoLogProc)dlsym(gles_handle, "glGetProgramInfoLog");
        if (!p_glGetUniformLocation)   p_glGetUniformLocation   = (glGetUniformLocationProc)dlsym(gles_handle, "glGetUniformLocation");
        if (!p_glGetAttribLocation)    p_glGetAttribLocation    = (glGetAttribLocationProc)dlsym(gles_handle, "glGetAttribLocation");
        if (!p_glUseProgram)           p_glUseProgram           = (glUseProgramProc)dlsym(gles_handle, "glUseProgram");
        if (!p_glUniformMatrix4fv)     p_glUniformMatrix4fv     = (glUniformMatrix4fvProc)dlsym(gles_handle, "glUniformMatrix4fv");
        if (!p_glVertexAttribPointer)  p_glVertexAttribPointer  = (glVertexAttribPointerProc)dlsym(gles_handle, "glVertexAttribPointer");
        if (!p_glEnableVertexAttribArray) p_glEnableVertexAttribArray = (glEnableVertexAttribArrayProc)dlsym(gles_handle, "glEnableVertexAttribArray");
        if (!p_glDrawArrays)           p_glDrawArrays           = (glDrawArraysProc)dlsym(gles_handle, "glDrawArrays");
        if (!p_glDisable)              p_glDisable              = (glDisableProc)dlsym(gles_handle, "glDisable");
        if (!p_glEnable)               p_glEnable               = (glEnableProc)dlsym(gles_handle, "glEnable");
        if (!p_glBlendFunc)            p_glBlendFunc            = (glBlendFuncProc)dlsym(gles_handle, "glBlendFunc");
        if (!p_glViewport)             p_glViewport             = (glViewportProc)dlsym(gles_handle, "glViewport");
        if (!p_glClearColor)           p_glClearColor           = (glClearColorProc)dlsym(gles_handle, "glClearColor");
        if (!p_glClear)                p_glClear                = (glClearProc)dlsym(gles_handle, "glClear");
        if (!p_glDeleteProgram)        p_glDeleteProgram        = (void (*)(GLuint))dlsym(gles_handle, "glDeleteProgram");
        dlclose(gles_handle);
    }

    gui_debug_log("[GUI] Resolved EGL/GLES functions: eglQS=%p eglMC=%p eglSB=%p glProg=%p",
                  (void *)p_eglQuerySurface, (void *)p_eglMakeCurrent, (void *)p_eglSwapBuffers,
                  (void *)p_glCreateProgram);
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
/* Вспомогательные функции OpenGL ES (через указатели)                */

static GLuint compile_shader(GLenum type, const char *src) {
    if (!p_glCreateShader || !p_glShaderSource || !p_glCompileShader ||
        !p_glGetShaderiv || !p_glGetShaderInfoLog || !p_glDeleteShader) return 0;
    GLuint shader = p_glCreateShader(type);
    const char *srcs[] = { src };
    p_glShaderSource(shader, 1, srcs, NULL);
    p_glCompileShader(shader);
    GLint ok = 0;
    p_glGetShaderiv(shader, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[512];
        p_glGetShaderInfoLog(shader, sizeof(log), NULL, log);
        bypass_log("[GUI] Shader compile failed: %s", log);
    }
    return shader;
}

static int gui_gl_init(void) {
    if (!p_glCreateProgram || !p_glAttachShader || !p_glLinkProgram ||
        !p_glGetProgramiv || !p_glGetProgramInfoLog || !p_glGetUniformLocation ||
        !p_glGetAttribLocation || !p_glUseProgram || !p_glUniformMatrix4fv) return 0;

    g_prog = p_glCreateProgram();
    GLuint vs = compile_shader(GL_VERTEX_SHADER, g_vs_src);
    GLuint fs = compile_shader(GL_FRAGMENT_SHADER, g_fs_src);
    p_glAttachShader(g_prog, vs);
    p_glAttachShader(g_prog, fs);
    p_glLinkProgram(g_prog);
    p_glDeleteShader(vs);
    p_glDeleteShader(fs);
    GLint ok = 0;
    p_glGetProgramiv(g_prog, GL_LINK_STATUS, &ok);
    if (!ok) {
        char log[512];
        p_glGetProgramInfoLog(g_prog, sizeof(log), NULL, log);
        bypass_log("[GUI] Program link failed: %s", log);
        return 0;
    }
    g_loc_proj = p_glGetUniformLocation(g_prog, "u_proj");
    g_loc_pos = p_glGetAttribLocation(g_prog, "a_position");
    g_loc_col = p_glGetAttribLocation(g_prog, "a_color");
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
    if (!p_glVertexAttribPointer || !p_glEnableVertexAttribArray || !p_glDrawArrays) return;
    float verts[24] = {
        x,     y,     r, g, b, a,
        x + w, y,     r, g, b, a,
        x + w, y + h,  r, g, b, a,
        x,     y + h,  r, g, b, a,
    };
    p_glVertexAttribPointer(g_loc_pos, 2, GL_FLOAT, GL_FALSE, 6 * sizeof(float), verts);
    p_glVertexAttribPointer(g_loc_col, 4, GL_FLOAT, GL_FALSE, 6 * sizeof(float), verts + 2);
    p_glEnableVertexAttribArray(g_loc_pos);
    p_glEnableVertexAttribArray(g_loc_col);
    p_glDrawArrays(GL_TRIANGLE_FAN, 0, 4);
}

static void gui_draw_circle(float cx, float cy, float r,
                            float cr, float cg, float cb, float ca) {
    if (!p_glVertexAttribPointer || !p_glEnableVertexAttribArray || !p_glDrawArrays) return;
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
    p_glVertexAttribPointer(g_loc_pos, 2, GL_FLOAT, GL_FALSE, 6 * sizeof(float), verts);
    p_glVertexAttribPointer(g_loc_col, 4, GL_FLOAT, GL_FALSE, 6 * sizeof(float), verts + 2);
    p_glEnableVertexAttribArray(g_loc_pos);
    p_glEnableVertexAttribArray(g_loc_col);
    p_glDrawArrays(GL_TRIANGLE_FAN, 0, segments + 2);
}

static void gui_draw_text(float x, float y, const char *text,
                          float r, float g, float b, float a) {
    if (!p_glVertexAttribPointer || !p_glEnableVertexAttribArray || !p_glDrawArrays) return;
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
                        p_glVertexAttribPointer(g_loc_pos, 2, GL_FLOAT, GL_FALSE, 6 * sizeof(float), verts);
                        p_glVertexAttribPointer(g_loc_col, 4, GL_FLOAT, GL_FALSE, 6 * sizeof(float), verts + 2);
                        p_glEnableVertexAttribArray(g_loc_pos);
                        p_glEnableVertexAttribArray(g_loc_col);
                        p_glDrawArrays(GL_TRIANGLE_FAN, 0, 4);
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
    if (!p_eglQuerySurface || !p_eglMakeCurrent || !p_glUseProgram ||
        !p_glDisable || !p_glEnable || !p_glBlendFunc || !p_glClear) return;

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

    p_glDisable(GL_DEPTH_TEST);
    p_glDisable(GL_CULL_FACE);
    p_glEnable(GL_BLEND);
    p_glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

    p_glUseProgram(g_prog);

    float proj[16];
    gui_ortho(proj, 0.0f, (float)width, 0.0f, (float)height);
    p_glUniformMatrix4fv(g_loc_proj, 1, GL_FALSE, proj);

    /* Белый кружок в углу */
    gui_draw_circle(g_circle_x, g_circle_y, g_circle_r,
                    1.0f, 1.0f, 1.0f, 0.95f);
    /* Восклицательный знак внутри кружка */
    gui_draw_text(g_circle_x - 6.0f, g_circle_y - 7.0f, "!", 0.0f, 0.0f, 0.0f, 1.0f);

    if (!g_gui_visible) {
        p_glDisable(GL_BLEND);
        p_glUseProgram(0);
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

    p_glDisable(GL_BLEND);
    p_glUseProgram(0);
}

/* ------------------------------------------------------------------ */
/* Публичный API                                                      */

void gui_init(void) {
    g_gui_initialized = 0;
    g_gui_visible = 1;
    gui_debug_log("[GUI] gui_init called");
    bypass_log("[GUI] gui_init called");
}

void gui_shutdown(void) {
    if (g_prog && p_glDeleteProgram) {
        p_glDeleteProgram(g_prog);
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

EGLBoolean eglSwapBuffers(EGLDisplay dpy, EGLSurface surf) {
    gui_resolve_all();

    if (!p_eglSwapBuffers) return EGL_FALSE;

    gui_debug_log("[GUI] eglSwapBuffers called dpy=%p surf=%p", (void *)dpy, (void *)surf);

    EGLint w = 0, h = 0;
    if (surf != EGL_NO_SURFACE && p_eglQuerySurface) {
        p_eglQuerySurface(dpy, surf, EGL_WIDTH, &w);
        p_eglQuerySurface(dpy, surf, EGL_HEIGHT, &h);
    }

    if (surf != EGL_NO_SURFACE && g_egl_dpy == EGL_NO_DISPLAY) {
        g_egl_dpy = dpy;
        g_egl_surf = surf;
    }

    EGLBoolean result = EGL_FALSE;
    result = p_eglSwapBuffers(dpy, surf);

    gui_debug_log("[GUI] eglSwapBuffers result=%d w=%d h=%d", (int)result, w, h);

    if (w > 0 && h > 0) {
        if (g_egl_dpy != EGL_NO_DISPLAY && g_egl_ctx != EGL_NO_CONTEXT && p_eglMakeCurrent) {
            p_eglMakeCurrent(g_egl_dpy, g_egl_surf, g_egl_surf, g_egl_ctx);
        }
        gui_draw_frame(w, h);
    }

    return result;
}

EGLBoolean eglMakeCurrent(EGLDisplay dpy, EGLSurface draw, EGLSurface read, EGLContext ctx) {
    gui_resolve_all();

    if (p_eglMakeCurrent) {
        g_egl_dpy = dpy;
        g_egl_surf = draw;
        g_egl_ctx = ctx;
        gui_debug_log("[GUI] eglMakeCurrent dpy=%p draw=%p ctx=%p", (void *)dpy, (void *)draw, (void *)ctx);
        return p_eglMakeCurrent(dpy, draw, read, ctx);
    }
    return EGL_FALSE;
}