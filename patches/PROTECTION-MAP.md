# Карта защиты NEIZZIR (клиент `com.br.top`, 16.117.0{1619})

Сводный разбор: какие механизмы защиты существуют, где исполняются, чем доказаны и
что из них решает допуск. Только статический разбор артефактов + один дамп трафика.
Отметки достоверности: **[код]** — видно в инструкциях/классах, **[трафик]** — видно в
`neizzir.pcap`, **[не доказано]** — вывод по косвенным признакам.

Артефакты: `libkolson.so` (SHA-256 `cb6ce626…`, Build ID `7525fb70…`),
`classes4.dex`, `classes8.dex`, Ghidra-экспорт `libkolson-v2-decompiled.zip`,
`neizzir.pcap` (85 с). APK целиком и `libblackrussia-client.so` / `libKorolevInc.so`
отсутствуют — по ним выводов нет.

---

## 1. Слои

| # | Слой | Механизм | Что проверяет | Доказательство | Кто решает |
|---|---|---|---|---|---|
| 0 | Подпись пакета | `PackageManager` / `SupportAttestation.ownSignatureDigests` | что APK собран из этого пакета | [код] | локально |
| 1 | Ключ | `POST /api/verify`, `KeyManager` | ключ + `android_id` + `device` → `is_key/is_premium/is_subscribed` | [код], [трафик: TLS к `cdn.kolson.online`] | **сервер** |
| 2 | Каталог серверов | `servers.json` + `.sig`, `POLICY_PUBLIC_KEY`, `verifyNative([B,[B)Z` | подпись каталога | [код] | локально (но подпись их ключом) |
| 3 | Целостность контента | `CacheValidator` (177 файлов, вайтлист), `ServerAntiCheatZipManager` (`NEIZZIR.bpc`) | хеши/размеры файлов игры | [код], [лог устройства] | локально |
| 4 | Сторонние модули | `LibNeizzir` скан `1NEIZZIR/Modules/arm64`, `SupportAnalysis$Output.nativeTrail` | наличие/совместимость внешних модулей | [код], [лог] | локально |
| 5 | Нативная либа | 12 проверок в `libkolson.so` (см. §3) | ELF/подпись/команды/адреса клиента, `inotify` на `/proc/self/mem` | [код] | локально |
| 6 | Транспорт | `KolsonTlsBridge`: `pinForHost`, `PinOnlyTrustManager`, SNI `kolson.online`, `constantTimeEquals` | сертификат сервера для `85.193.87.60` / `162.19.254.18` | [код] | локально |
| 7 | Posture | `SupportAttestation` (tee/strongbox/software), `getDevicePostureFlags`, `isProbablyEmulator`, `networkOutsideVpn` | состояние устройства, эмулятор, VPN | [код] | **[не доказано]**, куда уходит |
| 8 | Серверный допуск | билет (`game ticket …`), `minimumBuildId 2026080701`, `serverId serverbr`, `id 93` | допуск к `85.193.87.60:7777` | [код: конфиг в либе], [трафик: 7777 идёт] | **сервер** |

---

## 2. Ключ (слой 1)

- `KeyManager.PRIMARY_URL/BACKUP_URL` → `https://cdn.kolson.online/api`, `https://cdnru.kolson.online/api`, путь `/verify`.
- Запрос `VerifyKeyRequest{key, android_id, device}`; `android_id` = `Settings.Secure.android_id`, при пустом — `DeviceIdentity.fallback()` (AndroidKeyStore `EC` → SHA-256 → префикс `fa11`); `device` = `Build.MODEL`.
- Ответ `VerifyKeyResponse{is_key, is_premium, is_subscribed, message}`; исходы `invalid_key / android_id_mismatch / bad_request / unauthorized / require_subscription / server_error / network`.
- Статус: `saveStatusToFile` → `files/NEIZZIR/status.txt`; читатели — `SwitchBinder.isPremium`, `MenuFragment.isPremium`, `LauncherStatusFormatter.readKeyStatus`, `KeyManager.handleKeyVerificationResult`.
- Резервные эндпоинты (`EndpointGroup`): `http://85.193.87.60:5012`, `http://162.19.254.18:5012`.
- **[трафик]** реально наблюдается TLS-сессия к `cdn.kolson.online` (104.21.77.64, Cloudflare) и к `cdnru.kolson.online` (85.193.87.60:443). Тела не читаются (TLS 1.3).
- Привязка ключа к `android_id` — серверная: клиент только передаёт значение и разбирает ответ.

## 3. Нативная либа (слой 5)

Подробная таблица адресов — в `PROTECTION-ANALYSIS.md`. Сводка: сверка ELF-заголовка и
GNU Build ID клиента (`0x2ffc54`), таблица 17 сигнатур по `0x89a78`, проверка читаемости
и префиксов путей модуля (`0x2ccb78`), принадлежность отображения `libblackrussia-client.so`
(`0x30038c`), `cdn_guard` (`0x2feb44`), inotify-поток по `/proc/self/mem` (`0x1ff4e8`),
`getSecurityReason` (`0x3b08dc`, всегда пустая строка), ShadowHook как движок хуков.

