#ifndef KOLSON_JNI_GUI_H
#define KOLSON_JNI_GUI_H

#include <jni.h>

/* JNI entry point: библиотека загружается через System.loadLibrary("kolson-bypass"),
 * JNI_OnLoad ставит хуки и показывает диалог «библиотека загружена». */
jint JNI_OnLoad(JavaVM *vm, void *reserved);
void JNI_OnUnload(JavaVM *vm, void *reserved);

#endif
