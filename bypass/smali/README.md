# Android overlay integration

The native ELF draws the white circle/panel through the existing EGL hook. Android
does not forward MotionEvent input to EGL, so the transparent touch View is
required for dragging, opening and controlling that panel.

Copy **all three** classes into the APK under the same smali class root:

- `com/blackhub/bronline/bypass/BypassLoader.smali`
- `com/blackhub/bronline/bypass/BypassTouchView.smali`
- `com/blackhub/bronline/bypass/BypassActivityCallbacks.smali`

Place `libnative.so` under `lib/arm64-v8a/` and ensure the existing
`BypassLoader.init(Landroid/content/Context;)V` call remains in the APK.

The loader accepts an `Application` context and registers
`ActivityLifecycleCallbacks`. The transparent input View attaches to an
Activity's decor view when it is created or resumed. When `init()` is called
with an `Activity`, it attaches immediately.

If the ViewModel is created only after the Activity has already resumed,
switch to another app and back to trigger `onActivityResumed`, or invoke:

```smali
invoke-static {p0}, Lcom/blackhub/bronline/bypass/BypassLoader;->attachOverlay(Landroid/app/Activity;)V
```

from an Activity method where `p0` is the Activity, on its UI thread.

## Usage

- **Large white circle**: drag to move; tap to open/close panel.
- **Scan**: enumerate `!NEIZZIR/Modules` and `Custom/modules` inside the
  app's internal, external app-specific and shared storage.
- **Copy**: copy the diagnostic log to the Android clipboard.
- **Close**: close the panel. The circle stays visible.

A scan is also triggered when the panel opens. No files are modified or
deleted. Missing or inaccessible folders are reported rather than silently
treated as empty. This audit does not override client integrity or server
checks, and it does not guarantee removal of the in-game warning.

Diagnostic logs use Android Logcat tag `libnative`. The GUI font supports
ASCII; file names with non-ASCII characters remain available through Copy.
