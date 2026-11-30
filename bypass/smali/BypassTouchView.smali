.class public Lcom/blackhub/bronline/bypass/BypassTouchView;
.super Landroid/view/View;
.source "BypassTouchView.java"

# Transparent View that consumes taps only over the EGL circle/panel.
# All other ACTION_DOWN events are passed through to the game.

.method public constructor <init>(Landroid/content/Context;)V
    .registers 2
    invoke-direct {p0, p1}, Landroid/view/View;-><init>(Landroid/content/Context;)V
    return-void
.end method

.method private static native nativeTouch(IFFII)I
.end method

.method private static native nativeExportLogs()Ljava/lang/String;
.end method

.method public onTouchEvent(Landroid/view/MotionEvent;)Z
    .registers 9

    invoke-virtual {p1}, Landroid/view/MotionEvent;->getActionMasked()I
    move-result v0
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F
    move-result v1
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getY()F
    move-result v2
    invoke-virtual {p0}, Landroid/view/View;->getWidth()I
    move-result v3
    invoke-virtual {p0}, Landroid/view/View;->getHeight()I
    move-result v4

    invoke-static {v0, v1, v2, v3, v4}, Lcom/blackhub/bronline/bypass/BypassTouchView;->nativeTouch(IFFII)I
    move-result v5

    if-eqz v5, :not_handled
    const/4 v6, 0x2
    if-eq v5, v6, :dispatch_action
    const/4 v6, 0x3
    if-ne v5, v6, :handled

    :dispatch_action
    invoke-virtual {p0}, Landroid/view/View;->getContext()Landroid/content/Context;
    move-result-object v6
    invoke-static {v5, v6}, Lcom/blackhub/bronline/bypass/BypassLoader;->handleGuiAction(ILandroid/content/Context;)V

    :handled
    const/4 v0, 0x1
    return v0

    :not_handled
    const/4 v0, 0x0
    return v0
.end method