Важно: в `libkolson.so` нет ни сокетов, ни `connect/sendto/recvfrom`, ни проверки ключа —
все сетевые проверки живут в dex. Либа проверяет **целостность окружения**, а не лицензию.

## 4. Каталог и транспорт (слои 2, 6)

- `KolsonServerPolicySync.sync` → `download` → `verifyNative([B,[B)Z` с `POLICY_PUBLIC_KEY`;
  `isAllowedUrl` пропускает только `https` и два хоста с путём `/servers.json`.
- `KolsonTlsBridge.open` → `pinForHost(host)` → `open`/`openOnce(pin)`;
  `pinForHost` сравнивает `equals("85.193.87.60")` / `equals("162.19.254.18")`, иначе `null`;
  SNI всегда `kolson.online`; сравнение через `constantTimeEquals` (разная длина → `false`).
- Вне нативного моста пиннинга нет: `CertificatePinner` в dex — 0 совпадений.
- **[трафик]** в дампе: TLS к `cdn.kolson.online`, `cdnru.kolson.online`, `api.blackrussia.online`,
  `dl.blackcdn.me`, `app.adjust.com`, `api.helpshift.com`, `crashlyticsreports-pa.googleapis.com`.

## 5. Контент и модули (слои 3, 4)

- `CacheValidator`: `state=VALID`, 177 файлов, 0 проблем; несовпадение размеров для
  `common.bpc`, `gui.bpc`, `jsons/client-jsons.zip` игнорируется по вайтлисту.
- `ServerAntiCheatZipManager`: архив `files/NEIZZIR/NEIZZIR.bpc` — в логе «Archive not found».
- `LibNeizzir`: `1NEIZZIR/Modules/arm64` — в логе «не найдены или несовместимы».
- `SupportAnalysis` собирает `statusTxt`, `securityStatus`, `nativePremium`, `libraryLoaded`,
  `pid`, `logcat`, `journal` и формирует вывод «где остановилось» — это диагностика, не защита.

## 6. Серверный допуск (слой 8)

- Конфиг в либе (`0x7d645`): `85.193.87.60:7777`, `serverId serverbr`, `minimumBuildId 2026080701`, `id 93`, имя `NEIZZIR DM`; строка `connection blocked` (`0x38e5f0`).
- Клиент запрашивает билет; разбор ответа — коды `SupportFindings.server`: `game ticket state=`,
  `game ticket posture=`, `game ticket response success=0…reason=`, `ticket discarded`,
  `ticket command not sent`, `admission trusted=`. Причины без билета: `wait_library_scan`,
  `skip_admission_untrusted`, `skip_auth_client_unavailable`, `skip_nickname_*`, `wait_features_not_ready`.
- **[трафик]** UDP 7777: `04 42 52` (запрос соединения) → `07 00` → обмен `e3` подтверждениями →
  клиентский пакет 105 байт (`00 80 2e 80 60 0c …`) → поток состояния мира 512–538 байт.
  Плотность растёт с 15 до 163 пакетов/с — сессия живая, отказа в открытом виде нет.
- WebSocket `5012/fast/ws/notifications` — только presence (`{"type":"presence","status":"online","id":"b5c1063c3a04f5d2"}` ↔ `{"type":"ack","status":"online"}`), к допуску отношения не имеет.

---

## 7. Кто что решает

| вопрос | решает | чем обосновано |
|---|---|---|
| «премиум» в интерфейсе | клиент, по `status.txt` | [код] `readKeyStatus`, `isPremium` |
| действителен ли ключ | сервер `/api/verify` | [код] привязка к `android_id`, [трафик] TLS-сессия |
| подлинность каталога серверов | криптография их ключом | [код] `verifyNative` + `POLICY_PUBLIC_KEY` |
| целостность файлов игры | клиент | [код] `CacheValidator` |
| допуск на DM | сервер | [код] билет + `minimumBuildId`; [трафик] 7777 |

## 8. Открытые вопросы (данных нет)

1. Где формируются строки `game ticket …` / `[dm-diag] …`: в `classes4.dex`, `classes8.dex`,
   `libkolson.so` и Ghidra-экспорте производителей нет. Остальные dex из APK не разбирались
   (APK отсутствует), поэтому вопрос не закрыт.
2. Уходит ли posture/attestation на сервер: классы есть, факта передачи в трафике нет.
3. Что именно сервер считает «допуском»: содержимое 7777 и TLS зашифровано.
4. `libblackrussia-client.so` и `libKorolevInc.so` не приложены — проверки внутри них
   и источник краша `+0x16d22a4` не разобраны.
