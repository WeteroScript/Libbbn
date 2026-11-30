#define _GNU_SOURCE
#include <jni.h>
#include <android/log.h>
#include <errno.h>
#include <fcntl.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <stdarg.h>
#include "gui.h"
#include <sys/syscall.h>
#include <unistd.h>

/* Read-only diagnostics, visible in the in-game GUI and Logcat. */
static void module_diag_log(const char *format, ...) {
    char message[512];
    va_list ap;
    va_start(ap, format);
    vsnprintf(message, sizeof(message), format, ap);
    va_end(ap);
    __android_log_print(ANDROID_LOG_INFO, "libnative", "%s", message);
    gui_add_log("%s", message);
}
#define MOD_LOG(...) module_diag_log(__VA_ARGS__)

struct module_dirent {
    uint64_t ino;
    int64_t off;
    unsigned short reclen;
    unsigned char type;
    char name[];
};

static int inspect_directory(const char *base, const char *relative) {
    if (!base || !base[0]) return -EINVAL;
    char path[768];
    if (snprintf(path, sizeof(path), "%s/%s", base, relative) >= (int)sizeof(path))
        return -ENAMETOOLONG;

    int fd = (int)syscall(SYS_openat, AT_FDCWD, path, O_RDONLY | O_DIRECTORY | O_CLOEXEC, 0);
    if (fd < 0) {
        int err = errno;
        MOD_LOG("[MODULE DIAG] %s: %s", path, strerror(err));
        return -err;
    }

    int count = 0;
    char entries[4096];
    for (;;) {
        int n = (int)syscall(SYS_getdents64, fd, entries, sizeof(entries));
        if (n == 0) break;
        if (n < 0) {
            int err = errno;
            MOD_LOG("[MODULE DIAG] read %s: %s", path, strerror(err));
            syscall(SYS_close, fd);
            return -err;
        }
        for (int offset = 0; offset < n;) {
            struct module_dirent *e = (struct module_dirent *)(entries + offset);
            size_t prefix = offsetof(struct module_dirent, name);
            if (n - offset < (int)prefix || e->reclen <= prefix ||
                e->reclen > n - offset ||
                !memchr(e->name, '\0', e->reclen - prefix)) {
                MOD_LOG("[MODULE DIAG] malformed directory entry in %s", path);
                syscall(SYS_close, fd);
                return -EIO;
            }
            if (strcmp(e->name, ".") && strcmp(e->name, "..")) {
                if (count < 64) MOD_LOG("[MODULE DIAG] %s: %s", path, e->name);
                ++count;
            }
            offset += e->reclen;
        }
    }
    syscall(SYS_close, fd);
    MOD_LOG("[MODULE DIAG] %s: %d entries", path, count);
    return count;
}

static int context_directory(JNIEnv *env, jobject context, const char *getter,
                             const char *signature, char *out, size_t capacity) {
    jclass cls = (*env)->GetObjectClass(env, context);
    if (!cls) return -1;
    jmethodID mid = (*env)->GetMethodID(env, cls, getter, signature);
    if (!mid) goto fail;
    jobject f = strcmp(getter, "getExternalFilesDir") == 0
        ? (*env)->CallObjectMethod(env, context, mid, NULL)
        : (*env)->CallObjectMethod(env, context, mid);
    if (!f || (*env)->ExceptionCheck(env)) goto fail;
    jclass file_cls = (*env)->GetObjectClass(env, f);
    if (!file_cls) { (*env)->DeleteLocalRef(env, f); goto fail; }
    jmethodID absolute = (*env)->GetMethodID(env, file_cls,
                              "getAbsolutePath", "()Ljava/lang/String;");
    if (!absolute) {
        (*env)->DeleteLocalRef(env, file_cls);
        (*env)->DeleteLocalRef(env, f);
        goto fail;
    }
    jstring str = (jstring)(*env)->CallObjectMethod(env, f, absolute);
    if (str && !(*env)->ExceptionCheck(env)) {
        const char *bytes = (*env)->GetStringUTFChars(env, str, NULL);
        if (bytes) {
            snprintf(out, capacity, "%s", bytes);
            (*env)->ReleaseStringUTFChars(env, str, bytes);
        }
        (*env)->DeleteLocalRef(env, str);
    }
    (*env)->DeleteLocalRef(env, file_cls);
    (*env)->DeleteLocalRef(env, f);
    (*env)->DeleteLocalRef(env, cls);
    if ((*env)->ExceptionCheck(env)) (*env)->ExceptionClear(env);
    return out[0] ? 0 : -1;
fail:
    if ((*env)->ExceptionCheck(env)) (*env)->ExceptionClear(env);
    (*env)->DeleteLocalRef(env, cls);
    return -1;
}

JNIEXPORT jstring JNICALL
Java_com_blackhub_bronline_bypass_BypassLoader_scanModuleDirectories(
    JNIEnv *env, jclass clazz, jobject context) {
    (void)clazz;
    char external[512] = {0}, internal[512] = {0};
    const char *names[] = { "!NEIZZIR/Modules", "Custom/modules" };
    context_directory(env, context, "getExternalFilesDir",
                      "(Ljava/lang/String;)Ljava/io/File;", external, sizeof(external));
    context_directory(env, context, "getFilesDir", "()Ljava/io/File;",
                      internal, sizeof(internal));
    MOD_LOG("[MODULE DIAG] Start read-only audit of !NEIZZIR/Modules + Custom/modules");
    MOD_LOG("[MODULE DIAG] ext=%s, internal=%s", external, internal);

    int counts[6];
    for (int i = 0; i < 2; ++i) {
        counts[i] = inspect_directory(external, names[i]);
        counts[i + 2] = inspect_directory(internal, names[i]);
        counts[i + 4] = inspect_directory("/storage/emulated/0", names[i]);
    }
    char summary[256];
    snprintf(summary, sizeof(summary),
             "Modules ext:%d/%d int:%d/%d shared:%d/%d (Logcat: libnative)",
             counts[0], counts[1], counts[2], counts[3], counts[4], counts[5]);
    MOD_LOG("[MODULE DIAG] summary %s", summary);
    return (*env)->NewStringUTF(env, summary);
}
