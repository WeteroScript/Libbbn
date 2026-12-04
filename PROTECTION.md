# Разбор защиты в репозитории Libbbn (ветка main)

Полный обзор механизмов защиты, анализа и сканеров, найденных в артефактах ветки: `libkolson.so`, `classes4.dex`, `classes8.dex`, `libkolson-v2-decompiled.zip` (Ghidra-экспорт).

## Состав репозитория

| Артефакт | Что это | Релевантность |
|---|---|---|
| `libkolson.so` | 8.6 МБ, ELF64 AArch64, stripped, SHA-256 `cb6ce6260e85c4475785ef19c386d129efb3c2ca82a7d221e9ddb76159bd02db`, Build ID `7525fb70c2dbe3fbe5c8d65c7ffa8b33dabab17e`, `JNI_OnLoad` @ `0x003af140`, тег `KOLSON_6` | Носитель основной нативной защиты |
| `libkolson-v2-recovered/` | Ghidra-экспорт: `export/pseudocode/part_001.c`–`part_091.c`, `export/functions.tsv` (23133 строки), `reports/strings.txt`, `reports/comparison.txt` | Декомпилированный код защиты |
| `classes4.dex` | 13.2 МБ, основная игра (BlackHub bronline), 73045 строки | Защита уровня игры |
| `classes8.dex` | 4.4 МБ, лаунчер NEIZZIR/Kolson, 29448 строки | Защита уровня лаунчера |
| `*.allstrings.txt`, `*.secstrings.txt`, `classes8.neizzir_classes.txt` | Сгенерированные выгрузки строк и классов | Материал анализа |

Серверного кода в репозитории нет — серверная защита реконструируется только по клиентским строкам и константам.

---

## 1. libkolson.so — нативная защита

### 1.1 JNI_OnLoad (VA 0x003af140, `part_034.c:6789`)

Поток инициализации:

1. Логирование расшифрованными строками, `FindClass` по XOR-шифрованному имени (ключ `0xe3b7d12d950525c1` + побайтовые `0xc1/0x25/0x05/0x95`).
2. `RegisterNatives(7)` — таблица `DAT_0096b758` (имена и сигнатуры — лениво расшифровываемые геттеры, XOR-ключ `0x95e311bde70dffdb`):

| # | Реализация | Нативный метод | Что делает |
|---|---|---|---|
| 1 | `FUN_004ab274` | `initSecurity` | Крупная функция — основной нативный прогон инициализации |
| 2 | `FUN_004afde8` | `getSecurityStatus` | Возвращает `0x14` (20), если оба флага готовы (`FUN_0033046c`/`FUN_00330484`); иначе таблица `DAT_0018f268[DAT_00969ed4]` при индексе < 6; иначе `10` |
| 3 | `FUN_004aff88` | `isPremiumUser` | `FUN_0030c808() & 1` |
| 4 | `FUN_004b00e0` | `prepareOptionalLibrary(String)` | `GetStringUTFChars` → `FUN_007b0510` (`realpath` + `stat` + проверки владельца/прав на путь) → bool |
| 5 | `FUN_004b038c` | `verifyEd25519` | Три массива: 32 байта, 64 байта, сообщение длиной 1…8192 → `FUN_002ffa7c` (Ed25519-верификация) |
| 6 | `FUN_004aec44` | `step` | Рендер-кадр, версия оверлея `"1.90.9"` |
| 7 | `FUN_004af120` | `updateScreen(w,h)` | Запись размеров экрана |

