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
.field private static sOverlayRegistered:Z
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
    :try_load_start
    invoke-static {v0}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V
    :try_load_end
    .catch Ljava/lang/Throwable; {:try_load_start .. :try_load_end} :catch_load

    const-string v2, "libnative"
    const-string v3, "System.loadLibrary(native) succeeded"
    invoke-static {v2, v3}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    .line 20
    sget-object v0, Lcom/blackhub/bronline/bypass/BypassLoader;->MSG_LOADED:Ljava/lang/String;
    invoke-static {v0, p0}, Lcom/blackhub/bronline/bypass/BypassLoader;->showToast(Ljava/lang/String;Landroid/content/Context;)V

    # Lifecycle callback attaches transparent touch View to the game window.
    instance-of v0, p0, Landroid/app/Application;
    if-eqz v0, :maybe_activity
    sget-boolean v1, Lcom/blackhub/bronline/bypass/BypassLoader;->sOverlayRegistered:Z
    if-nez v1, :maybe_activity
    move-object v2, p0
    check-cast v2, Landroid/app/Application;
    new-instance v1, Lcom/blackhub/bronline/bypass/BypassActivityCallbacks;
    invoke-direct {v1}, Lcom/blackhub/bronline/bypass/BypassActivityCallbacks;-><init>()V
    invoke-virtual {v2, v1}, Landroid/app/Application;->registerActivityLifecycleCallbacks(Landroid/app/Application$ActivityLifecycleCallbacks;)V
    const/4 v1, 0x1
    sput-boolean v1, Lcom/blackhub/bronline/bypass/BypassLoader;->sOverlayRegistered:Z

    :maybe_activity
    instance-of v0, p0, Landroid/app/Activity;
    if-eqz v0, :diag_done
    move-object v1, p0
    check-cast v1, Landroid/app/Activity;
    invoke-static {v1}, Lcom/blackhub/bronline/bypass/BypassLoader;->attachOverlay(Landroid/app/Activity;)V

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

.method public static attachOverlay(Landroid/app/Activity;)V
    .registers 7
    :try_start
    invoke-virtual {p0}, Landroid/app/Activity;->getWindow()Landroid/view/Window;
    move-result-object v0
    invoke-virtual {v0}, Landroid/view/Window;->getDecorView()Landroid/view/View;
    move-result-object v0
    instance-of v1, v0, Landroid/view/ViewGroup;
    if-eqz v1, :done
    check-cast v0, Landroid/view/ViewGroup;

    const-string v1, "libnative_input_overlay"
    invoke-virtual {v0, v1}, Landroid/view/ViewGroup;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;
    move-result-object v2
    if-nez v2, :done

    new-instance v2, Lcom/blackhub/bronline/bypass/BypassTouchView;
    invoke-direct {v2, p0}, Lcom/blackhub/bronline/bypass/BypassTouchView;-><init>(Landroid/content/Context;)V
    invoke-virtual {v2, v1}, Landroid/view/View;->setTag(Ljava/lang/Object;)V
    new-instance v3, Landroid/view/ViewGroup$LayoutParams;
    const/4 v4, -0x1
    invoke-direct {v3, v4, v4}, Landroid/view/ViewGroup$LayoutParams;-><init>(II)V
    invoke-virtual {v0, v2, v3}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V
    :try_end
    .catch Ljava/lang/Throwable; {:try_start .. :try_end} :attach_error
    goto :done

    :attach_error
    move-exception v0
    const-string v1, "libnative"
    const-string v2, "Touch overlay attach failed"
    invoke-static {v1, v2, v0}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I

    :done
    return-void
.end method

.method public static handleGuiAction(ILandroid/content/Context;)V
    .registers 7
    :try_start
    const/4 v0, 0x3
    if-ne p0, v0, :check_copy

    invoke-static {p1}, Lcom/blackhub/bronline/bypass/BypassLoader;->scanModuleDirectories(Landroid/content/Context;)Ljava/lang/String;
    move-result-object v0
    const-string v1, "libnative"
    invoke-static {v1, v0}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I
    goto :done_action

    :check_copy
    const/4 v0, 0x2
    if-ne p0, v0, :done_action

    invoke-static {}, Lcom/blackhub/bronline/bypass/BypassTouchView;->nativeExportLogs()Ljava/lang/String;
    move-result-object v0
    const-string v1, "clipboard"
    invoke-virtual {p1, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;
    move-result-object v1
    check-cast v1, Landroid/content/ClipboardManager;
    if-eqz v1, :done_action
    const-string v2, "libnative diagnostics"
    invoke-static {v2, v0}, Landroid/content/ClipData;->newPlainText(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Landroid/content/ClipData;
    move-result-object v2
    invoke-virtual {v1, v2}, Landroid/content/ClipboardManager;->setPrimaryClip(Landroid/content/ClipData;)V
    const-string v2, "Diagnostic logs copied"
    invoke-static {v2, p1}, Lcom/blackhub/bronline/bypass/BypassLoader;->showToast(Ljava/lang/String;Landroid/content/Context;)V

    :done_action
    :try_end
    .catch Ljava/lang/Throwable; {:try_start .. :try_end} :action_error
    return-void

    :action_error
    move-exception v0
    const-string v1, "libnative"
    const-string v2, "GUI action failed"
    invoke-static {v1, v2, v0}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)I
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