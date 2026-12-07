# Что и куда отправляет клиент (classes8.dex)

Разбор `classes8.dex` через androguard: поля классов, строковые константы методов, xrefs строк. Файл `libkolson.so` к этим отправкам отношения не имеет — в нём нет ни сокетов, ни HTTP.

## Авторизация ключа: POST /api/verify

- `KeyManager` (`com.blackhub.bronline.neizzir.activities.main.util.KeyManager`): поля `PRIMARY_URL`, `BACKUP_URL`, `KEY_LEN`, таймауты, `KEY_PREFERENCES_NAME`, счётчик `successfulChecks`.
- Запрос — `KeyManager$VerifyKeyRequest`: поля `key`, `android_id`, `device`. Ответ — `KeyManager$VerifyKeyResponse`: `is_key`, `is_premium`, `is_subscribed`, `message`.
- Путь в строках dex: `/verify`, база `https://cdn.kolson.online/api` и `https://cdnru.kolson.online/api`.
- Резервные адреса (`EndpointGroup.<clinit>`): `http://85.193.87.60:5012`, `http://162.19.254.18:5012` — те же IP, что в списке серверов.
- Результаты, которые разбирает `KeyManager.handleKeyVerificationResult`: `invalid_key`, `android_id_mismatch`, `bad_request`, `unauthorized`, `require_subscription`, `server_error`, `network`. Логи: `K2_api_result`, `K3_status_saved`, `J0_init_requested`.
- Статус сохраняется в `saveStatusToFile` → каталог `files/NEIZZIR`.

## Откуда берётся `android_id` и `device`

- `DeviceIdentity.current(context)` — `Settings.Secure` ключ `android_id`.
- `DeviceIdentity.fallback()` — ключ `EC` в `AndroidKeyStore`, `SHA-256` от `getEncoded()`, затем `derive([B)` — `SHA-256` и префикс `fa11`.
- `KeyManager.startDoubleVerification` и `activatePurchasedKey` подставляют `Build.MODEL` как `device`.
- `KeyManager.proceedWithSecurityInit(key, androidId, deviceName)` — шаг после успешной проверки, лог `J0_init_requested`.

## Политика серверов

`KolsonServerPolicySync`: `POLICY_URLS` = `https://cdn.kolson.online/servers.json` и `https://cdnru.kolson.online/servers.json`, подпись `.sig`, `POLICY_PUBLIC_KEY`, `verifyNative([B,[B)Z` через JNI `kolson`, allowlist в `isAllowedUrl` (только `https`, только эти два хоста и пути `/servers.json`).

## Что из этого можно резать и что это даёт

| вырезать | следствие |
| --- | --- |
| вызов `/verify` | ключ не проверяется; но DM-сервер выдаёт билет только после подтверждённой авторизации (`SupportFindings.server`), поэтому вход не появится |
| разбор ответа (`android_id_mismatch` и т. п.) | сообщение исчезнет, доступ не появится: решение принимает сервер |
| `KolsonServerPolicySync.sync` | пропадёт проверка подписи `servers.json`; список серверов останется вшитым в `libkolson.so` |

Практический вывод: единственное, что реально мешает — привязка ключа к `android_id` и выдача билета на сервере. Ни то, ни другое не решается правкой `libkolson.so`; правка dex убирает только локальные сообщения.

## Ограничения разбора

- APK нет: `classes4.dex`/`classes8.dex` разбирались отдельно, порядок загрузки и `resources.arsc` не проверялись.
- Тела методов читались по инструкциям и строкам; полноценного декомпилятора (jadx) в среде нет, поэтому Kotlin-логика восстановлена частично — по константам, полям и вызовам.
