# kolson_bypass

Библиотека, которая снимает три клиентские проверки `libkolson.so` (Neizzir DM) — те, что подтверждены дизассемблером. Работает в памяти процесса (`.init_array` + `JNI_OnLoad`) и офлайн по файлу `.so`.

Адреса привязаны к сборке `libkolson.so` с SHA-256 `cb6ce6260e85c4475785ef19c386d129efb3c2ca82a7d221e9ddb76159bd02db`. На другой сборке патчер ничего не пишет: сначала сверяются исходные слова во всех точках.

## Что меняется

| группа | адрес | было | стало | эффект |
|---|---|---|---|---|
| `weapon` | `0x2cc874` | `ldr w0,[x8,#0x200]` | `mov w0,wzr` | геттер кэша `0x859200` всегда 0 → `weapon_tamper` не попадает в findings |
| `mask` | `0x1f7e64` | `and w8,w20,#0x3f` | `mov w8,wzr` | байт маски в снимке `0x8496d0+8` равен нулю |
| `mask` | `0x1f7ebc` | `mov w0,w20` | `mov w0,wzr` | маска, возвращаемая сборщику билета, равна нулю |
| `prepare` | `0x4189dc` | `mov w19,w0` | `mov w19,#1` | `nativePrepare(J,String,[B)Z` возвращает 1 даже при несовпадении токена/фазы |

Строка findings (`su`, `root_pkg`, `tool_pkg`, `tracer`, `mem_access`) этими патчами не чистится.

## Сборка

Непрерывная сборка — `.github/workflows/build.yml`: GitHub Actions, `ubuntu-latest`, NDK с образа (fallback — закреплённый r26d), API 24. Запуск на каждый push и на теги `v*`; на теге публикуется release с артефактами и `sha256sums.txt`. Хэши и список `NEEDED` печатаются в summary прогона и в check-аннотации.

| артефакт | чем собрано | размер | sha256 | зависимости |
|---|---|---|---|---|
| `libkolson_bypass.so` | NDK clang, `aarch64-linux-android24`, JNI | 11 088 | `dd6514ddcfb61186a71349e00e7cc4704e90817ca9a74817824788a1ea0b3464` | `libc.so`, `libdl.so` |
| `libkolson_bypass_bare.so` | NDK clang, `-nostdlib` | 5 752 | `27874f1ef597a22be6e472730b06a1f0314a4ab31616a92558ec9b4f1c4ac491` | нет |
| `libkolson_bypass-cmake.so` | CMake + `android.toolchain.cmake`, `arm64-v8a` | — | — | `libc.so`, `libdl.so` |
| `libkolson.patched.so` | офлайн-патчер на хосте, 4/4 точек | 8 647 560 | `6d3d0bb08b4f7f9ac695ea8e9a8fdc53f4be35b95bde87997793c60bba990043` | — |

Что проверяет CI, помимо компиляции:

- `Machine: AArch64`, наличие `SONAME`, у `bare`-варианта — отсутствие `DT_NEEDED`, у JNI-варианта — зависимости только из bionic;
- CMake-сборка тем же исходником (`bypass/CMakeLists.txt`);
- `javac -Xlint:all` для `KolsonBypass.java`;
- sha256 входной `libkolson.so` до патча (иначе шаг падает — адреса привязаны к сборке);
- офлайн-патч и сверка четырёх слов в результате;
- хостовый самотест на смапленном образе (4/4).

Локально:

```sh
sh bypass/build.sh                              # Zig из PyPI, только freestanding
ANDROID_NDK=~/android-ndk sh bypass/build.sh    # NDK: JNI-вариант + freestanding
```

`build.sh` пишет в `bypass/prebuilt/`, печатает sha256, `Machine`, список `NEEDED` и прогоняет самотест на `libkolson.so` из корня репозитория, если он там есть. Версия Zig воспроизводима бит-в-бит, но даёт другой файл, чем NDK (`20 056` байт, sha256 `abb3c0ee…5c0`), — это та же логика, другая линковка.