3. Далее отдельно: `GetStaticMethodID("prepareGameStartupNative", "()V")` → `RegisterNatives(1)` → `FUN_004b0838`; `GetStaticMethodID("getSecurityReason", "()Ljava/lang/String;")` → `RegisterNatives(1)` → `FUN_004b08dc`. Затем `DeleteLocalRef`, вызовы `FUN_00642d3c`/`FUN_00514c14` (донастройка, вероятно `step1`/`updateScreen1`).
4. `FUN_00302ff4` (`part_005.c:11395`): `FindClass` по второму XOR-имени (ключ `0x7bfd053919dfe721`), `NewGlobalRef`, `GetStaticMethodID`; при ошибке — `__android_log_print` (ключ формата `0xe58d7b2159e3913f`).
5. Результат: две IP-константы, собранные из immediate-значений — `85.193.87.60` и `162.19.254.18` (первая совпадает с встроенным JSON-списком серверов).
6. `prepareGameStartupNative` (`FUN_004b0838`): проверяет флаг готовности `FUN_0033046c` (`DAT_0094d038 & 1`), логирует, вызывает cdn_guard `FUN_003feb44`.
7. `getSecurityReason` (`FUN_004b08dc`): возвращает строку текущей причины отказа (в псевдокоде — невосстановленный jumptable; сами причины складываются в `DAT_0095d098`).

### 1.2 Ядро: верификатор `FUN_003ffc54` (ELF VA 0x002ffc54, `part_024.c:4450–4750`)

Проверяет библиотеку игры **`libblackrussia-client.so`** (не саму `libkolson.so`):

1. Лок `FUN_00831fa0`; повторный вызов после успеха (`DAT_0095d010`) — сразу OK.
2. **Build-id**: `FUN_003ff8d0` разбирает ELF в памяти — magic `0x464c457f`, `e_phentsize == 0x38`, обход `PT_NOTE` (`p_type == 4`), имя ноты `"GNU"` (`0x554e47`), тип 3 (`NT_GNU_BUILD_ID`), `descsz == 0x14` → сверка 20-байтного build-id с ожидаемым  
   `2d340f144fc487995cd9df12a2aeb7caf686ce6a`.  
   Отказ → причина `build_mismatch`.
3. **Таблица код-сигнатур** `DAT_00189a78`: 17 записей × 24 байта (`u64 RVA` + ожидаемые 16 байт), цикл `lVar13 += 0x18` до `0x198`. Сверяются `*(base+RVA)` и `*(base+RVA+8)`. Каждый адрес обязан лежать в модуле, путь которого содержит needle `libblackrussia-client.so` (проверка `FUN_0040038c` — 3 qword-константы `libblackr` / `russia-c` / `lient.so`).  
   Отказ → `signature_mismatch`.
4. **Указатели команд**: чтение через `FUN_00400540` (deref разрешён только если адрес внутри phdr-диапазона модуля) по RVA  
   `+0x219b870, +0x219a7d8, +0x21293c0, +0x219a6e8, +0x1fc0028` — должны равняться  
   `base+0x136b718, +0x135b0a4, +0xdc6608, +0x135aebc, +0xc5f760`.  
   Отказ → `command_unreadable` / `command_mismatch`.
5. **Установка хуков**: проверка целевых адресов (`FUN_00400624/0668/0ea4/1224/1dac` → `FUN_0081853c`), отказ → `inline_install_failed` / `command_write_failed`.
6. **Успех**: mprotect-патчем (`FUN_0081853c`) ставятся 5 inline-хуков с обработчиками `FUN_00401eb4`, `FUN_00402694`, `FUN_00402360`, `FUN_00402e20`, `FUN_00402ae0` → лог `login_hooks:ready`, `CURRENT hooks ready (64-bit), guest home/picker and new/legacy Play installed` (тег `NEIZZIR.Login`).

Причины отказа (глобал `DAT_0095d098`): `build_mismatch`, `signature_mismatch`, `command_unreadable`, `command_mismatch`, `command_write_failed`, `inline_install_failed`.

### 1.3 cdn_guard `FUN_003feb44` (ELF VA 0x002feb44, `part_024.c:3814`)

- Сканирует отображения процесса на needle `libblackrussia-client.so` (memchr по `0x6c`, сравнение трёх qword).
- Сверяет 3 qword по `base+0x178db38`:
  - `+0x178db38 == -0x56f584022efc7c01` → байты `ff8303d1fd7b0aa9`
  - `+0x178db40 == -0x56f3a80956f4a008` → байты `f85f0ba9f6570ca9`
  - `+0x178db48 == -0x6efd7c0256f2b00c` → байты `f44f0da9fd830291`  
  (это пролог ARM64-функции — сверка целостности кода по смещению)
