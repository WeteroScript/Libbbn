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

.method private static native scanModuleDirectories(Landroid/content/Context;)Ljava/lang/String;
.end method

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

    const-string v2, "libnative"
    const-string v3, "System.loadLibrary(native) succeeded"
    invoke-static {v2, v3}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    .line 20
    sget-object v0, Lcom/blackhub/bronline/bypass/BypassLoader;->MSG_LOADED:Ljava/lang/String;
    invoke-static {v0, p0}, Lcom/blackhub/bronline/bypass/BypassLoader;->showToast(Ljava/lang/String;Landroid/content/Context;)V

    :diag_try_start
    invoke-static {p0}, Lcom/blackhub/bronline/bypass/BypassLoader;->scanModuleDirectories(Landroid/content/Context;)Ljava/lang/String;
    move-result-object v1
    invoke-static {v1, p0}, Lcom/blackhub/bronline/bypass/BypassLoader;->showToast(Ljava/lang/String;Landroid/content/Context;)V
    :diag_try_end
    .catch Ljava/lang/Throwable; {:diag_try_start .. :diag_try_end} :diag_error
    goto :diag_done

    :diag_error
    move-exception v1
    const-string v2, "libnative"
    const-string v3, "Module directory diagnostics failed"
    invoke-static {v2, v3, v1}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    :diag_done
    return-void

:catch_load
    move-exception v1

    const-string v2, "libnative"
    const-string v3, "System.loadLibrary(native) failed"
    invoke-static {v2, v3, v1}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    sget-object v0, Lcom/blackhub/bronline/bypass/BypassLoader;->MSG_ERROR:Ljava/lang/String;
    invoke-static {v0, p0}, Lcom/blackhub/bronline/bypass/BypassLoader;->showToast(Ljava/lang/String;Landroid/content/Context;)V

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