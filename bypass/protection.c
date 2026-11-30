#include <stdio.h>
#include <string.h>
#include <pthread.h>
#include <unistd.h>
#include <android/log.h>

#include "addr.h"
#include "arch_arm64.h"
#include "protection.h"

/* bypass_log is defined in interpose.c (non-static, external linkage). */
void bypass_log(const char *fmt, ...);

/* Resolved runtime base of libkolson.so, set by kolson_bypass_install. */
void *kolson_bypass_base;

/*
 * protection.c — inline neutralization of libkolson.so's internal protection
 * functions.
 *
 * Installer resolves libkolson.so base from /proc/self/maps. Because the
 * bypass library may be loaded before libkolson.so, the installer starts a
 * background thread that polls /proc/self/maps and installs hooks as soon as
 * libkolson.so appears.
 *
 * Detours return "all clear" (1) for check functions, 0 for init, JNI_VERSION
 * for JNI_OnLoad.
 */

/* Trampolines to the real functions (filled by kh_hook). */
static void *(*real_jni_onload)(void *);
static int (*real_client_check)(void);
static int (*real_neizzir_login)(void);
static int (*real_neizzir_ping)(void);
static int (*real_launcher_check)(void);
static long (*real_weapon_admission)(long, long);
static int (*real_weapon_profiles)(long *);

/* ------------------------------------------------------------------ */
/* Detours                                                            */

/* JNI_OnLoad of libkolson.so: return a valid JNI version and do NOT execute
 * the original protection initialization. This prevents the library's own
 * protection from starting up at all. */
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

/* Launcher protection check: the function inside libkolson.so that scans
 * /proc/self/maps for foreign libraries (e.g. our bypass .so) and shows
 * "Удалите сторонние библиотеки". Return "clean" so the launcher passes. */
static int detour_launcher_check(void) {
    return 1; /* protected: no foreign libraries detected */
}

/* Weapon-admission resolver: FUN_003c8378 resolves WeaponAdmission::IsStock
 * by mangled name. Return 0 (NULL) so the protection cannot resolve IsStock
 * and the "standard weapon settings" error never triggers. */
static long detour_weapon_admission(long a1, long a2) {
    (void)a1; (void)a2;
    bypass_log("[weapon_admission] DETOURED — returning NULL for WeaponAdmission::IsStock resolver");
    return 0;
}

/* Weapon profile application: FUN_003c8bd8 applies endpoint weapon profiles.
 * Return 1 (all clear) so profile application is neutralized. */
static int detour_weapon_profiles(long *arg) {
    (void)arg;
    bypass_log("[weapon_profiles] DETOURED — returning all-clear");
    return 1;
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

/* Report the actual state instead of treating absent addresses as success. */
static int configured_hook_count(void) {
    const uint64_t offsets[] = {
        KOLSON_VA_JNI_ONLOAD,
        KOLSON_VA_PROTECTION_INIT,
        KOLSON_VA_CLIENT_CHECK,
        KOLSON_VA_NEIZZIR_LOGIN,
        KOLSON_VA_NEIZZIR_PING,
        KOLSON_VA_LAUNCHER_CHECK,
        KOLSON_VA_WEAPON_ADMISSION,
        KOLSON_VA_WEAPON_PROFILES,
    };
    int configured = 0;
    for (size_t i = 0; i < sizeof(offsets) / sizeof(offsets[0]); ++i)
        if (offsets[i] != 0) ++configured;
    return configured;
}

static int hooks_installed = 0;

static void *delayed_hook_thread(void *arg) {
    (void)arg;
    for (int i = 0; i < 100; i++) { /* up to ~20 seconds */
        usleep(200000); /* 200 ms */
        void *base = resolve_base("libkolson.so");
        if (base) {
            kolson_bypass_base = base;
            int rc = 0;
            rc |= install_hook(base, KOLSON_VA_JNI_ONLOAD,        (void *)detour_jni_onload,   (void **)&real_jni_onload);
            rc |= install_hook(base, KOLSON_VA_PROTECTION_INIT,    (void *)detour_protection_init, NULL);
            rc |= install_hook(base, KOLSON_VA_CLIENT_CHECK,       (void *)detour_client_check,   (void **)&real_client_check);
            rc |= install_hook(base, KOLSON_VA_NEIZZIR_LOGIN,      (void *)detour_neizzir_login,  (void **)&real_neizzir_login);
            rc |= install_hook(base, KOLSON_VA_NEIZZIR_PING,       (void *)detour_neizzir_ping,   (void **)&real_neizzir_ping);
            rc |= install_hook(base, KOLSON_VA_LAUNCHER_CHECK,     (void *)detour_launcher_check, (void **)&real_launcher_check);
            rc |= install_hook(base, KOLSON_VA_WEAPON_ADMISSION,   (void *)detour_weapon_admission, (void **)&real_weapon_admission);
            rc |= install_hook(base, KOLSON_VA_WEAPON_PROFILES,    (void *)detour_weapon_profiles,  (void **)&real_weapon_profiles);
            fprintf(stderr, "[bypass] delayed install on libkolson.so base=%p rc=%d\n", base, rc);
            hooks_installed = 1;
            break;
        }
    }
    return NULL;
}

int kolson_bypass_install(void) {
    if (hooks_installed) return 0;

    static int reported_configuration = 0;
    const int configured = configured_hook_count();
    if (!reported_configuration) {
        __android_log_print(ANDROID_LOG_INFO, "libnative",
                            "Native hook configuration: %d/8 offsets set", configured);
        reported_configuration = 1;
    }
    if (configured == 0) {
        __android_log_print(ANDROID_LOG_WARN, "libnative",
                            "No target offsets configured; native protection hooks were NOT installed");
        return -2;
    }

    void *base = resolve_base("libkolson.so");
    if (base) {
        kolson_bypass_base = base;
        int rc = 0;
        rc |= install_hook(base, KOLSON_VA_JNI_ONLOAD,        (void *)detour_jni_onload,   (void **)&real_jni_onload);
        rc |= install_hook(base, KOLSON_VA_PROTECTION_INIT,    (void *)detour_protection_init, NULL);
        rc |= install_hook(base, KOLSON_VA_CLIENT_CHECK,       (void *)detour_client_check,   (void **)&real_client_check);
        rc |= install_hook(base, KOLSON_VA_NEIZZIR_LOGIN,      (void *)detour_neizzir_login,  (void **)&real_neizzir_login);
        rc |= install_hook(base, KOLSON_VA_NEIZZIR_PING,       (void *)detour_neizzir_ping,   (void **)&real_neizzir_ping);
        rc |= install_hook(base, KOLSON_VA_LAUNCHER_CHECK,     (void *)detour_launcher_check, (void **)&real_launcher_check);
        rc |= install_hook(base, KOLSON_VA_WEAPON_ADMISSION,   (void *)detour_weapon_admission, (void **)&real_weapon_admission);
        rc |= install_hook(base, KOLSON_VA_WEAPON_PROFILES,    (void *)detour_weapon_profiles,  (void **)&real_weapon_profiles);
        hooks_installed = 1;
        fprintf(stderr, "[bypass] installed on libkolson.so base=%p rc=%d\n", base, rc);
        return rc;
    }

    /* libkolson.so not yet mapped — start delayed hook thread */
    pthread_t th;
    pthread_create(&th, NULL, delayed_hook_thread, NULL);
    pthread_detach(th);

    fprintf(stderr, "[bypass] libkolson.so not found yet, delayed hook thread started\n");
    return 0;
}