- Также проверяется наличие отображения по `base+0x3b58df8`.
- Успех → `cdn_guard:native_order_verified`; иначе `cdn_guard:unsupported_client_skipped`; результат латчится в `DAT_0095cfa0`.

### 1.4 Мастер-гейт и чеки диапазонов (`part_032.c`)

- **`FUN_00492dec(base)`** (`part_032.c:5566`): валидация базы (`FUN_003ff7d4`), кэш `DAT_0096727c/DAT_00967380`, при смене базы — сброс состояния. Вычисляет `target = strtoul(hex-смещение, 16) + base` (конфиг `DAT_00967c88`) и проверяет попадание в диапазоны из:
  - `FUN_00493830` — `fopen` (путь расшифрован) + `fgets`-цикл, матчинг имени библиотеки после последнего `/` (`strncmp` + битовая маска разделителей `0x100002601`);
  - `FUN_00493e74` — `fopen` + `sscanf("%x-%x", …)` с проверкой `'x'` — классический парсер карты отрезков `/proc/self/maps`.
- **`FUN_00494ba8(base)`** (`part_032.c:6593`): то же для второго смещения (`DAT_00967e80`), затем `FUN_00487df4(target, FUN_0048ca7c, &DAT_00967168)` — резолв/валидация функционального указателя, латч `DAT_00967288` с базой `DAT_00967390`.
- **Мастер-гейт** (`part_032.c:7448`): `FUN_00492dec && FUN_00494ba8 && FUN_003ffc54` — все три обязаны пройти, иначе `DAT_0096729c = 0` (хуки не ставятся). При успехе — ~10 установок хуков через `FUN_00487df4` (`FUN_0048afd8/b898/c128/c14c/c170/c370/c4e8/c5b0`, `FUN_00497258/7410`) = guest home/picker + Play login.

### 1.5 Ватчдог-поток (`part_035.c:5400`)

- Окно жизни: **60 секунд** (`60000000000` ns), сон **25 мс** (`local_80 = 25000000` ns → `FUN_008322c0`).
- Повторный прогон 4 проверок — `FUN_00492dec` + `FUN_00494ba8` + `FUN_003ffc54` + `FUN_003cc87c` — не чаще 1 раза в **500 мс** (`499999999 < lVar15`).
- Все четыре bool-результата логируются одной строкой через `FUN_007ba6d0` (XOR-ключ `0x9f501313faf2543`).
- Падение флага готовности `FUN_0033046c` → `DAT_00969ed8 = 0`.

### 1.6 Оружейный слой — `FUN_003cc87c` / `KOLSON_WEAPON` (`part_021.c:6075`)

Целостность «загрузчика оружия» в `libblackrussia-client.so`:

1. `FUN_003ff7d4(base)` + проверки диапазонов `FUN_003ccb78(base+0x18952d4, 0x10, 1)` и `FUN_003ccb78(base+0x182f51c, 0x10, 1)`.
2. Магические qword'ы:
   - `base+0x18952d4 == 0x6db63bef14000001` и `+0x18952dc == 0x6d022beb6d0133ed` (байты `01 00 00 14 …` — `b +4` + данные);
   - `base+0x182f51c == -0x56f584022efc3c01` и `+0x182f524 == -0x56f3a00756f49806` (байты `ff c3 03 d1 fd 7b 0a a9 …` — пролог ARM64).
3. Доп. сверки `FUN_003ccea0` с эталонами `DAT_0018750c/1c/2c/3c` по RVA `0x1895278`, `0xaa204c`, `0x1895170`, `0x18951bc`; диапазоны `FUN_003ccb78(base+0x3be7b88, 0x30, 0)` и `(base+0x3be7bb8, 0x30, 0)`.
4. Успех → привязка хуков `FUN_00487df4(base+0x182f51c, FUN_003ccf28, …)` и `FUN_00487df4(base+0x18952d4, FUN_003cd1c8, …)` → лог `loader hooks ready: pointerBits=64 policy=1 reference=55 5e 4c 0b`.

Политика оружия (строки `strings.txt`):

