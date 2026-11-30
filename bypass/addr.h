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

/* Protection init called from JNI_OnLoad — подтверждено .dynsym (FUN_004b79d4) */
#define KOLSON_VA_PROTECTION_INIT     0x002C87E0ULL

/* Client integrity / tamper check — подтверждено .dynsym */
#define KOLSON_VA_CLIENT_CHECK        0x002C928CULL

/* neizzir dm login — подтверждено .dynsym */
#define KOLSON_VA_NEIZZIR_LOGIN       0x002FC798ULL

/* neizzir dm heartbeat/ping — не подтверждён, оставляем 0 */
#define KOLSON_VA_NEIZZIR_PING        0x0ULL

/* Launcher protection check — не подтверждён, оставляем 0 */
/* interpose.c обрабатывает launcher через /proc/self/maps и перехват директорий */
#define KOLSON_VA_LAUNCHER_CHECK      0x0ULL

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
