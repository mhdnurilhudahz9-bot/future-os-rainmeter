# FUTURE OS — Rainmeter Dashboard

FUTURE OS is a native Windows 11 Rainmeter dashboard. It uses no browser window for the primary interface.

## Requirements

- Windows 11
- Rainmeter 4.5.23 or newer
- Optional GPU sensor plugin: HWiNFO, MSIAfterburner, or LibreHardwareMonitor
- Optional temperature plugin: HWiNFO
- Segoe UI or a compatible Segoe font

## Install Rainmeter

1. Download Rainmeter from https://www.rainmeter.net
2. Run the installer and keep the default install location.
3. Open this project's `FutureOS` folder.
4. Right-click `Install.ps1`, choose **Run with PowerShell**, or run:

```powershell
Set-ExecutionPolicy -Scope Process Bypass
.\Install.ps1 -StartAfterInstall
```

If Rainmeter is open and the skin is not visible, right-click the Rainmeter tray icon, open **Manage**, find `FutureOS\Dashboard.ini`, and press **Load**.

## Run the Dashboard

Load `FutureOS\Dashboard.ini` from the Rainmeter Manage window. You can also run:

```powershell
Start-Process "$env:ProgramFiles\Rainmeter\Rainmeter.exe" '!ActivateConfig "FutureOS\Dashboard.ini"'
```

The included panel `.ini` files can be loaded independently for testing: `Header.ini`, `System.ini`, `Productivity.ini`, `Analytics.ini`, `QuickAccess.ini`, `Controls.ini`, and `Navigation.ini`.

## Automatic Startup

Enable startup:

```powershell
.\Enable-Startup.ps1
```

Disable startup:

```powershell
.\Disable-Startup.ps1
```

## Customize

Edit `@Resources\Variables.inc`.

- `TextColor`, `MutedColor`, `AccentBlue`, `PanelFill`, and `PanelStroke` control the visual theme.
- Change `UpdateSystem`, `UpdateQuick`, and `UpdateSlow` when tuning refresh intervals.
- Panel positions are fixed in meter coordinates for a 1920 x 1080 desktop.
- Move or resize a panel by changing its `X`, `Y`, `W`, and `H` values.

## System Monitoring

Built-in Rainmeter measures are used for CPU, RAM, disk, network, battery, and volume. GPU usage is based on the Rainmeter `UsageMonitor` plugin; if it reports N/A, install and configure one supported GPU source:

| Plugin | Use |
|---|---|
| UsageMonitor | GPU usage through the local Windows process counters |
| HWiNFO | CPU/GPU temperature and detailed hardware sensors |
| MSIAfterburner | GPU usage and temperature |

To add HWiNFO temperatures, enable HWiNFO Shared Memory Support in HWiNFO, then replace the GPU placeholder in `System\System.inc` with the HWiNFO sensor and entry indices for this machine.

## Controls

- Volume: native `Win7Audio` measure; mouse wheel changes volume.
- Brightness: WMI methods through `ControlPanel.ps1`; unsupported laptops show no change.
- Wi-Fi: status is read by `SystemStatus.lua` with `netsh`.
- Bluetooth, battery, and Wi-Fi open the matching Windows Settings page.
- Restart and shutdown use Lua plus a Windows confirmation dialog.

## Shortcut Configuration

App paths and protocol names are defined in `QuickAccess\QuickAccess.inc`. Replace `chrome.exe`, `msedge.exe`, `code`, `winword.exe`, `excel.exe`, or `spotify:` with custom executable paths or protocol URIs.

## Performance

The dashboard updates at 1–2 seconds for active values and longer intervals for slower statistics. The built-in panel `.ini` files are separate for debugging but should not be loaded at the same time as `Dashboard.ini`, otherwise duplicate widgets will overlap.
