# Полный разбор защиты NEIZZIR: libkolson.so + classes8.dex

Документ фиксирует, какие проверки существуют, где они исполняются, что снято патчем и что патчу недоступно. Все выводы — из статического разбора; запуск на устройстве не выполнялся.

Исходники разбора:

- `libkolson.so` — ELF64 AArch64, Android API 24, NDK r27, SHA-256 `cb6ce6260e85c4475785ef19c386d129efb3c2ca82a7d221e9ddb76159bd02db`, Build ID `7525fb70c2dbe3fbe5c8d65c7ffa8b33dabab17e`;
- `libkolson-v2-decompiled.zip` — экспорт Ghidra для того же SHA-256 (имена функций с искусственной базой `0x100000`);
- `classes8.dex`, `classes4.dex` — разбор через androguard;
- отчёт по `libblackrussia-client.so` (SHA-256 `9b0bc330ae34a543ac90060e8d20562906a9b8216c8e2c9250b8ec9a2f8bd702`, Build ID `2d340f144fc487995cd9df12a2aeb7caf686ce6a`), сам файл не приложен.

---

## 1. Проверки внутри libkolson.so

| адрес | суть | где доказано | статус |
| --- | --- | --- | --- |
| `0x2ffc54` `FUN_003ffc54` | ELF-заголовок и GNU Build ID клиента, 17 сигнатур по таблице `0x89a78` (8 байт RVA + 16 байт эталона), пять указателей команд по слотам `0x219b870`, `0x219a7d8`, `0x21293c0`, `0x219a6e8`, `0x1fc0028` | псевдокод `part_024.c`; инструкции `0x2fffc4`–`0x30012c`; строки `build_mismatch` (`0x76791`), `signature_mismatch` (`0x734e6`), `command_mismatch` (`0x6d1fb`), `command_unreadable` (`0x720db`) | снято |
| `0x2ff7d4` `FUN_003ff7d4` | обёртка: `FUN_003ff8d0(param,&buf)` → `and w0,w19,#1`; вызывающие `0x2cc990`, `0x392e38`, `0x6ba2c4` | псевдокод; `0x2ff88c` | снято |
| `0x2ff8d0` `FUN_003ff8d0` | разбор ELF-заголовка (magic `0x464c457f`, `e_phentsize 0x38`, `e_phnum <= 0x80`, `e_phoff <= 0x10000`), поиск PT_NOTE и сверка 20 байт GNU Build ID | `0x2ff8d0`–`0x2ffb78` | снято (тело) |
| `0x2cc87c` `FUN_003cc87c` | 16 байт по `client+0x18952d4` и `client+0x182f51c`, установка хуков `FUN_003ccea0`, лог `loader hooks ready: pointerBits=%zu policy=%u reference=%02x%02x%02x%02x` (`0x71aba`) | псевдокод `part_021.c`; инструкции `0x2cca04`, `0x2cca34` | снято |
| `0x2ccb78` | читаемость + префиксы пути модуля (`0x760c9e`, `0x6d0f04`), 11 точек вызова | инструкции `0x2ccb78`–`0x2cce58` | снято (тело) |
| `0x30038c` | читаемость диапазона + принадлежность отображения модулю с поиском строки `libblackrussia-client.so` | инструкции `0x30038c`–`0x300538` | снято (тело) |
| `0x300540` | только читаемость адреса перед `ldr` | `0x300540`–`0x3005fc` | оставлено: защита от SIGSEGV, сверок с клиентом нет |
| `0x2feb44` `FUN_003feb44` | `cdn_guard`: сверка слов по `client+0x178db38`, `+0x17aa3d0`, `+0x178eecc`, лог `cdn_guard:unsupported_client_skipped` / `cdn_guard:native_order_verified` | псевдокод `part_024.c` | снято (тело); на решение не влиял — результат шёл только в лог и кеш `DAT_0095cfa0` |
| `0x1ff4e8` `FUN_002ff4e8` | inotify-поток на `/proc/self/mem` (`FUN_002ff5f4`) | псевдокод `part_005.c` | снято (`ret`) |
| `0x3b08dc` | JNI `getSecurityReason` → `NewStringUTF("")`, строка `0x6ffcf` пустая | инструкции `0x3b08dc`, данные `0x6ffcf` | оставлено: всегда пустая строка |
| ShadowHook | `A64_HOOK`, `shadowhook-*`, `Duplicate shared hook` — сам движок хуков | строки | оставлено: без него хуки не ставятся |
| `0x2ff244` `FUN_003ff244` | «клиент инициализирован» (`DAT_0095d018`) | псевдокод | оставлено: при подмене установщики работают с нулевой базой |

