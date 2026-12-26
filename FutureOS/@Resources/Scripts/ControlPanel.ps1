param(
    [ValidateSet("wifi-on","wifi-off","bluetooth-settings","battery-settings","volume-settings","brightness-up","brightness-down")]
    [string]$Action
)

switch ($Action) {
    "wifi-on" { netsh wlan set autoconfig enabled=yes; Start-Process "ms-settings:network-wifi" }
    "wifi-off" { netsh wlan set autoconfig enabled=no }
    "bluetooth-settings" { Start-Process "ms-settings:bluetooth" }
    "battery-settings" { Start-Process "ms-settings:batterysaver" }
    "volume-settings" { Start-Process "ms-settings:sound" }
    "brightness-up" {
        $n = Get-CimInstance -Namespace root/WMI -ClassName WmiMonitorBrightness -ErrorAction SilentlyContinue
        $b = Get-CimInstance -Namespace root/WMI -ClassName WmiMonitorBrightnessMethods -ErrorAction SilentlyContinue
        if ($n -and $b) { $level = [Math]::Min(100, [int]$n.CurrentBrightness + 10); $b | ForEach-Object { $_.WmiSetBrightness(1,$level) } }
    }
    "brightness-down" {
        $n = Get-CimInstance -Namespace root/WMI -ClassName WmiMonitorBrightness -ErrorAction SilentlyContinue
        $b = Get-CimInstance -Namespace root/WMI -ClassName WmiMonitorBrightnessMethods -ErrorAction SilentlyContinue
        if ($n -and $b) { $level = [Math]::Max(10, [int]$n.CurrentBrightness - 10); $b | ForEach-Object { $_.WmiSetBrightness(1,$level) } }
    }
}
