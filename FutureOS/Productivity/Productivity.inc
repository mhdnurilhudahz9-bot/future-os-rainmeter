[MeasureMonth]
Measure=Time
Format=%B %Y

[MeasureDay]
Measure=Time
Format=%d

[MeterProductivityBackground]
Meter=Shape
Shape=Rectangle 620,176,560,300,18 | Fill Color #PanelFill# | StrokeWidth 1 | Stroke Color #PanelStroke#

[MeterProductivityTitle]
Meter=String
Text=PRODUCTIVITY
X=648
Y=198
W=260
H=28
FontFace=#FontNameDisplay#
FontSize=13
FontColor=#TextColor#
AntiAlias=1

[MeterMonth]
Meter=String
MeasureName=MeasureMonth
X=648
Y=226
W=170
H=24
FontFace=#FontName#
FontSize=11
FontColor=#MutedColor#
AntiAlias=1

[MeterCalendarHeader]
Meter=String
Text=S  M  T  W  T  F  S
X=648
Y=254
W=220
H=20
FontFace=#FontName#
FontSize=9
FontColor=#MutedColor#
AntiAlias=1

[MeterCalendarGrid]
Meter=String
Text=27 28 29 30  1  2  3\n4   5   6   7   8   9 10\n11 12 13 14 15 16 17\n18 19 20 21 22 23 24\n25 26 27 28 29 30 31
X=648
Y=278
W=220
H=155
FontFace=#FontName#
FontSize=10
FontColor=#TextColor#
StringAlign=Left
InlineSetting=CharacterSpacing | 6 | 0
AntiAlias=1

[MeterTasksTitle]
Meter=String
Text=TODAY
X=900
Y=226
W=180
H=24
FontFace=#FontNameDisplay#
FontSize=11
FontColor=#MutedColor#
AntiAlias=1

[MeterTask1]
Meter=String
Text=●  Review project dashboard
X=900
Y=260
W=240
H=26
FontFace=#FontName#
FontSize=10
FontColor=#TextColor#
AntiAlias=1

[MeterTask2]
Meter=String
Text=○  Prepare system report
X=900
Y=290
W=240
H=26
FontFace=#FontName#
FontSize=10
FontColor=#TextColor#
AntiAlias=1

[MeterTask3]
Meter=String
Text=○  Update design assets
X=900
Y=320
W=240
H=26
FontFace=#FontName#
FontSize=10
FontColor=#TextColor#
AntiAlias=1

[MeterProgressLabel]
Meter=String
Text=DAILY TARGET
X=900
Y=368
W=120
H=20
FontFace=#FontName#
FontSize=9
FontColor=#MutedColor#
AntiAlias=1

[MeterProgressTrack]
Meter=Shape
Shape=Rectangle 900,398,220,8,4 | Fill Color 210,216,223,255 | StrokeWidth 0

[MeterProgressFill]
Meter=Shape
Shape=Rectangle 900,398,154,8,4 | Fill Color #AccentBlue# | StrokeWidth 0

[MeterProgressValue]
Meter=String
Text=70%
X=1124
Y=386
W=40
H=28
FontFace=#FontNameDisplay#
FontSize=11
FontColor=#TextColor#
StringAlign=Right
AntiAlias=1
