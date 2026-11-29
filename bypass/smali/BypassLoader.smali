# BypassLoader.smali
# Класс для загрузки libnative.so с уведомлениями и логированием ошибок.
#
# Использование: вызовите из любого места (например, MainActivity.onCreate):
#   Lcom/blackhub/bronline/bypass/BypassLoader;->init(Landroid/content/Context;)V
# Передайте this (Activity/Application) в качестве Context.

.class public Lcom/blackhub/bronline/bypass/BypassLoader;
.super Ljava/lang/Object;
.source "BypassLoader.java"

.field private static final LIB_NAME:Ljava/lang/String; = "native"
.field private static final MSG_LOADING:Ljava/lang/String; = "Загрузка библиотеки native..."
.field private static final MSG_LOADED:Ljava/lang/String; = "Библиотека native загружена"
.field private static final MSG_ERROR:Ljava/lang/String; = "Ошибка загрузки библиотеки native"

.method public static init(Landroid/content/Context;)V
    .registers 8
    .param p0, "context"

    .line 10
    sget-object v0, Lcom/blackhub/bronline/bypass/BypassLoader;->LIB_NAME:Ljava/lang/String;

    .line 12
    sget-object v1, Lcom/blackhub/bronline/bypass/BypassLoader;->MSG_LOADING:Ljava/lang/String;
    invoke-static {v1, p0}, Lcom/blackhub/bronline/bypass/BypassLoader;->showToast(Ljava/lang/String;Landroid/content/Context;)V

    .line 15
    .try_start :try_load
    invoke-static {v0}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V
    .try_end :try_load
    .catch Ljava/lang/Throwable; {:try_load .. :try_load} :catch_load

    .line 20
    sget-object v0, Lcom/blackhub/bronline/bypass/BypassLoader;->MSG_LOADED:Ljava/lang/String;
    invoke-static {v0, p0}, Lcom/blackhub/bronline/bypass/BypassLoader;->showToast(Ljava/lang/String;Landroid/content/Context;)V

    return-void

:catch_load
    move-exception v1

    .line 25
    sget-object v0, Lcom/blackhub/bronline/bypass/BypassLoader;->MSG_ERROR:Ljava/lang/String;
    invoke-static {v0, p0}, Lcom/blackhub/bronline/bypass/BypassLoader;->showToast(Ljava/lang/String;Landroid/content/Context;)V

    .line 30
    const-string v2, "Download"
    invoke-static {v2}, Landroid/os/Environment;->getExternalStoragePublicDirectory(Ljava/lang/String;)Ljava/io/File;
    move-result-object v2

    const-string v3, "bypass_error.txt"
    new-instance v4, Ljava/io/File;
    invoke-direct {v4, v2, v3}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    new-instance v5, Ljava/io/FileWriter;
    invoke-direct {v5, v4}, Ljava/io/FileWriter;-><init>(Ljava/io/File;)V

    const-string v6, "Bypass load failed\nLibrary: "
    invoke-virtual {v5, v6}, Ljava/io/FileWriter;->write(Ljava/lang/String;)V

    sget-object v6, Lcom/blackhub/bronline/bypass/BypassLoader;->LIB_NAME:Ljava/lang/String;
    invoke-virtual {v5, v6}, Ljava/io/FileWriter;->write(Ljava/lang/String;)V

    const-string v6, "\nError: "
    invoke-virtual {v5, v6}, Ljava/io/FileWriter;->write(Ljava/lang/String;)V

    invoke-virtual {v1}, Ljava/lang/Throwable;->getMessage()Ljava/lang/String;
    move-result-object v6
    invoke-virtual {v5, v6}, Ljava/io/FileWriter;->write(Ljava/lang/String;)V

    const-string v6, "\n"
    invoke-virtual {v5, v6}, Ljava/io/FileWriter;->write(Ljava/lang/String;)V

    invoke-virtual {v5}, Ljava/io/FileWriter;->close()V

    return-void
.end method

.method private static showToast(Ljava/lang/String;Landroid/content/Context;)V
    .registers 3
    .param p0, "message"
    .param p1, "context"

    sget v0, Landroid/widget/Toast;->LENGTH_SHORT:I

    invoke-static {p1, p0, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;
    move-result-object v1

    invoke-virtual {v1}, Landroid/widget/Toast;->show()V

    return-void
.end method