| Строка | Offset | Смысл |
|---|---|---|
| `read weapon.json: bytes=%zu stock=%d nativeStock=%d policy=%u reference=%02x%02x%02x%02x` | 72082 | Загрузка и сверка `weapon.json` с эталоном (`WeaponAdmission::IsStock` — C++ символ в `strings.txt:8744d`) |
| `profiles loaded: generation=%llu status=%s protected=%d editorStock=%d records=%zu` | 6d19b | Профили endpoint'а |
| `endpoint profile applied: protected=%d ok=%d generation=%llu` | 74f06 | Применение профиля |
| `runtime weapon edit restored: id=%u offset=%zu` | 7466e | Откат рантайм-правок статов оружия в памяти |
| `connection blocked: status=%s generation=%llu reason=%s` | 700fe | Блок соединения при фроде (`part_032.c:2863`) |
| `weapon_tamper` | 71044 | Причина отказа (есть и в `classes8:51830`) |
| `resource_policy` | 77272 | Политика ресурсов |

### 1.7 Наблюдатель inotify — `FUN_002ff5f4` (`part_005.c:7930`)

- Путь наблюдения XOR-шифруется (ключ `0xe290ec80a093dd84`, инициализация `_DAT_00949ce0`).
- Маска `0x23` = `IN_ACCESS | IN_MODIFY | IN_OPEN`, таймаут опроса 5 с, на событие — `FUN_008764e0(1, &DAT_009496dc)` + сон 200 мс. Следит за изменением файла (конфиг/бинарь) и дёргает реакцию.

### 1.8 Обфускация и встроенный софт

- **XOR-шифрование** строк, имён классов и лог-форматов ключами: `0xe3b7d12d950525c1`, `0x95e311bde70dffdb`, `0x7bfd053919dfe721`, `0xe58d7b2159e3913f`, `0x2fb7652f25c9e5ff`, `0x9f501313faf2543`, `0xe290ec80a093dd84`, `0x9799397b50199b9`, побайтовые `0xc1/0x25/0x05/0x95/0xfd/0xcb/0x6f` и др. Дешифровка — одноразовая, под локом (`FUN_00859ae4`/`FUN_00859c14`).
- **ShadowHook 2.0.1** — встроенный inline-hook фреймворк с верификацией инструкций (`Verify original instruction crashed/failed`, `part_085.c`).
- **KittyMemory** — встроенный парсер `/proc/self/maps` (`sscanf`-циклы, `part_084.c:26859`, `part_085.c:4650`).
- Теги логов: `KOLSON_6`, `NEIZZIR.Login`, `KOLSON_DM`, `KOLSON_WEAPON`, `KOLSON_BOOTSTRAP` (логкат + 64-слотовый ring + прогресс-файл `signal=%d seq=%u`, `part_081.c:1702`), `KOLSON_CUSTOM` (`JNI ready`, `part_042.c:5563` — отдельный `RegisterNatives(7)` для `KolsonCustomBridge`: `nativePrepare/Status/Text/Validate/Snapshot/Decide/Reserve`).

### 1.9 Чего в нативе нет

- **Нет анти-отладки**: grep по `TracerPid`, `prctl`, `root_pkg`, `tracer` в псевдокоде — 0 совпадений.
- Строка `break in debugger` (`part_082.c:14689`) — ImGui dev-оверлей, не защита.
- Нет собственного сканера памяти на чужие хуки сверх описанных выше чеков.

---

## 2. classes8.dex — лаунчер NEIZZIR (KolsonLibrary)

### 2.1 Нативные методы (26 шт., разбор `class_defs` по `ACC_NATIVE`)

- **KolsonLibrary (11)**: `getSecurityReason`, `getSecurityStatus`, `initSecurity`, `isPremiumUser`, `prepareGameStartupNative`, `prepareOptionalLibrary`, `step`, `step1`, `updateScreen`, `updateScreen1`, `verifyEd25519`.
- **KolsonCustomBridge (7)**: `nativeDecide`, `nativePrepare`, `nativeReserve`, `nativeSnapshot`, `nativeStatus`, `nativeText`, `nativeValidate`.
- Прочие: `KolsonMultiTouch.nativeTouch`, `KolsonSystemKeyboard` (5), `NativeDecoder` (`decodeKtxToRgba`, `encodeRgbaToBtxCompressed`).

