#include <stdio.h>
#include <string.h>

#include "addr.h"
#include "arch_arm64.h"
#include "protection.h"

/* Resolved runtime base of libkolson.so, set by kolson_bypass_install. */
void *kolson_bypass_base;

/*
 * protection.c — inline neutralization of libkolson.so's internal protection
 * functions.
 *
 * Installer resolves libkolson.so base from /proc/self/maps and installs
 * inline hooks via kh_hook. Returns -1 if libkolson.so is not found — the
 * constructor ignores this, so the process never crashes from a missing base.
 *
 * Detours return "all clear" (1) for check functions, 0 for init, JNI_VERSION
 * for JNI_OnLoad.
 */

/* Trampolines to the real functions (filled by kh_hook). */
static void *(*real_jni_onload)(void *);
static int (*real_client_check)(void);
static int (*real_neizzir_login)(void);
static int (*real_neizzir_ping)(void);

/* ------------------------------------------------------------------ */
/* Detours                                                            */

/* JNI_OnLoad: return a valid JNI version so the VM keeps the library loaded. */
static void *detour_jni_onload(void *env) {
    (void)env;
    return (void *)(uintptr_t)0x00010006ULL; /* JNI_VERSION_1_6 */
}

/* Client integrity / tamper check: always report clean. */
static int detour_client_check(void) {
    return 1; /* protected: client OK */
}

/* neizzir dm login: always report authorized. */
static int detour_neizzir_login(void) {
    return 1; /* protected: login OK */
}

/* neizzir dm heartbeat/ping: always report OK. */
static int detour_neizzir_ping(void) {
    return 1; /* protected: ping OK */
}

/* Protection init: no-op. */
static int detour_protection_init(void) {
    return 0;
}

/* ------------------------------------------------------------------ */
/* Installer                                                          */

static void *resolve_base(const char *libname) {
    FILE *f = fopen("/proc/self/maps", "r");
    if (!f) return NULL;
    char line[512];
    void *base = NULL;
    while (fgets(line, sizeof(line), f)) {
        if (strstr(line, libname)) {
            unsigned long start, end;
            if (sscanf(line, "%lx-%lx", &start, &end) == 2) {
                base = (void *)(uintptr_t)start;
                break;
            }
        }
    }
    fclose(f);
    return base;
}

static int install_hook(void *base, uint64_t va, void *detour, void **orig) {
    if (va == 0) return 0; /* not filled in yet — skip silently */
    void *target = (void *)((uint8_t *)base + va);
    return kh_hook(target, detour, orig);
}

int kolson_bypass_install(void) {
    void *base = resolve_base("libkolson.so");
    if (!base) {
        fprintf(stderr, "[bypass] libkolson.so not found in /proc/self/maps\n");
        return -1;
    }
    kolson_bypass_base = base;

    int rc = 0;
    rc |= install_hook(base, KOLSON_VA_JNI_ONLOAD,        (void *)detour_jni_onload,   (void **)&real_jni_onload);
    rc |= install_hook(base, KOLSON_VA_PROTECTION_INIT,    (void *)detour_protection_init, NULL);
    rc |= install_hook(base, KOLSON_VA_CLIENT_CHECK,       (void *)detour_client_check,   (void **)&real_client_check);
    rc |= install_hook(base, KOLSON_VA_NEIZZIR_LOGIN,      (void *)detour_neizzir_login,  (void **)&real_neizzir_login);
    rc |= install_hook(base, KOLSON_VA_NEIZZIR_PING,       (void *)detour_neizzir_ping,   (void **)&real_neizzir_ping);

    fprintf(stderr, "[bypass] installed on libkolson.so base=%p\n", base);
    return rc;
}
