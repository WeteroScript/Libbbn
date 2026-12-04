#ifndef UKAP_HOST_ANDROID_LOG_H
#define UKAP_HOST_ANDROID_LOG_H

// Host stand-in for <android/log.h>, used only by the selftest target.
// Mirrors the NDK constants and the one function this project calls.

#include <stdarg.h>

#ifndef __ANDROID__
enum {
    ANDROID_LOG_DEBUG = 3,
    ANDROID_LOG_INFO  = 4,
    ANDROID_LOG_WARN  = 5,
    ANDROID_LOG_ERROR = 6,
};

#ifdef __cplusplus
extern "C" {
#endif

int __android_log_write(int prio, const char* tag, const char* text);
int __android_log_print(int prio, const char* tag, const char* fmt, ...);

#ifdef __cplusplus
}
#endif
#endif  // __ANDROID__

#endif  // UKAP_HOST_ANDROID_LOG_H
