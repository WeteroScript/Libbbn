package com.blackhub.bronline.neizzir;

/**
 * Companion class for bypass/libkolson_bypass.so.
 *
 * Load order matters: libkolson.so must already be in the process, because the
 * patcher rewrites its code pages in place.
 *
 *   System.loadLibrary("kolson");
 *   System.loadLibrary("kolson_bypass");   // JNI_OnLoad applies the patches
 *   KolsonBypass.apply();                  // optional re-apply, returns 0 on success
 */
public final class KolsonBypass {
    private KolsonBypass() {}

    /** 0 = patched, 2 = build mismatch, 4 = libkolson.so not loaded. */
    public static native int apply();
}
