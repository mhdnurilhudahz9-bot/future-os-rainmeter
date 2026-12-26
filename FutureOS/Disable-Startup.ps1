$startup = [Environment]::GetFolderPath("Startup")
$shortcutPath = Join-Path $startup "Future OS Dashboard.lnk"
if (Test-Path $shortcutPath) {
    Remove-Item -Force $shortcutPath
    Write-Host "Future OS startup shortcut removed."
} else {
    Write-Host "No Future OS startup shortcut was found."
}
