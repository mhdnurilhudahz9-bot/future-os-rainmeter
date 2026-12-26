[CmdletBinding()]
param(
    [ValidateRange(10,100)]
    [int]$Level = 60
)

try {
    $monitor = Get-CimInstance -Namespace root/WMI -ClassName WmiMonitorBrightnessMethods -ErrorAction Stop
    if ($monitor) {
        $monitor | ForEach-Object { $_.WmiSetBrightness(1, $Level) }
        Write-Output "Brightness set to $Level%"
    } else {
        Write-Warning "This device does not expose brightness controls."
    }
} catch {
    Write-Warning $_.Exception.Message
}
