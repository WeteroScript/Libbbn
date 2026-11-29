# BypassLoader.smali
# Отдельный класс для загрузки libkolson-bypass.so с уведомлением через Toast.
#
# Использование: вызовите из любого места (например, MainActivity.onCreate):
#   Lcom/blackhub/bronline/bypass/BypassLoader;->init(Landroid/content/Context;)V
# Передайте this (Activity/Application) в качестве Context.

.class public Lcom/blackhub/bronline/bypass/BypassLoader;
.super Ljava/lang/Object;
.source "BypassLoader.java"

.field private static final LIB_NAME:Ljava/lang/String; = "kolson-bypass"
.field private static final MSG_LOADED:Ljava/lang/String; = "Библиотека загружена"
.field private static final MSG_ERROR:Ljava/lang/String; = "Ошибка загрузки библиотеки"

.method public static init(Landroid/content/Context;)V
    .registers 3
    .param p0, "context"

    sget-object v0, Lcom/blackhub/bronline/bypass/BypassLoader;->LIB_NAME:Ljava/lang/String;

    invoke-static {v0}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V

    sget-object v0, Lcom/blackhub/bronline/bypass/BypassLoader;->MSG_LOADED:Ljava/lang/String;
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
