# Где искать причину отказа NEIZZIR DM (по dex, сборка `classes8.dex`)

Разбор адмишена DM целиком живёт в dex, а не в `libkolson.so`. Ниже — проверенные
по `classes8.dex` (androguard, `DEX` + `Analysis`) источники данных, теги и шаблоны.
Все ссылки на классы/методы — реальные имена из dex, не реконструкция.

## 1. Источники данных, которые читает разбор

| Источник | Класс / метод | Путь на устройстве | Что внутри |
|---|---|---|---|
| Зеркало logcat | `SupportLogcat.start(Context)` → `SupportLogcat$start$2.invoke()` | `files/support/logcat.cur.txt`, `logcat.cur.1.txt`, `logcat.prev.txt` | полный **нефильтрованный** logcat, `ProcessBuilder("logcat","-v","threadtime")`, `redirectErrorStream(true)` |
| Журнал этапов | `SupportJournal.init/write/readLines` | `files/support/journal.jsonl` | строки `{"t","up","pid","stage","ok",...}`, поле `stage` |
| Отчёт | `SupportReport.build(Context)` | `files/support/neizzir-support-<yyyyMMdd-HHmmss>.zip` | `report.json`, `journal.jsonl`, `logcat.txt`, `exit_info.json`, `anr_trace.txt`, `java_crash.txt`, `REDACTION.txt` |
| Текст статуса | `SupportReport.build` | `files/NEIZZIR/status.txt` | статус ключа от лаунчера |

`SupportFindings.server(Input, List)` получает `Input.getLogcat()` — это **хвост**
зеркала logcat (`SupportLogcat.collect(Context, int)` → `SupportLogcat.tail(File, int)`,
метки `текущий сеанс`, `текущий сеанс, начало`, `прошлый сеанс`).
Значит фильтр `adb logcat -s ...` для этой задачи вреден: разбор видит строки,
которые `-s` выбрасывает.

## 2. Теги

| Тег | Кто печатает | Уровень |
|---|---|---|
| `NEIZZIR.Support` | `SupportLifecycle.write(String, Map)` → `android.util.Log.w("NEIZZIR.Support", …)` | W |
| `NEIZZIR.Login` | `KolsonTlsBridge.getPlayerNickname()` (`nickname bridge length=`, `nickname bridge failed:`) | — |
| `KOLSON`, `KOLSON_AUTH`, `KOLSON_BOOTSTRAP`, `KOLSON_CUSTOM`, `KOLSON_CUSTOM_MAP` | список тегов из `SupportAnalysis.<clinit>` | — |
| `KOLSON_DM` | libkolson.so, смещение строки `0x700bc` | — |

`KOLSON_DM` в либе стоит вплотную к единственному формату `connection blocked: status=%s generation=%llu reason=%s`
(`0x700fe`). То есть отсутствие строк `KOLSON_DM` в логе означает только «вердикт
блокировки не печатался», а не «адмишен не проходил».

## 3. Шаблоны, по которым `SupportFindings.server` ставит диагноз

| Шаблон (regex) | Смысл |
|---|---|
| `\[dm-diag\] ([^\n]+)` | сырые строки диагностики DM |
| `game ticket state=(\S+)` | состояние билета |
| `game ticket posture=0x([0-9a-fA-F]+) findings=([^\n]*)` | маска posture + находки |
| `game ticket response success=0[^\n]*reason=([^\n]*)` | сервер отказал, причина в `reason` |
| `game ticket denied` | отказ выдачи |
| `ticket discarded` | билет получен, но отброшен |
| `ticket command not sent` | команда с билетом не ушла |
| `game ticket command RPC sent[^\n]*attempt=(\d+)/(\d+)` | попытка N из M |
| `admission trusted=` | итог проверки доверия |

## 4. Коды находок (id) и их текст

`dm_list` / `dm_list_ok` — «Сервера NEIZZIR DM нет в списке игры» / «Список серверов: что сделала библиотека».
`dm_entry` / `dm_entry_sent` — «Сервер NEIZZIR DM не подтверждает устройство» / «Билет на сервер NEIZZIR DM отправлен».

Причины, по которым билет **не запрашивался** (строки-коды в dex):

- `wait_library_scan` — «не завершилась проверка сторонних библиотек»;
- `skip_admission_untrusted` — «авторизация устройства не подтверждена (базовый режим)»;
- `skip_auth_client_unavailable` — «клиент авторизации не создан»;
- `skip_nickname_empty` / `skip_nickname_too_long` / `skip_nickname_invalid` — «ник не подходит»;
- `wait_features_not_ready` — «библиотека не закончила установку хуков к моменту подключения».

Причины отказа в списке серверов: `catalog`, `usableEntries`, `protectedServerListed`,
`catalogVisible` (+`nativeDir`/`filesDir`), `toggle` (`dm_list`: «переключатель NEIZZIR DM
в лаунчере выключен (с root лаунчер выключает его сам)»), `policy` (`assetPresent`,
`anyExpired`, «срок записи в подписанном списке серверов истёк»).

Причины установки хуков: `client_setup_early_untrusted`, `client_setup_early_timeout`,
`server_list_hook_early_failed`, `login_hooks:build_mismatch` («версия игры не совпадает…»),
`android_id_nonstandard`, `android_id_unavailable`, `android_id_blank`,
`G1_game_create` + `server_list_hook_early_ok`.

## 5. Чего в присланных артефактах нет

