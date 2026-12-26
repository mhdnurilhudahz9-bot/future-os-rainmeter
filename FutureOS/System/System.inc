[MeasureCPU]
Measure=CPU
Processor=0
UpdateDivider=1

[MeasureRAM]
Measure=PhysicalMemory

[MeasureDisk]
Measure=FreeDiskSpace
Drive=C:
UpdateDivider=5

[MeasureGPU]
Measure=Plugin
Plugin=UsageMonitor
Alias=GPU
Index=0
UpdateDivider=2

[MeasureNetIn]
Measure=NetIn
Interface=Best
UpdateDivider=1

[MeasureNetOut]
Measure=NetOut
Interface=Best
UpdateDivider=1

[MeasureBattery]
Measure=Plugin
Plugin=PowerPlugin
PowerState=Percent

[MeasureCharging]
Measure=Plugin
Plugin=PowerPlugin
PowerState=ACLineStatus

[MeterSystemBackground]
Meter=Shape
Shape=Rectangle 40,176,560,300,18 | Fill Color #PanelFill# | StrokeWidth 1 | Stroke Color #PanelStroke#

[MeterSystemTitle]
Meter=String
Text=SYSTEM OVERVIEW
X=68
Y=198
W=280
H=28
FontFace=#FontNameDisplay#
FontSize=13
FontColor=#TextColor#
AntiAlias=1

[MeterCpuRing]
Meter=Roundline
MeasureName=MeasureCPU
X=70
Y=240
W=115
H=115
StartAngle=270
RotationAngle=360
LineLength=43
LineWidth=8
LineColor=#AccentBlue#
Solid=1
AntiAlias=1

[MeterCpuLabel]
Meter=String
Text=CPU
X=127
Y=274
W=70
H=24
FontFace=#FontNameDisplay#
FontSize=10
FontColor=#MutedColor#
StringAlign=Center
AntiAlias=1

[MeterCpuValue]
Meter=String
MeasureName=MeasureCPU
X=127
Y=298
W=70
H=32
FontFace=#FontNameDisplay#
FontSize=18
FontColor=#TextColor#
StringAlign=Center
Percentual=1
AntiAlias=1

[MeterRamRing]
Meter=Roundline
MeasureName=MeasureRAM
X=195
Y=240
W=115
H=115
StartAngle=270
RotationAngle=360
LineLength=43
LineWidth=8
LineColor=80,174,154,255
Solid=1
AntiAlias=1

[MeterRamLabel]
Meter=String
Text=RAM
X=252
Y=274
W=70
H=24
FontFace=#FontNameDisplay#
FontSize=10
FontColor=#MutedColor#
StringAlign=Center
AntiAlias=1

[MeterRamValue]
Meter=String
MeasureName=MeasureRAM
X=252
Y=298
W=70
H=32
FontFace=#FontNameDisplay#
FontSize=18
FontColor=#TextColor#
StringAlign=Center
Percentual=1
AntiAlias=1

[MeterGpuRing]
Meter=Roundline
MeasureName=MeasureGPU
X=320
Y=240
W=115
H=115
StartAngle=270
RotationAngle=360
LineLength=43
LineWidth=8
LineColor=153,127,239,255
Solid=1
AntiAlias=1

[MeterGpuLabel]
Meter=String
Text=GPU
X=377
Y=274
W=70
H=24
FontFace=#FontNameDisplay#
FontSize=10
FontColor=#MutedColor#
StringAlign=Center
AntiAlias=1

[MeterGpuValue]
Meter=String
MeasureName=MeasureGPU
X=377
Y=298
W=70
H=32
FontFace=#FontNameDisplay#
FontSize=18
FontColor=#TextColor#
StringAlign=Center
Percentual=1
AutoScale=1
AntiAlias=1

[MeterDiskText]
Meter=String
MeasureName=MeasureDisk
X=68
Y=410
W=190
H=30
FontFace=#FontName#
FontSize=11
FontColor=#MutedColor#
Text="DISK   %1B FREE"
AutoScale=1
AntiAlias=1

[MeterBatteryText]
Meter=String
MeasureName=MeasureBattery
X=278
Y=410
W=170
H=30
FontFace=#FontName#
FontSize=11
FontColor=#MutedColor#
Text="BATTERY   %1%"
Percentual=1
AntiAlias=1

[MeterNetText]
Meter=String
MeasureName=MeasureNetIn
X=458
Y=410
W=120
H=30
FontFace=#FontName#
FontSize=10
FontColor=#MutedColor#
Text="NET   %1B/s"
AutoScale=1
AntiAlias=1
