$ErrorActionPreference = "Stop"
$rainmeterExe = Join-Path $env:ProgramFiles "Rainmeter\Rainmeter.exe"
if (-not (Test-Path $rainmeterExe)) {
    $rainmeterExe = Join-Path $env:LOCALAPPDATA "Rainmeter\Rainmeter.exe"
}
if (-not (Test-Path $rainmeterExe)) {
    throw "Rainmeter executable was not found."
}

$startup = [Environment]::GetFolderPath("Startup")
$shortcutPath = Join-Path $startup "Future OS Dashboard.lnk"
$shell = New-Object -ComObject WScript.Shell
$shortcut = $shell.CreateShortcut($shortcutPath)
$shortcut.TargetPath = $rainmeterExe
$shortcut.Arguments = '!ActivateConfig "FutureOS\Dashboard.ini"'
$shortcut.WorkingDirectory = Split-Path -Parent $rainmeterExe
$shortcut.Save()

Write-Host "Startup shortcut created at $shortcutPath"