Строки-отказы в файле: `build_mismatch`, `signature_mismatch`, `command_mismatch`, `command_unreadable`, `command_write_failed`, `inline_install_failed`, `cdn_guard:*`. Других нет; часть диагностики зашифрована (например формат по `0x172111`, используемый в `NEIZZIR.Login`) — простой XOR не подошёл, поэтому полноту «по строкам» гарантировать нельзя, выводы по проверкам сделаны по инструкциям.

## 2. Патчи

`patch_libkolson.py` — 18 правок по 4 байта, каждая сверяется с ожидаемым исходным словом, вход проверяется по SHA-256.

| группа | адреса |
| --- | --- |
| `checks` | `0x2ff88c` (`mov w0,#1`), `0x2fffc8`, `0x30001c`, `0x3000d8`, `0x3000f4`, `0x300108`, `0x300118`, `0x30012c`, `0x2cca04`, `0x2cca34` (всё `nop`) |
| `mem-monitor` | `0x1ff4e8` (`ret`) |
| `zero` | `0x2ff8d0`+`0x2ff8d4`, `0x30038c`+`0x300390`, `0x2ccb78`+`0x2ccb7c` (`mov w0,#1` + `ret`), `0x2feb44` (`ret`) |

Артефакты: `libkolson-patched.so` (11 правок, `29ddffdb…817b`), `libkolson-nochecks.so` (18 правок, `f87f8119…6171`), `libkolson-checks-disabled.so` (10 правок), `libkolson-mem-monitor-disabled.so` (1 правка).

Проверено статически: изменённые байты, дизассемблирование каждой правки, идентичность `.dynamic` и таблицы секций, отсутствие невалидных инструкций, регенерация 11-правочного варианта даёт прежний хеш.

## 3. Что делает сама библиотека при заходе на сервер

- Список серверов вшит: зашифрованный JSON, открытая часть с `0x7d645` — `"ip": "85.193.87.60"`, `"port": "7777"`, `"serverId": "serverbr"`, `"minimumBuildId": 2026080701`, `"featureMask": 1`, `"id": "93"`, `onlineMin/Max 8..400`.
- Вход: `FUN_00405edc` (`0x305edc`, тик DM-подсистемы) → `FUN_00404058` (`0x304058`) — требует `DAT_0095d010`, проверяет длину endpoint 1..255, порт ≠ 0, валидность через `FUN_0039c964`, затем `FUN_00404370(&DAT_0095d160, endpoint, buf, uptime_ms)`. Лог: `direct join endpoint=%s:%u valid=%d` (`0x71b09`).
- Сети внутри библиотеки нет: импортов `socket`, `connect`, `getaddrinfo`, SSL/curl нет; `sendto`, `recvfrom`, `poll` импортированы, но вызовов на их PLT-заглушки ноль.
- Наружу отдаёт: JNI в `com.blackhub.bronline.neizzir.KolsonCustomBridge` (`FUN_00514c14`, `0x414c14`) — `refresh(String,long)Z`, `execute([BJ)Z`, `media([B)Z`, `editText(J,String,[B)V`, `closeText`, `tryBeginResources`, `endResources`, `bindNative`; обратно Java вызывает `nativeText`, `nativeValidate`, `nativeSnapshot`, `nativePrepare`, `nativeReserve`, `nativeDecide`, `nativeStatus`.

## 4. Проверки в dex (com.blackhub.bronline.neizzir)

