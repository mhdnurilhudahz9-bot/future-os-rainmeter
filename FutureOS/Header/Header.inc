[MeasureTime]
Measure=Time
Format=%H:%M

[MeasureDate]
Measure=Time
Format=%A, %d %B %Y

[MeterHeaderBackground]
Meter=Shape
Shape=Rectangle 40,28,1840,116,18 | Fill Color #PanelFill# | StrokeWidth 1 | Stroke Color #PanelStroke#
X=0
Y=0
W=1920
H=180
MouseLeaveAction=[!SetOption MeterHeaderBackground Shape "Rectangle 40,28,1840,116,18 | Fill Color #PanelFill# | StrokeWidth 1 | Stroke Color #PanelStroke#"]

[MeterTitle]
Meter=String
Text=FUTURE OS
X=72
Y=48
W=420
H=50
FontFace=#FontNameDisplay#
FontSize=30
FontColor=#TextColor#
StringEffect=Shadow
FontEffectColor=#ShadowColor#
AntiAlias=1

[MeterSubtitle]
Meter=String
Text=DESKTOP WORKSPACE
X=74
Y=92
W=300
H=22
FontFace=#FontName#
FontSize=10
FontColor=#MutedColor#
StringAlign=Left
AntiAlias=1

[MeterStatus]
Meter=String
Text=SYSTEM OPTIMAL
X=500
Y=60
W=220
H=38
FontFace=#FontNameDisplay#
FontSize=11
FontColor=#AccentBlue#
StringAlign=Left
AntiAlias=1

[MeterTime]
Meter=String
MeasureName=MeasureTime
X=1760
Y=41
W=88
H=58
FontFace=#FontNameDisplay#
FontSize=34
FontColor=#TextColor#
StringAlign=Right
AntiAlias=1

[MeterDate]
Meter=String
MeasureName=MeasureDate
X=1700
Y=102
W=148
H=24
FontFace=#FontName#
FontSize=10
FontColor=#MutedColor#
StringAlign=Right
AntiAlias=1