Строки-производители `game ticket …` и `[dm-diag] …` **не найдены**:

- `classes8.dex`: `game ticket` — 5 вхождений, все внутри `SupportFindings.server` как regex;
- `classes4.dex`: 0;
- `libkolson.so`: 0 байтовых вхождений `dm-diag`, `game ticket`, `admission trusted`.

Вывод: печатает их компонент, которого в наборе нет (другой dex APK или другая
нативная библиотека). Поэтому по этим двум файлам dex нельзя указать строку кода,
которая ставит вердикт, — только перечень условий, которые разбор проверяет.

## 6. Ключ и билет — разные вещи

| Что | Кто проверяет | Где видно |
|---|---|---|
| Ключ (`key` + `android_id` + `device`) | сервер автора по `POST /api/verify` (`https://cdn.kolson.online/api/`, зеркала `85.193.87.60:5012`, `162.19.254.18:5012`), ответ `VerifyKeyResponse{is_key,is_premium,is_subscribed,message}` | `files/NEIZZIR/status.txt`, лог `Status saved: Premium` |
| Билет на DM | сервер авторизации; клиент передаёт posture и находки | `game ticket posture=0x… findings=…`, `game ticket denied`, `game_ticket_posture_denied` |
| Соединение с DM | библиотека: `direct join endpoint=%s:%u valid=%d`, TLS-мост `KolsonTlsBridge` | `KOLSON_DM`, `KolsonAuth` |

`KolsonTlsBridge` (dex8) — это транспорт: TLS 1.3/1.2, SNI `kolson.online`, пиннинг
ключа сервера для `85.193.87.60` / `162.19.254.18` (`pinForHost`, `openOnce` →
`server key is not the pinned one`), attested-ключ в `AndroidKeyStore` (`tee`,
`strongbox`, `software-compat`), `getDevicePostureFlags()` (su-пути, `magisk`,
`test-keys`), `installServerPolicy()` (`kolson/servers.json[.sig]` → `NEIZZIR/policy`).
Вызовов `KolsonTlsBridge.open(...)` в `classes4.dex`/`classes8.dex` нет — мост
дёргает нативная сторона либо компонент, которого в наборе нет.

Ключ в DM-соединение не попадает: в либе проверки ключа нет (§7 `PROTECTION-ANALYSIS.md`),
сети у либы нет. То есть «сервер проверяет по ключу» верно только для `/api/verify`;
сам DM-сервер видит билет, а не ключ.

## 7. Как снимать лог правильно

```sh
adb logcat -c
adb logcat -v threadtime > dm.log          # без -s
# в игре: список серверов -> NEIZZIR DM -> подключиться, ~60 c
grep -Ea "game ticket|admission trusted|dm-diag|NEIZZIR DM|dm_list|dm_entry|KOLSON_DM|NEIZZIR.Support" dm.log
```

Зеркало и отчёт (если сборка debuggable):

```sh
adb shell run-as com.br.top ls -l files/support
adb exec-out run-as com.br.top cat files/support/logcat.cur.txt > logcat.cur.txt
adb exec-out run-as com.br.top cat files/support/journal.jsonl  > journal.jsonl
adb exec-out run-as com.br.top cat files/support/neizzir-support-*.zip > support.zip
```

`logcat.cur.txt` — ровно тот текст, который разбирает `SupportFindings`, поэтому
ответ «билет не запрашивался / отказ posture / отказ сервера» будет виден в нём
дословно, без догадок.

## 8. Почему подмена хоста (в т.ч. поддомен) не проходит

Проверено по `classes8.dex`, `KolsonTlsBridge`:

| Механизм | Метод | Факт |
|---|---|---|
| Таблица пинов по точному имени хоста | `pinForHost(String)` | `equals("85.193.87.60")` → `RU_SPKI_SHA256`, `equals("162.19.254.18")` → `EU_SPKI_SHA256`, иначе `null` |
| Проверка до рукопожатия | `KolsonTlsBridge$PinOnlyTrustManager.checkServerTrusted` | `SHA-256(publicKey.encoded)` сравнивается с пином; при несовпадении `server pin mismatch`, при ошибке `server pin check failed`, пустая цепочка → `empty server certificate chain` |
| Проверка после рукопожатия | `openOnce(...)` | повторное сравнение `SHA-256(SPKI)` через `constantTimeEquals`; при несовпадении `server key is not the pinned one`, без сертификата `no server certificate` |
| Имя в TLS | `applyServerName(SSLSocket)` | SNI **всегда** `kolson.online`, независимо от адреса |
| Список серверов | `KolsonServerPolicySync` | `servers.json` + `servers.json.sig`, `POLICY_PUBLIC_KEY`, подпись проверяется нативом (`verifyNative([B,[B)Z`), затем `isAllowedUrl` |
| Установка политики | `KolsonTlsBridge.installServerPolicy()` | копирует `kolson/servers.json[.sig]` в `NEIZZIR/policy`, причины `no_context` / `rename_policy` / `rename_signature` |

`constantTimeEquals` при разной длине массивов сразу возвращает `false`, поэтому
для неизвестного хоста (`pin == null`) проверка не проходит — соединение падает,
а не «принимается как доверенное». Итог: поддомен/свой хост не даёт ни валидного
пина, ни валидной подписи каталога.

Отдельно: решение о входе принимает DM-сервер, а не клиент. Даже полностью
«свой» сервер в каталоге — это другой сервер, билет на чужой DM он не выдаёт.