- **Ключ.** `KeyManager` → Retrofit → `POST https://cdn.kolson.online/api/verify` (резерв `cdnru.kolson.online`, `http://85.193.87.60:5012`, `http://162.19.254.18:5012`). Тело — `KeyManager$VerifyKeyRequest{key, android_id, device}`; ответ — `KeyManager$VerifyKeyResponse{is_key, is_premium, is_subscribed, message}`. Ошибки: `invalid_key`, `android_id_mismatch`, `bad_request`, `unauthorized`, `require_subscription`, `server_error`, `network`.
- **Идентичность.** `DeviceIdentity.current()` — `Settings.Secure["android_id"]`; `fallback()` — EC-ключ в `AndroidKeyStore` → `SHA-256` → `derive()` с префиксом `fa11`. `device` = `Build.MODEL`.
- **Аттестация.** `SupportAttestation`: `createAttestedKey`, `generateAttestedKey`, `signWithAttestedKey`, `getAttestation`, `isFallbackPackage`, `attestedPackageUnknown`, уровни `tee` / `strongbox` / `software-compat`.
- **Политика серверов.** `KolsonServerPolicySync`: `servers.json` + `.sig` с `cdn.kolson.online` и `cdnru.kolson.online`, `POLICY_PUBLIC_KEY`, проверка через JNI `kolson`, allowlist в `isAllowedUrl`.
- **Модули.** `NativeLibraryLoader.isModuleCompatible`, `NativeLibraryLoader$load$2`, `ModulesManager.getModuleDir`, `UmbrellaManager.manualCopies` — сканирование `/storage/emulated/0/1NEIZZIR/Modules` и `Custom/modules`.
- **Условия выдачи билета** (строки `SupportFindings`/`SupportTrace`): нужен подтверждённый Premium и доверенная среда; отдельно блокируют «не завершилась проверка сторонних библиотек», «библиотека не закончила установку хуков», «переключатель NEIZZIR DM выключен (с root лаунчер выключает его сам)», «сервер не в списке».
- **Debug-сборка.** В `classes8.dex` 31 метод с суффиксом `$app_debug` и ни одного `$app_release`. Строка dex: «Support-сборке вход на NEIZZIR DM закрыт, пока её релиз не добавлен в список разрешённых для DM».

## 5. Что патчем не снимается

Решение о допуске принимает сервер: проверка ключа, Premium, аттестация пакета и ключа, выдача билета, `game_ticket_posture_denied`. Клиент может только не отправить запрос или не показать сообщение — доступ от этого не появляется. Подделка ответов сервера, ключей и аттестации в этот разбор не входит.

## 6. Статус проверки

Запуск на Android не выполнялся. Лог устройства показал: `loader hooks ready: pointerBits=64 policy=1 reference=555e4c0b` (успешная ветка `0x2cc87c`), `endpoint profile applied: protected=1 ok=1 generation=2`, `KeyManager: initSecurity OK`, `KeyManager: Status saved: Free` — то есть проверки совместимости не блокируют, а статус ключа без Premium.

## 7. Ключ и авторизация внутри libkolson.so

`JNI_OnLoad` (`0x3af140`) делает три регистрации:

1. `RegisterNatives` с таблицей на 7 записей (`0x86b758` в `.bss`, заполняется в рантайме), класс берётся из кэша `0x86a8f0`. По составу это нативы моста `KolsonCustomBridge`: в dex их ровно семь — `nativeText`, `nativeValidate`, `nativeSnapshot`, `nativePrepare`, `nativeReserve`, `nativeDecide`, `nativeStatus`.
2. Одиночная запись `prepareGameStartupNative ()V` → `0x3b0838` (вызывает `0x23046c`, затем `0x6afe78`, флаг `0x86a910`).
3. Одиночная запись `getSecurityReason ()Ljava/lang/String;` → `0x3b08dc`: `NewStringUTF(env, "")`, строка `0x6ffcf` пустая.

Отсюда: проверки ключа в библиотеке нет. Слов `license`, `activation`, `subscription`, `trial` в файле нет; единственное вхождение `Premium` — UI-строка ImGui (`0x73982`, `##value  Premium custom-number`). Строки `getPackageInfo`, `getPackageManager`, `android/app/ActivityThread`, `android/content/pm/PackageManager` присутствуют, но подтверждённой точки вызова я не нашёл, поэтому утверждать их использование не буду.

Проверка ключа целиком в dex: `KeyManager` → `POST /api/verify` с `key`, `android_id`, `device`; библиотека в этой цепочке не участвует и причину не сообщает (всегда пустая строка).
