// ukap src/main.cpp
//
// libukap.so entry point. Loaded by System.loadLibrary("ukap") from the
// launcher, which means the caller is a Java thread and must not be blocked:
// JNI_OnLoad only records the VM and starts the worker, then returns. All
// waiting happens on the worker thread.
//
// No JNI methods are registered. The library has no Java-visible surface by
// design: adding one would mean the launcher has to call it, and the launcher
// is exactly the thing we are not modifying.

#include <jni.h>

#include "log.h"
#include "worker.h"

extern "C" JNIEXPORT jint JNI_OnLoad(JavaVM* vm, void* /*reserved*/) {
    UKAP_LOGI("JNI_OnLoad entered");
    if (!vm) {
        UKAP_LOGE("JNI_OnLoad without a VM");
        return JNI_ERR;
    }
    ukap::start_worker(vm);
    UKAP_LOGI("JNI_OnLoad returning JNI_VERSION_1_6");
    return JNI_VERSION_1_6;
}

extern "C" JNIEXPORT void JNICALL JNI_OnUnload(JavaVM* /*vm*/, void* /*reserved*/) {
    UKAP_LOGI("JNI_OnUnload");
}
