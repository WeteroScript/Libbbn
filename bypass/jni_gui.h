#ifndef KOLSON_JNI_GUI_H
#define KOLSON_JNI_GUI_H

#include <jni.h>

/* JNI entry point: библиотека загружается через System.loadLibrary("native"),
 * JNI_OnLoad ставит хуки. */
jint JNI_OnLoad(JavaVM *vm, void *reserved);
void JNI_OnUnload(JavaVM *vm, void *reserved);

#endif
