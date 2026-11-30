#ifndef KOLSON_ADDR_H
#define KOLSON_ADDR_H

/*
 * addr.h — libkolson.so virtual addresses you must fill in from your own
 * disassembly of the real binary. This archive contains only Ghidra
 * pseudocode, not the .text bytes, so no real addresses can be derived here.
 *
 * Open libkolson.so in your disassembler, locate each function below, and
 * replace the 0x0 placeholder with its ELF virtual address (as listed in
 * decompiled/libkolson/functions.tsv / IDA/Ghidra). At runtime the bypass
 * adds the library's loaded base so these work regardless of ASLR.
 *
 * Names are the Ghidra heuristic names from the dump; rename them to match
 * whatever your disassembly shows.
 */

/* JNI entry / native registration (decompiled/libkolson/pseudocode/part_034.c) */
/* НЕ хукаем JNI_OnLoad libkolson.so — пусть библиотека инициализируется
 * нормально (Neizzir DM сервер и функционал работают). Адрес обнулен, чтобы
 * install_hook() пропустил его. */
#define KOLSON_VA_JNI_ONLOAD          0x0ULL

/* Weapon/profile state-machine entry (FUN_003c87e0, VA 0x002C87E0).
 * It calls FUN_003c8bd8 and must remain original; do not hook it. */
#define KOLSON_VA_PROTECTION_INIT     0x002C87E0ULL

/* FUN_003c928c initializes KOLSON_WEAPON loader hooks and resolves callbacks
 * in libblackrussia-client.so. Deliberately not hooked. */
#define KOLSON_VA_CLIENT_CHECK        0x002C928CULL

/* neizzir dm login — подтверждено .dynsym */
#define KOLSON_VA_NEIZZIR_LOGIN       0x002FC798ULL

/* neizzir dm heartbeat/ping — подтверждено functions.tsv (FUN_003ff5f4, part_024.c) */
#define KOLSON_VA_NEIZZIR_PING        0x002FF5F4ULL

/* Launcher protection check — подтверждено релокациями и таблицей хуков в 0x002FC798.
 * libkolson.so пишет callback-адреса в слоты libblackrussia-client.so:
 *   0x002FF934 -> client + 0x1F51020
 * runtime-адрес = libkolson_base + VA. */
#define KOLSON_VA_LAUNCHER_CHECK      0x002FF934ULL

/* Weapon-admission check: FUN_003c8378 (VA 0x002C8378) resolves WeaponAdmission::IsStock
 * by mangled name "ZN15WeaponAdmission7IsStockEPKcmE3$_0". Detour returns 0 so the
 * protection cannot resolve the IsStock function and the "standard weapon settings"
 * error ("Не удалось применить стандартные настройки оружия") never triggers. */
#define KOLSON_VA_WEAPON_ADMISSION    0x002C8378ULL

/* Weapon profile application: FUN_003c8bd8 (VA 0x002C8BD8).
 * Deliberately not hooked: replacing the application routine with an
 * all-clear return causes the client error about standard weapon settings. */
#define KOLSON_VA_WEAPON_PROFILES     0x002C8BD8ULL

/* Глобальные переменные защиты (init flag и state pointer) — подтверждено из .bss/.data */
#define KOLSON_VA_GLOBAL_INIT_FLAG    0x00853CB0ULL
#define KOLSON_VA_GLOBAL_STATE        0x00853CB8ULL

/* Paths / strings the protection reads. Set these to the exact strings your
 * disassembly references so interposition can match them. */
#define KOLSON_PROT_PATH_CLIENT_SIG   "/data/data/.../libkolson.sig"   /* verify */
#define KOLSON_PROT_DIR               "/data/data/..."                 /* verify */
#define KOLSON_NEIZZIR_HOST           "neizzir.dm"                     /* verify */

/* Get the runtime base of libkolson.so from /proc/self/maps (bypass.c does
 * this). Hook targets = KOLSON_VA_* + base. */

#endif
