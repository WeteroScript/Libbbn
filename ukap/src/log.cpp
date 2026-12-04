// ukap/log.cpp
#include "log.h"

#include <android/log.h>
#include <pthread.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

namespace ukap {
namespace {

constexpr const char* kTag = "UKAP";
constexpr int kRingLines = 64;
constexpr int kLineLen = 192;

struct Ring {
    char lines[kRingLines][kLineLen];
    int next;
    int count;
};

Ring g_ring;
pthread_mutex_t g_lock = PTHREAD_MUTEX_INITIALIZER;

int prio_for(Level level) {
    switch (level) {
        case Level::Debug: return ANDROID_LOG_DEBUG;
        case Level::Info:  return ANDROID_LOG_INFO;
        case Level::Warn:  return ANDROID_LOG_WARN;
        case Level::Error: return ANDROID_LOG_ERROR;
    }
    return ANDROID_LOG_INFO;
}

}  // namespace

void log(Level level, const char* fmt, ...) {
    char buf[kLineLen];
    va_list ap;
    va_start(ap, fmt);
    int n = vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);
    if (n < 0) return;
    if (n >= static_cast<int>(sizeof(buf))) n = sizeof(buf) - 1;

    __android_log_write(prio_for(level), kTag, buf);

    pthread_mutex_lock(&g_lock);
    memcpy(g_ring.lines[g_ring.next], buf, static_cast<size_t>(n) + 1);
    g_ring.next = (g_ring.next + 1) % kRingLines;
    if (g_ring.count < kRingLines) ++g_ring.count;
    pthread_mutex_unlock(&g_lock);
}

void flush_ring() {
    pthread_mutex_lock(&g_lock);
    int start = (g_ring.next - g_ring.count + kRingLines) % kRingLines;
    for (int i = 0; i < g_ring.count; ++i) {
        int idx = (start + i) % kRingLines;
        __android_log_write(ANDROID_LOG_INFO, kTag, g_ring.lines[idx]);
    }
    g_ring.count = 0;
    g_ring.next = 0;
    pthread_mutex_unlock(&g_lock);
}

}  // namespace ukap
