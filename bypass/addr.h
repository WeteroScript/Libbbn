#ifndef KOLSON_ADDR_H
#define KOLSON_ADDR_H

/*
 * addr.h — libkolson.so ELF virtual addresses for the bypass hooks.
 *
 * This archive contains only Ghidra pseudocode, not the .text bytes of
 * libkolson.so, so no real function addresses can be derived from it.
 * Fill in each KOLSON_VA_* from your own disassembly of the target binary
 * (ELF VA as listed in decompiled/libkolson/functions.tsv, IDA or Ghidra).
 * At runtime the bypass adds libkolson.so's loaded base, so these addresses
 * work regardless of ASLR. install_hook() silently skips any entry that is
 * 0x0 — never guess an address and hook it: a wrong target crashes the
 * client process.
 *
 * Verification status (decompiled/libkolson/kolson-addresses.txt, same build
 * as the dump: Build ID 470e5b4047c7ec43a92430068ebe7c01bc5b0b50,
 * SHA-256 9e9fae2885652bcd88713c5701f35411f98f83330841042768b8a6adb9dd525f):
 *
 *   JNI_OnLoad (@KOLSON_6, .dynsym FUNC)        = 0x003A8684  ПОДТВЕРЖДЕН
 *   Строка "NEIZZIR.Login" в .rodata            = 0x000719A3  ПОДТВЕРЖДЕНА
 *   KOLSON_VA_NEIZZIR_PING  = 0x002FF5F4  (FUN_003ff5f4, part_024.c)  ПОДТВЕРЖДЕН
 *   KOLSON_VA_LAUNCHER_CHECK = 0x0  (НЕ подтверждён — не найдена функция сканера)
 *   protection init / client check / neizzir dm login / weapon profiles      = не подтверждены
 *
 * Имена функций — эвристика Ghidra из дампа; переименуйте под свой
 * дизассемблер.
 */

/* JNI entry / native registration (decompiled/libkolson/pseudocode/part_034.c).
 * Подтверждённый VA: 0x003A8684 (JNI_OnLoad@@KOLSON_6, .dynsym FUNC;
 * адрес в процессе = load_bias + 0x003A8684). Хукать JNI_OnLoad libkolson.so
 * НЕ будем — пусть библиотека инициализируется нормально (Neizzir DM сервер
 * и функционал клиента работают). Адрес обнулен, чтобы install_hook()
 * пропустил его. */
#define KOLSON_VA_JNI_ONLOAD          0x0ULL

/* Инициализация защиты — не подтверждено. */
#define KOLSON_VA_PROTECTION_INIT     0x0ULL

/* Состояние инициализации защиты (глобальные переменные, .bss/.data) — не подтверждено. */
#define KOLSON_VA_GLOBAL_INIT_FLAG    0x0ULL
#define KOLSON_VA_GLOBAL_STATE        0x0ULL

/* Проверка клиента / целостности — не подтверждено. */
#define KOLSON_VA_CLIENT_CHECK        0x0ULL

/* Вход на neizzir dm — не подтверждено. */
#define KOLSON_VA_NEIZZIR_LOGIN       0x0ULL

/* Пульс neizzir dm — подтверждён: FUN_003ff5f4 (part_024.c, functions.tsv). */
#define KOLSON_VA_NEIZZIR_PING        0x002FF5F4ULL

/* Проверка лаунчера (инородные библиотеки в /proc/self/maps) — НЕ подтверждён.
 * 0x0070EC90 / 0x0070EFC0 / 0x0071A9FC — не начала функций (xref на середины
 * FUN_0080ec5c / FUN_0081aae4). Хук на середину функции уронит процесс.
 * Без дизассемблера точный VA сканера лаунчера найти нельзя.
 * install_hook() пропустит 0x0 — предупреждение лаунчера останется, но
 * процесс не упадёт. Остальные хуки (ping, клиент-чек через interpose.c)
 * продолжат работать. */
#define KOLSON_VA_LAUNCHER_CHECK      0x0ULL

/* Применение профилей оружия (FUN_003c8bd8) — не подтверждено. Умышленно не
 * хукается: замена на всепроходный возврат вызывает ошибку клиента о стандартных
 * настройках оружия. Оставлен как зарезервированный перехват. */
#define KOLSON_VA_WEAPON_PROFILES     0x0ULL

/* Прием weapon admission (FUN_003c8378) — не подтверждено. Не хукается. */
#define KOLSON_VA_WEAPON_ADMISSION    0x0ULL

/* Где взять адреса: открыть libkolson.so в дизассемблере, найти функцию по
 * имени/ссылкам из pseudocode/, записать ELF VA. Сверять с
 * decompiled/libkolson/kolson-addresses.txt после выхода актуального отчета. */

/* Пути и строки защиты. Подставьте точные значения из своего дизассемблера
 * (xref по строкам); оставленные ниже — заведомо неверные примеры. */
#define KOLSON_PROT_PATH_CLIENT_SIG   "/data/data/.../libkolson.sig"   /* verify */
#define KOLSON_PROT_DIR               "/data/data/..."                 /* verify */
#define KOLSON_NEIZZIR_HOST           "neizzir.dm"                     /* verify */

/* Get the runtime base of libkolson.so from /proc/self/maps (bypass.c does
 * this). Hook targets = KOLSON_VA_* + base. */

#endif
