// ukap/tests/log_host.cpp
//
// Host implementation of the single logcat entry point the project uses.
// Built only by the selftest target; never part of libukap.so.

#include <android/log.h>

#include <cstdio>

extern "C" int __android_log_write(int prio, const char* tag, const char* text) {
    std::fprintf(stderr, "[%d] %s: %s\n", prio, tag, text);
    return 0;
}

extern "C" int __android_log_print(int prio, const char* tag, const char* fmt, ...) {
    std::fprintf(stderr, "[%d] %s: ", prio, tag);
    va_list ap;
    va_start(ap, fmt);
    std::vfprintf(stderr, fmt, ap);
    va_end(ap);
    std::fputc('\n', stderr);
    return 0;
}
