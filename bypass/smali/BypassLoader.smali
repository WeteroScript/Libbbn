# BypassLoader.smali
# Отдельный класс для загрузки libkolson-bypass.so с уведомлением через Toast.
#
# Использование: вызовите из любого места (например, MainActivity.onCreate):
#   Lcom/blackhub/bronline/bypass/BypassLoader;->init(Landroid/content/Context;)V
# Передайте this (Activity/Application) в качестве Context.

.class public Lcom/blackhub/bronline/bypass/BypassLoader;
.super Ljava/lang/Object;
.source "BypassLoader.java"

# --- Константы строк ---
.field private static final java.lang.String LIB_NAME:Ljava/lang/String; = "kolson-bypass"
.field private static final java.lang.String MSG_LOADED:Ljava/lang/String; = "Библиотека загружена"
.field private static final java.lang.String MSG_ERROR:Ljava/lang/String; = "Ошибка загрузки библиотеки"
.field private static final java.lang.String TAG:Ljava/lang/String; = "BypassLoader"

# --- Публичный метод инициализации ---
.method public static init(Landroid/content/Context;)V
    .registers 3
    .param p0, "context"    # Landroid/content/Context;

    # Пытаемся загрузить нативную библиотеку
    const-string v0, Lcom/blackhub/bronline/bypass/BypassLoader;->LIB_NAME:Ljava/lang/String;

    .try_start :
        invoke-static {v0}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V
    .try_end :
    .catch Ljava/lang/UnsatisfiedLinkError; {:try_start_0 .. :try_end_0} :catch_load_fail

    # --- Успех ---
    const-string v0, Lcom/blackhub/bronline/bypass/BypassLoader;->MSG_LOADED:Ljava/lang/String;
    invoke-static {v0, p0}, Lcom/blackhub/bronline/bypass/BypassLoader;->showToast(Ljava/lang/String;Landroid/content/Context;)V
    return-void

    .end try

:catch_load_fail
    move-exception v1
    const-string v0, Lcom/blackhub/bronline/bypass/BypassLoader;->MSG_ERROR:Ljava/lang/String;
    invoke-static {v0, p0}, Lcom/blackhub/bronline/bypass/BypassLoader;->showToast(Ljava/lang/String;Landroid/content/Context;)V
    return-void

.end method

# --- Вспомогательный метод показа Toast ---
.method private static showToast(Ljava/lang/String;Landroid/content/Context;)V
    .registers 4
    .param p0, "message"    # Ljava/lang/String;
    .param p1, "context"    # Landroid/content/Context;

    # Toast.makeText(context, message, Toast.LENGTH_SHORT)
    const/4 v2, 0x1             # Toast.LENGTH_SHORT = 1

    invoke-static {p1, p0, v2}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;
    move-result-object v0

    # toast.show()
    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    return-void
.end method
