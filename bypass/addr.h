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

/* Protection init called from JNI_OnLoad (heuristic names, verify in disasm) */
#define KOLSON_VA_PROTECTION_INIT     0x0ULL   /* FUN_004b79d4  (verify) */
#define KOLSON_VA_CLIENT_CHECK        0x0ULL   /* client integrity check  (verify) */
#define KOLSON_VA_NEIZZIR_LOGIN       0x0ULL   /* neizzir dm login check  (verify) */
#define KOLSON_VA_NEIZZIR_PING        0x0ULL   /* neizzir dm heartbeat     (verify) */

/* Launcher protection: the check inside libkolson.so that scans /proc/self/maps
 * for foreign libraries (e.g. our bypass .so) and shows "Удалите сторонние
 * библиотеки". Find the function that does this scan in your disassembler —
 * look for xrefs to the string or to /proc/self/maps open/read code — and put
 * its VA here. */
#define KOLSON_VA_LAUNCHER_CHECK      0x0ULL   /* verify in disasm */

/* Globals used by protection (XOR-decoded state, init flags). Verify addresses
 * from the .bss/.data dump in elf.txt + your disassembly. */
#define KOLSON_VA_GLOBAL_INIT_FLAG    0x0ULL   /* e.g. DAT_00960858 */
#define KOLSON_VA_GLOBAL_STATE        0x0ULL   /* e.g. DAT_00961420 */

/* Paths / strings the protection reads. Set these to the exact strings your
 * disassembly references so interposition can match them. */
#define KOLSON_PROT_PATH_CLIENT_SIG   "/data/data/.../libkolson.sig"   /* verify */
#define KOLSON_PROT_DIR               "/data/data/..."                 /* verify */
#define KOLSON_NEIZZIR_HOST           "neizzir.dm"                     /* verify */

/* Get the runtime base of libkolson.so from /proc/self/maps (bypass.c does
 * this). Hook targets = KOLSON_VA_* + base. */

#endif
