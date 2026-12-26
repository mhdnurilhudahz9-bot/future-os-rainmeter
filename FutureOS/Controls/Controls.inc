[MeasureVolume]
Measure=Plugin
Plugin=Win7Audio

[MeasurePowerScript]
Measure=Script
ScriptFile=#ROOTCONFIGPATH#@Resources\Scripts\PowerControl.lua

[MeasureWifiStatus]
Measure=Script
ScriptFile=#ROOTCONFIGPATH#@Resources\Scripts\SystemStatus.lua
UpdateDivider=5

[MeterControlsBackground]
Meter=Shape
Shape=Rectangle 40,816,1840,168,18 | Fill Color #PanelFill# | StrokeWidth 1 | Stroke Color #PanelStroke#

[MeterControlsTitle]
Meter=String
Text=SYSTEM CONTROL
X=68
Y=838
W=220
H=28
FontFace=#FontNameDisplay#
FontSize=13
FontColor=#TextColor#
AntiAlias=1

[MeterVolumeLabel]
Meter=String
Text=VOLUME
X=68
Y=882
W=90
H=22
FontFace=#FontName#
FontSize=9
FontColor=#MutedColor#
AntiAlias=1

[MeterVolumeTrack]
Meter=Bar
MeasureName=MeasureVolume
X=68
Y=906
W=260
H=8
BarColor=#AccentBlue#
BarOrientation=Horizontal
SolidColor=210,216,223,255
AntiAlias=1
MouseScrollUpAction=[!SetOption MeasureVolume Volume 5][!UpdateMeasure MeasureVolume][!UpdateMeter *][!Redraw]
MouseScrollDownAction=[!SetOption MeasureVolume Volume -5][!UpdateMeasure MeasureVolume][!UpdateMeter *][!Redraw]

[MeterVolumeValue]
Meter=String
MeasureName=MeasureVolume
X=330
Y=892
W=60
H=28
FontFace=#FontNameDisplay#
FontSize=11
FontColor=#TextColor#
Percentual=1
Text="%1%"
AntiAlias=1

[MeterBrightness]
Meter=String
Text=BRIGHTNESS
X=430
Y=882
W=110
H=22
FontFace=#FontName#
FontSize=9
FontColor=#MutedColor#
AntiAlias=1
LeftMouseUpAction=["powershell.exe" "-NoProfile" "-ExecutionPolicy" "BYPASS" "-File" "#ROOTCONFIGPATH#@Resources\Scripts\ControlPanel.ps1" "-Action" "brightness-up"]

[MeterBrightnessButtons]
Meter=String
Text=-                         +
X=430
Y=906
W=180
H=28
FontFace=#FontNameDisplay#
FontSize=16
FontColor=#TextColor#
LeftMouseUpAction=["powershell.exe" "-NoProfile" "-ExecutionPolicy" "BYPASS" "-File" "#ROOTCONFIGPATH#@Resources\Scripts\ControlPanel.ps1" "-Action" "brightness-down"]
MouseOverAction=[!SetOption MeterBrightnessButtons FontColor #AccentBlue#][!UpdateMeter MeterBrightnessButtons][!Redraw]
MouseLeaveAction=[!SetOption MeterBrightnessButtons FontColor #TextColor#][!UpdateMeter MeterBrightnessButtons][!Redraw]

[MeterWifi]
Meter=String
Text=#WifiStatus#
X=680
Y=882
W=180
H=34
FontFace=#FontNameDisplay#
FontSize=11
FontColor=#TextColor#
LeftMouseUpAction=["ms-settings:network-wifi"]
DynamicVariables=1
AntiAlias=1

[MeterBluetooth]
Meter=String
Text=BLUETOOTH
X=860
Y=882
W=150
H=34
FontFace=#FontNameDisplay#
FontSize=11
FontColor=#TextColor#
LeftMouseUpAction=["ms-settings:bluetooth"]
AntiAlias=1

[MeterRestart]
Meter=String
Text=RESTART
X=1540
Y=882
W=120
H=34
FontFace=#FontNameDisplay#
FontSize=11
FontColor=#TextColor#
StringAlign=Center
LeftMouseUpAction=[!CommandMeasure MeasurePowerScript "ConfirmAndExecute('restart')"]
AntiAlias=1

[MeterShutdown]
Meter=String
Text=SHUT DOWN
X=1680
Y=882
W=150
H=34
FontFace=#FontNameDisplay#
FontSize=11
FontColor=#TextColor#
StringAlign=Center
LeftMouseUpAction=[!CommandMeasure MeasurePowerScript "ConfirmAndExecute('shutdown')"]
AntiAlias=1
