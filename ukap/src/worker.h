// ukap/worker.h
//
// Startup order matters here and the flow is explicit rather than implied.
//
//   JNI_OnLoad(JavaVM)
//     -> spawn worker thread, return JNI_VERSION_1_6 immediately
//
//   worker
//     -> wait for libkolson.so to appear in /proc/self/maps
//          (it may load after libukap; loadLibrary order is not ours)
//     -> read its build-id
//     -> if it is not the build this table was derived from: log and stop.
//        Process keeps running with the original protection intact.
//     -> verify every site's original word
//     -> if any site mismatches: log and stop. Never patch partially.
//     -> apply the table
//     -> wait for libblackrussia-client.so, read its build-id
//     -> if it matches the expected client: log "login path available"
//        else: log "login path suppressed"
#pragma once

namespace ukap {

void start_worker(void* vm);

}  // namespace ukap
