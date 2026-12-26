[MeasureCpuHistory]
Measure=CPU
Processor=0
UpdateDivider=1

[MeasureRamHistory]
Measure=PhysicalMemory
UpdateDivider=1

[MeterAnalyticsBackground]
Meter=Shape
Shape=Rectangle 40,496,1840,300,18 | Fill Color #PanelFill# | StrokeWidth 1 | Stroke Color #PanelStroke#

[MeterAnalyticsTitle]
Meter=String
Text=PERFORMANCE ANALYTICS
X=68
Y=518
W=300
H=28
FontFace=#FontNameDisplay#
FontSize=13
FontColor=#TextColor#
AntiAlias=1

[MeterCpuChart]
Meter=Line
MeasureName=MeasureCpuHistory
X=68
Y=558
W=800
H=180
LineWidth=2
LineColor=#AccentBlue#
FillColor=70,132,255,25
AntiAlias=1
AutoScale=1

[MeterCpuChartGrid]
Meter=Shape
Shape=Rectangle 68,558,800,180,8 | Fill Color 255,255,255,20 | StrokeWidth 1 | Stroke Color 255,255,255,180

[MeterCpuLegend]
Meter=String
MeasureName=MeasureCpuHistory
Text=CPU   %1%
X=68
Y=742
W=160
H=24
FontFace=#FontName#
FontSize=10
FontColor=#MutedColor#
Percentual=1
AntiAlias=1

[MeterRamChart]
Meter=Line
MeasureName=MeasureRamHistory
X=920
Y=558
W=520
H=180
LineWidth=2
LineColor=80,174,154,255
FillColor=80,174,154,25
AntiAlias=1
AutoScale=1

[MeterRamGrid]
Meter=Shape
Shape=Rectangle 920,558,520,180,8 | Fill Color 255,255,255,20 | StrokeWidth 1 | Stroke Color 255,255,255,180

[MeterRamLegend]
Meter=String
MeasureName=MeasureRamHistory
Text=RAM   %1%
X=920
Y=742
W=160
H=24
FontFace=#FontName#
FontSize=10
FontColor=#MutedColor#
Percentual=1
AntiAlias=1

[MeterStatsTitle]
Meter=String
Text=DEVICE ACTIVITY
X=1490
Y=558
W=220
H=24
FontFace=#FontNameDisplay#
FontSize=11
FontColor=#TextColor#
AntiAlias=1

[MeterStat1]
Meter=String
Text=Focus time       4h 32m
X=1490
Y=596
W=280
H=30
FontFace=#FontName#
FontSize=11
FontColor=#MutedColor#
AntiAlias=1

[MeterStat2]
Meter=String
Text=Tasks completed       12
X=1490
Y=632
W=280
H=30
FontFace=#FontName#
FontSize=11
FontColor=#MutedColor#
AntiAlias=1

[MeterStat3]
Meter=String
Text=Sessions today         8
X=1490
Y=668
W=280
H=30
FontFace=#FontName#
FontSize=11
FontColor=#MutedColor#
AntiAlias=1