### 2.2 Цепочка initSecurity — журнал состояния

Маркеры журнала (`classes8.dex.allstrings.txt`):

- `J0_init_requested` (23767), `J1_init_call/failed/return/skipped` (23768–23771), `J2_security_status` (23772), `K2_api_result` (23794), `K3_status_saved` (23795).
- Защита от повторов: `initSecurity duplicate call ignored`, `initSecurity ignored`, `initSecurity ignored: bootstrapState`, `initSecurityAsync: interrupted while waiting` (46518–46529).
- Логи потока: `initSecurity:start/call/return/failed`, русская строка `Java вызвала initSecurity, но отметки в…` (23791), `✅ initSecurity complet` / `❌ initSecurity fail` (53993/54024), `❌ Kolson error`, `❌ JNI entry not found`.
- `getSecurityStatus`/`getSecurityReason` (45863–45864) — JNI-мост в натив (раздел 1.1).

### 2.3 Root- и emulator-детект (строки ~22320–22440)

- **su-пути**: `/data/local/bin/su`, `/data/local/su`, `/data/local/xbin/su`, `/sbin/su`, `/su/bin/su`, `/system/bin/su`, `/system/bin/failsafe/su`, `/system/sd/bin/su`, `/system/xbin/su`.
- **Magisk**: `/system/app/Magisk.apk`, `/system/app/Superuser.apk`, `/data/adb/magisk`, `/data/adb/modules`.
- **Пакеты**: `com.topjohnwu.magisk`, `eu.chainfire.supersu`, `com.koushikdutta.superuser`.
- **Ключи сборки**: `dev-keys`, `test-keys`; `development_settings_enabled`.
- **Эмулятор**: `EMULATOR_WORDS`, `isProbablyEmulator`, `cachedEmulatorHint`, `knownDesktopEmulator`, `/dev/qemu_pipe`, `/dev/socket/qemud`, маркеры microvirt/mumud/nemuVM-prop/houdini/bluestacks/ldplayer/goldfish/ranchu, `ro.mumu.version`, `ro.nemu.version`.

### 2.4 Аттестация и ключи

- **SupportAttestation**: уровни TEE / StrongBox / software, DER-парсинг; маркеры `attestation_denied`, `attestation_failed`, `attestation_package`, `attestedPackageUnknown` (42306–42308).
- **KeyManager**: `VerifyKeyRequest` (привязка к `android_id`) / `VerifyKeyResponse`, `AndroidIdMismatch`, `verifyWithFallback`, `proceedWithSecurityInit`, subscription.
- **Порт 4041** — отдельное соединение подтверждения устройства («устройство подтверждается отдельным соединением на порт 4041»), с диагностикой обхода VPN: `aroundVpn`, `aroundVpnWorked`, `T2_tls_around_vpn`, `WAY_AROUND_VPN`, `auth_around_vpn`, `AROUND_VPN_NOTES` (22678, 40192, 40682, 42244–42246, 42347).

### 2.5 TLS-пиннинг и подписанные конфиги

- `KolsonTlsBridge$PinOnlyTrustManager`; пины `EU_SPKI_SHA256`, `RU_SPKI_SHA256`; префиксы `P256_SPKI_PREFIX`/`X25519_SPKI_PREFIX`; отказ `server key is not the pinned one`.
- Подписанные файлы: `servers.json` + `servers.json.sig` (`SHA256withECDSA`), `launcher-release-v7.json` + `.sig`, `patch_index.json`; fallback'и при битом `servers.json` и отсутствующем `patch_index`.
- `kolson-offset-aead-v7` (AEAD смещений), `EndpointRouter$LastGoodCache$sha256`, `UmbrellaPolicy$sha256`, `UmbrellaManager.checkAccess` с `identity$fingerprint`.
- Санитайз путей и контента: `ResourceMountPolicy`, `ResourceFileSafety` (`Server path escapes its root`), `CustomPayloadValidation`, `Rejecting suspicious native BTX decode` (`BpcArchiveRepository.scanArchives`, «Scanning .bpc archives…»), `StockCacheIdentity` (`resolve$scan`), `CacheValidator`, `ServerAntiCheatZipManager` (применение античит-архивов, доставленных сервером: `renameBySuffix`, `apply`).

