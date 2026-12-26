[CmdletBinding()]
param(
    [switch]$StartAfterInstall
)

$ErrorActionPreference = "Stop"
$source = Split-Path -Parent $MyInvocation.MyCommand.Path
$rainmeterExe = Join-Path $env:ProgramFiles "Rainmeter\Rainmeter.exe"
$portableExe = Join-Path $env:LOCALAPPDATA "Rainmeter\Rainmeter.exe"
$destination = Join-Path $env:APPDATA "Rainmeter\Skins\FutureOS"

if (-not (Test-Path $rainmeterExe) -and -not (Test-Path $portableExe)) {
    throw "Rainmeter was not found. Install Rainmeter, then run this script again."
}

New-Item -ItemType Directory -Force -Path $destination | Out-Null
Copy-Item -Recurse -Force -Path (Join-Path $source "*") -Destination $destination

if ($StartAfterInstall) {
    $exe = if (Test-Path $rainmeterExe) { $rainmeterExe } else { $portableExe }
    Start-Process $exe -ArgumentList "!ActivateConfig `"FutureOS\Dashboard.ini`"" 
}

Write-Host "Future OS installed to $destination"
