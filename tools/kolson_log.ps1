# Снимает logcat с телефона и кладёт его в Загрузки (Downloads) на этом ПК.
#
#   powershell -ExecutionPolicy Bypass -File tools\kolson_log.ps1
#
# Нужен adb в PATH и включённая отладка по USB (или adb connect для wireless).
param(
    [string]$OutDir = (Join-Path $env:USERPROFILE "Downloads")
)

$ErrorActionPreference = "Stop"

if (-not (Get-Command adb -ErrorAction SilentlyContinue)) {
    Write-Error "adb не найден в PATH. Поставь platform-tools или добавь его в PATH."
    exit 1
}

$devices = @(adb devices | Select-Object -Skip 1 | Where-Object { $_ -match "device$" })
if ($devices.Count -eq 0) {
    Write-Error "Телефон не виден. Проверь кабель и 'adb devices'."
    exit 1
}

New-Item -ItemType Directory -Force -Path $OutDir | Out-Null
$out = Join-Path $OutDir ("kolson-" + (Get-Date -Format "yyyyMMdd-HHmmss") + ".txt")

adb logcat -c | Out-Null
$proc = Start-Process -FilePath "adb" -ArgumentList "logcat", "-v", "threadtime" `
    -RedirectStandardOutput $out -RedirectStandardError "$out.err" -NoNewWindow -PassThru

Write-Host "пишу в $out"
Write-Host "запусти игру, дождись сообщения и нажми Enter, чтобы остановить..."
Read-Host | Out-Null

Stop-Process -Id $proc.Id -Force -ErrorAction SilentlyContinue
Start-Sleep -Milliseconds 300

Write-Host ""
Write-Host ("готово: {0}" -f $out)
if (Test-Path $out) {
    $lines = (Get-Content -LiteralPath $out | Measure-Object -Line).Lines
    $size = (Get-Item -LiteralPath $out).Length
    Write-Host ("  строк: {0}, размер: {1} байт" -f $lines, $size)
    $hits = @(Select-String -LiteralPath $out -Pattern "kolson|shadowhook|neizzir|umbrella" -CaseSensitive:$false)
    Write-Host ("  строк про kolson/shadowhook/neizzir: {0}" -f $hits.Count)
    if ($hits.Count -gt 0) {
        Write-Host ""
        Write-Host "первые совпадения:"
        $hits | Select-Object -First 20 | ForEach-Object { Write-Host $_.Line }
    }
}
Remove-Item -LiteralPath "$out.err" -ErrorAction SilentlyContinue
