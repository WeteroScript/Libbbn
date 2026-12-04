// ukap/log.h
//
// Thin logging layer. Everything goes to logcat under the UKAP tag plus an
// in-process ring buffer so the last N lines survive a crash and can be
// dumped by an attached debugger or a second JNI call if you add one.
#pragma once

#include <stddef.h>

namespace ukap {

enum class Level { Debug, Info, Warn, Error };

void log(Level level, const char* fmt, ...)
    __attribute__((format(printf, 2, 3)));

// Dump the in-process ring buffer to logcat. Used after a decision point so
// the whole sequence is readable in one block even if logcat rotated.
void flush_ring();

}  // namespace ukap

#define UKAP_LOGD(...) ::ukap::log(::ukap::Level::Debug, __VA_ARGS__)
#define UKAP_LOGI(...) ::ukap::log(::ukap::Level::Info, __VA_ARGS__)
#define UKAP_LOGW(...) ::ukap::log(::ukap::Level::Warn, __VA_ARGS__)
#define UKAP_LOGE(...) ::ukap::log(::ukap::Level::Error, __VA_ARGS__)