### 2.6 Серверный гейт и телеметрия

- **SupportFindings**: ветки `server$gate`, `server$native`, `server$lastNative` (26841–26842, 49995), `authorization$verdict`, exits, launches, environment, androidId, network, storage, VPN.
- **Регэкспы тикетов** (45072–45074): `game ticket posture=0x…findings=`, `game ticket response success=0…reason=`, `game ticket denied`; `client key registration denied code=(\d+)` (45075).
- **Позиция устройства**: `getDevicePostureFlags`, `device posture mask=` (46719).
- **SupportRedactor**: скраб `key|token|ticket|password|secret|android_id|hwid|session|cookie` → `[скрыто` (40847).
- **Диагностика**: `SupportLogcat` (зеркало логката по pid: `logcat.cur.txt`, `logcat.prev.txt`, «Logcat mirror started for pid=»), `SupportExitInfo` (VM crash/ANR), `SupportNativeCrash` (`kolson_crash_last.txt`), `SupportTrace`, `SupportJournal`, `SupportUploader`/`SupportReport`, `SupportEnvironment`, `SupportTlsProbe` (SPKI-handshake), `SupportAnalysis`, `SupportMode`, `SupportLifecycle`.
- **Сканирование**: `wait_library_scan`, `wait_features_not_ready` (42738–42739), `verifyNative` (51727), `bindNative` (42506), `game-files-checksums` (39148), `client_build_id` (23401).
- Мосты: `prepareGameStartupNative` (48991), `getSecurityReason` (45863), `getSecurityStatus` (45864).

---

## 3. classes4.dex — игра bronline (BlackHub)

- **Root/emulator**: `isRooted` (157444), `isEmulator` (157032), `isRunningOnEmulator` (157451), `goldfish` (154722), `ranchu` (163272).
- **Проверка подписей пакетов**: `PkgSignatureVerifier` (72875), `queryPackageSignatureVerified` / `queryPackageSignatureVerifiedWithRetry` (163177), `debug cert rejected`, `debuggable release cert app rejected`, `honorsDebugCertificates`; `UidVerifier` (143602).
- **Покупки**: `PurchaseVerifier` + `PAYMENT_VERIFICATION_URL` (94913) — верификация покупок на сервере.
- **Attestation**: строковые константы FIDO/Google attestation из GMS (102665–102671).
- **Отсутствует**: frida/xposed/magisk/anticheat-строк в этом dex нет.
- Нативных методов 78 — в основном рендер/конфиг/обновления (`JNILib`, `JNIConfig`, `GameRender`), к защите отношения не имеют.

---

## 4. Серверная защита (по клиентским следам; серверного кода в репо нет)

| Механизм | Клиентский след |
|---|---|
| Гейт по позиции устройства | `game ticket posture=0x…findings=`, `getDevicePostureFlags`, `device posture mask=` |
| Регистрация клиентского ключа | `client key registration denied code=…`, `game ticket denied` |
| Доставка политики | `server policy install` / `server policy install failed reason=` / `server policy installed path=` (49992–49994) |
| Блок при оружейном фроде | `connection blocked: status=%s generation=%llu reason=%s`, `weapon_tamper` |
| Сверка файлов | `game-files-checksums`, `client_build_id` |
| Подписанные конфиги | `servers.json.sig`, `launcher-release-v7.json.sig` — `SHA256withECDSA` |
| Пиннинг ключей | `EU_SPKI_SHA256` / `RU_SPKI_SHA256`, `server key is not the pinned one` |
| Доставка античита | `ServerAntiCheatZipManager` (архивы с сервера, применение к клиенту) |
| Fallback-список серверов | Встроенный JSON: `"ip": "85.193.87.60"`, `"serverId": "serverbr"`, `"minimumBuildId": 2026080701`, `"expiresAt": 1817337600`, `"featureMask": 1`, `"port": "7777"`, `"name": "NEIZZIR DM"` (`strings.txt` 7d510+) |