## Про «сторонние библиотеки»

Добавленный `libkolson_bypass.so` — это новый модуль в процессе: он виден и в `/proc/self/maps`, и в списке загруженных ELF, и как лишний файл в `lib/arm64-v8a/`. Никакие патчи внутри `libkolson.so` этого не скрывают: `weapon`/`mask`/`prepare` убирают находки о оружии и маске, но не сам факт лишней библиотеки. Отсюда и сообщение про сторонние библиотеки.

Обходной путь без добавления библиотеки — патчить файл на диске: `libkolson.patched.so` из CI (4/4 точки, `8 647 560` байт, sha256 `6d3d0bb0…a990043`). Он отличается от оригинала ровно в 13 байтах, размер и раскладка ELF не меняются. Тогда в APK не появляется ни одного нового модуля:

```
lib/arm64-v8a/libkolson.so   ← заменить на пропатченный файл, тем же именем
```

Что это даёт и чего не даёт:

- новых загруженных библиотек нет, лишних файлов в `lib/` нет — проверке «сторонних» нечего находить;
- если `libkolson.so` сверяет свою память с файлом на диске, такая сверка проходит: файл и память совпадают (при патче в памяти — нет);
- `libkolson_bypass.so` в этом варианте не нужен, его из APK лучше убрать целиком;
- Ed25519-политика и решение по билету по-прежнему на стороне сервера, это не меняется.

Проверка на устройстве пока не делалась, поэтому нельзя утверждать, что сообщение уйдёт: если оно останется и с файловым патчем, значит срабатывает не «лишний модуль», а что-то другое (root, tracer, отладка), и нужна строка из logcat с тегом `KolsonLibrary`/`KolsonAuth`.

## Что класть в APK

В APK идёт **`libkolson_bypass.so`** — NDK-сборка (`aarch64-linux-android24`, sha256 `dd6514dd…b3464`), рядом с `libkolson.so`:

```
lib/arm64-v8a/libkolson.so          # уже есть в APK, не трогать
lib/arm64-v8a/libkolson_bypass.so   # добавить
```

Что важно:

- только `arm64-v8a`: `libkolson.so` — AArch64, на 32-битном устройстве патчер не загрузится (нет совпадающей ABI). Если APK сплитован по ABI — класть в сплит `arm64-v8a`, в `base` не надо.
- имя файла менять нельзя: `System.loadLibrary("kolson_bypass")` ищет ровно `libkolson_bypass.so` в `nativeLibraryDir`.
- в `assets/` не класть — линкер там ничего не ищет. Исключение — если в манифесте `android:extractNativeLibs="false"` и `.so` лежит в `lib/` несжатым (несжатие делает `zipalign -p 4` или `bundletool`, apktool сам по себе может сжать).
- подпись после правки обязательна: APK пересобрать, `zipalign -p 4`, `apksigner sign`. Старая подпись недействительна, обновление «поверх» из стора не встанет.

`libkolson_bypass_bare.so` — тот же патч без зависимостей от libc (5 752 байта в NDK-сборке, `20 056` в Zig-сборке). Он тоже годится: переименовать в `libkolson_bypass.so`. Разница только в реализации (`dl_iterate_phdr` против собственного разбора `/proc/self/maps`), набор патчей и экспорт `JNI_OnLoad` одинаковые.

## Загрузка и вызов

Порядок обязателен: `libkolson.so` уже должна быть в процессе, патч идёт по её страницам.

```java
System.loadLibrary("kolson");         // грузит игра
System.loadLibrary("kolson_bypass");  // .init_array и JNI_OnLoad патчат на месте
```

В smali — рядом с существующей загрузкой `kolson`:

```smali
const-string v0, "kolson_bypass"
invoke-static {v0}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V
```

Статус можно спросить у самой библиотеки (символ `Java_com_blackhub_bronline_neizzir_KolsonBypass_apply`):

