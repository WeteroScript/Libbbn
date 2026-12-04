LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)
LOCAL_MODULE    := kolson_bypass
LOCAL_SRC_FILES := kolson_bypass.c
LOCAL_CFLAGS    := -Wall -Wextra -O2 -fvisibility=hidden
LOCAL_LDLIBS    := -llog
LOCAL_ARM_MODE  := arm
LOCAL_MODULE_TARGET_ARCHS := arm64-v8a
include $(BUILD_SHARED_LIBRARY)
