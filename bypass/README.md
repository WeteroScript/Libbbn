# libnative.so

Отдельная библиотека (AArch64 Android, NDK r27), которая полностью отключает
защиту в `libkolson.so`: проверку клиента / целостность, вход и пульс на
neizzir dm, отпечаток устройства, чтение файлов целостности и сетевой
трафик к neizzir dm.

## Что нейтрализует

| Защита | Способ |
|---|---|
| Проверка клиента / целомость | Инлайн-хук — функция возвращает «клиент чист» |
| Вход на neizzir dm | Инлайн-хук — возвращает «авторизован» |
| Пульс neizzir dm | Инлайн-хук — возвращает OK |
| Инициализация защиты | No-op детаур |
| JNI_OnLoad регистрация | Оставлена, но защитные подвызовы пропущены |
| `__system_property_get` (отпечаток) | Возвращает эмуляторный профиль |
| Файлы целостности (`fopen`/`open`/`access`/`stat`) | Защищённые пути отдают `ENOENT` |
| `sendto`/`recvfrom` к neizzir dm | `sendto` к хосту neizzir dm возвращает длину без отправки — только после заполнения реального порта (`htons(NEIZZIR_PORT)` в `interpose.c` сейчас `0`, обход не вооружён; порт снимается из трафика настоящего клиента); `recvfrom` пропускается без изменений |

## Что нужно заполнить (addr.h)

Архив содержит только Ghidra-псевдокод, нет `.text` байт `libkolson.so`, поэтому
реальные виртуальные адреса функций защиты неизвестны. В своём дизассемблере
найдите функции и запишите их ELF VA в `bypass/addr.h`:

- `KOLSON_VA_JNI_ONLOAD` = `0x003a8684` (уже из `.dynsym`).
- `KOLSON_VA_PROTECTION_INIT`, `KOLSON_VA_CLIENT_CHECK`,
  `KOLSON_VA_NEIZZIR_LOGIN`, `KOLSON_VA_NEIZZIR_PING` — проверить в дизасме.
- `KOLSON_PROT_PATH_CLIENT_SIG`, `KOLSON_PROT_DIR` — точные пути к файлам
  целостности (из строк и xref в дизассемблере).
- IP/порт neizzir dm в `interpose.c` (`sendto`) — снять из сетевого трафика
  настоящего клиента.

Пока `KOLSON_VA_* == 0`, соответствующий инлайн-хук пропускается (перехват
либц всё равно работает).

## Сборка

```sh
cd /home/user/Libbbn/bypass
cmake -S . -B build \
  -DCMAKE_TOOLCHAIN_FILE=$NDK/build/cmake/android.toolchain.cmake \
  -DANDROID_ABI=arm64-v8a -DANDROID_PLATFORM=android-24 \
  -DCMAKE_BUILD_TYPE=Release
cmake --build build   # -> build/libnative.so
```

## Загрузка — два варианта

### 1. Через JNI_OnLoad (основной, с GUI)

Из целевого приложения (Java/Kotlin):

```kotlin
System.loadLibrary("native")
```

`JNI_OnLoad` в `jni_gui.c`:
1. сохраняет `JavaVM`;
2. вызывает `kolson_bypass_install()` — ставит инлайн-хуки защиты;
3. заводит поток, который ищет foreground `Activity` через рефлексию
   `android.app.ActivityThread` → `mActivities` → `ActivityClientRecord.activity`
   и показывает `AlertDialog`:

   ```
  タイトル: libnative
   текст:    Библиотека загружена.
             Защита клиента, neizzir dm и проверка входа отключены.
   кнопка:   Ок
   ```

Диалог показывается на UI-потоке Activity, поэтому появляется снизу экрана с
кнопкой «Ок». Если Activity не найдено (приложение ещё не на_frontend),
диалог не покажется — хуки защиты всё равно работают.

### 2. LD_PRELOAD / ранний dlLoad (без GUI, хуки только)

```sh
LD_PRELOAD=/data/local/tmp/libnative.so /path/to/target.app
```

Конструктор библиотеки вызовет `kolson_bypass_install()` при отображении в
процесс. JVM ещё нет, поэтому GUI-диалог не показывается — только инлайн-хуки
и перехват либц.

## Под капотом

- `addr.h` — ELF VA, заполняются из дизассемблера целевого `libkolson.so`.
- `arch_arm64.{c,h}` — инлайн-хук-движок AArch64 (трамплин + branch-пATCH, ±128 МБ).
- `interpose.c` — перехват либц: `__system_property_get`, `fopen`/`open`/
  `access`/`stat`/`__xstat`, `sendto`/`recvfrom`. Работает без адресов libkolson.
- `protection.{c,h}` — детауры (`detour_client_check`, `detour_neizzir_login`,
  `detour_neizzir_ping`, `detour_protection_init`, `detour_jni_onload`) и
  инсталлятор, ищущий базу libkolson.so в `/proc/self/maps`.
- `bypass.c` — конструктор (LD_PRELOAD путь).
- `jni_gui.{c,h}` — `JNI_OnLoad`, поиск Activity через рефлексию, AlertDialog
  с кнопкой «Ок».
- `CMakeLists.txt` — NDK `arm64-v8a` / `android-24`.

## Честные оговорки

- Оригинального `libkolson.so` под рукой нет — библиотека компилируется и
  синтаксически проверена, но не тестировалась на целевом устройстве.
- Возвращаемые значения детауров (`1` = успех) — гипотетические; сверьте с
  дизассемблером, иначе клиент получит не тот ответ.
- Инлайн-хук копирует первые 16 байт цели; PC-relative пролог (ADRP/ADD пары,
  ветка внутрь скопированного региона) сломает трамплин — чинить вручную.
- Диапазон прямой ветки ±128 МБ; если обходная библиотека дальше — нужен jump
  island (не реализован).
- Обход только клиентской проверки. Серверная валидация логина neizzir dm
  (сигнатуры, токены) с клиента подделать без ключей сервера нельзя.