---

## 5. Сводная таблица констант

| Параметр | Значение |
|---|---|
| SHA-256 `libkolson.so` | `cb6ce6260e85c4475785ef19c386d129efb3c2ca82a7d221e9ddb76159bd02db` |
| Build ID `libkolson.so` | `7525fb70c2dbe3fbe5c8d65c7ffa8b33dabab17e` |
| `JNI_OnLoad` | `0x003af140` |
| Ожидаемый build-id клиента | `2d340f144fc487995cd9df12a2aeb7caf686ce6a` |
| Таблица код-сигнатур | `DAT_00189a78`, 17 × 24 байт |
| 5 командных RVA | `+0x219b870`, `+0x219a7d8`, `+0x21293c0`, `+0x219a6e8`, `+0x1fc0028` |
| Ожидаемые указатели команд | `+0x136b718`, `+0x135b0a4`, `+0xdc6608`, `+0x135aebc`, `+0xc5f760` |
| cdn_guard сверка | `base+0x178db38` → `ff8303d1fd7b0aa9`, `f85f0ba9f6570ca9`, `f44f0da9fd830291` |
| Weapon-loader magic | `base+0x18952d4` (`0x6db63bef14000001`, `0x6d022beb6d0133ed`), `+0x182f51c` (`-0x56f584022efc3c01`, `-0x56f3a00756f49806`); хуки @ `0x3be7b88`/`0x3be7bb8` |
| weapon reference | `55 5e 4c 0b`, policy `1`, pointerBits `64` |
| Ватчдог | окно 60 с, сон 25 мс, интервал проверок ≥ 500 мс, 4 проверки |
| XOR-ключи | `0xe3b7d12d950525c1`, `0x95e311bde70dffdb`, `0x7bfd053919dfe721`, `0xe58d7b2159e3913f`, `0x2fb7652f25c9e5ff`, `0x9f501313faf2543`, `0xe290ec80a093dd84`, `0x9799397b50199b9` |
| IP-константы | `85.193.87.60`, `162.19.254.18` |
| Теги | `KOLSON_6`, `NEIZZIR.Login`, `KOLSON_DM`, `KOLSON_WEAPON`, `KOLSON_BOOTSTRAP`, `KOLSON_CUSTOM` |
| Причины отказа | `build_mismatch`, `signature_mismatch`, `command_unreadable`, `command_mismatch`, `command_write_failed`, `inline_install_failed` |

---

## 6. Выводы

1. **Три слоя защиты**: игра (`classes4.dex` — root/emulator, проверка подписей, верификация покупок) → лаунчер NEIZZIR (`classes8.dex` + `libkolson.so` — основной бронированный контур) → верификация самого целевого бинаря игры (`libblackrussia-client.so`).
2. **Ядро нативной защиты** — верификатор `FUN_003ffc54`: build-id + 17 код-сигнатур + 5 командных указателей, затем установка хуков логина; усилен cdn_guard (пролог-сверка по смещению), чеками диапазонов через `/proc/self/maps`, оружейным loader-чеком и ватчдогом, прогоняющим все проверки 60 секунд.
3. **Лаунчер** закрывает периметр снаружи: root/emulator-детект, Key Attestation (TEE/StrongBox), верификация лицензионного ключа с привязкой к `android_id`, TLS-пиннинг EU/RU, ECDSA-подписанные `servers.json`/`launcher-release-v7.json`/`patch_index`, серверный гейт по позиции устройства, телеметрия с редактированием секретов.
4. **Сервер** (по следам): гейт тикета по позиции устройства, регистрация клиентского ключа с кодами отказа, доставка политик и античит-архивов, сверка чексумм/`client_build_id`, блок соединения при `weapon_tamper`.
5. **Чего нет**: анти-отладки (TracerPid/prctl), детекта frida/xposed/magisk в самом `libkolson.so`, серверного кода в репозитории.