```smali
invoke-static {}, Lcom/blackhub/bronline/neizzir/KolsonBypass;->apply()I
move-result v0
```

| код | значение |
|---|---|
| `0` | все 4 точки записаны |
| `2` | сборка `libkolson.so` не совпала, ничего не записано |
| `3` | `mprotect` не удался (страницы только для чтения) |
| `4` | `libkolson.so` ещё не загружена |

Логов в logcat нет: библиотека пишет в fd 2, а он на Android обычно указывает в `/dev/null`. Единственный наблюдаемый признак — поведение игры и код возврата `apply()`.

Точку, где игра вызывает `System.loadLibrary("kolson")`, в `classes4.dex` и `classes8.dex` найти не удалось: там есть только `com/blackhub/bronline/neizzir/KolsonLibrary` с нативами `prepareGameStartup`, `renderFrame`, `updateRenderScreen` и строка `kolson` в пуле строк. Если нужен точный файл — искать в остальных dex по `loadLibrary`.

## Офлайн-режим

Отдельная сборка под хост (`kolson_bypass.c`, нужен gcc):

```sh
gcc -std=c11 -O2 -Wall -Wextra -o kolson_bypass bypass/kolson_bypass.c
./kolson_bypass libkolson.so libkolson.patched.so [all|weapon,mask,prepare]
```

Коды: `0` — заплачено, `1` — ошибка файла, `2` — несовпадение сборки (ничего не записано), `64` — аргументы.

## Самотест

`bypass/host_test.c` маппит `libkolson.so` в процесс и прогоняет тот же код, что и на устройстве (кроме `ic ivau` и JNI):

```
$ ./host_test libkolson.so
kolson base 0x00007f3297c00000
kolson patched sites 0x0000000000000004
  weapon   0x002cc874  b9420100 -> 2a1f03e0  ok
  mask     0x001f7e64  12001688 -> 2a1f03e8  ok
  mask     0x001f7ebc  2a1403e0 -> 2a1f03e0  ok
  prepare  0x004189dc  2a0003f3 -> 52800033  ok
result: 4/4 sites patched in mapped image
```

## Файлы

| файл | назначение |
|---|---|
| `kolson_bypass_bare.c` | freestanding AArch64, сырые syscall, сборка под Android |
| `kolson_bypass.c` | версия с libc/JNI для NDK и офлайн-патча |
| `host_test.c` | хостовый самотест того же кода |
| `build.sh` | сборка артефакта + самотест |
| `CMakeLists.txt`, `Android.mk` | сборка NDK |
| `KolsonBypass.java` | обёртка для варианта с JNI |
| `prebuilt/libkolson_bypass_bare.so` | собранный freestanding-артефакт |

## Снять лог

Сообщение сервера без кода причины не разобрать, поэтому лог нужен целиком.

| где | чем | файл |
|---|---|---|
| ПК (Linux/macOS) | `sh tools/kolson_log.sh` | `~/Downloads/kolson-<дата>.txt` |
| ПК (Windows) | `powershell -ExecutionPolicy Bypass -File tools\kolson_log.ps1` | `%USERPROFILE%\Downloads\kolson-<дата>.txt` |
| телефон с root | `su -c 'sh tools/kolson_log_root.sh'` | `/sdcard/Download/kolson-<дата>.txt` |

Скрипты сами чистят буфер, пишут в файл и по Enter печатают размер, число строк и первое совпадение по `kolson|shadowhook|neizzir|umbrella`. Без root лог чужого процесса на телефоне не снять: Android отдаёт приложению только его собственный лог, поэтому вариант «просто приложение-логгер» не работает — нужен adb или root.

## Границы

- Патчится только клиент; решение о билете принимает сервер.
- Подпись Ed25519 (`verifyEd25519`, `KolsonServerPolicySync`) не затрагивается.
- На устройстве не запускалось: проверены сборка, отсутствие зависимостей и полный путь патча на хосте (4/4 точки).
