[MeterNavBackground]
Meter=Shape
Shape=Rectangle 540,995,840,58,29 | Fill Color #PanelFillDark# | StrokeWidth 1 | Stroke Color #PanelStroke#

[MeterNavHome]
Meter=String
Text=HOME
X=610
Y=1014
W=120
H=22
FontFace=#FontNameDisplay#
FontSize=10
FontColor=#TextColor#
StringAlign=Center
LeftMouseUpAction=[!ActivateConfig "FutureOS\Dashboard.ini"]
AntiAlias=1

[MeterNavProductivity]
Meter=String
Text=PRODUCTIVITY
X=730
Y=1014
W=140
H=22
FontFace=#FontNameDisplay#
FontSize=10
FontColor=#MutedColor#
StringAlign=Center
LeftMouseUpAction=[!ActivateConfig "FutureOS\Productivity\Productivity.ini"]
AntiAlias=1

[MeterNavAnalytics]
Meter=String
Text=ANALYTICS
X=870
Y=1014
W=120
H=22
FontFace=#FontNameDisplay#
FontSize=10
FontColor=#MutedColor#
StringAlign=Center
LeftMouseUpAction=[!ActivateConfig "FutureOS\Analytics\Analytics.ini"]
AntiAlias=1

[MeterNavApps]
Meter=String
Text=APPS
X=990
Y=1014
W=100
H=22
FontFace=#FontNameDisplay#
FontSize=10
FontColor=#MutedColor#
StringAlign=Center
LeftMouseUpAction=[!ActivateConfig "FutureOS\QuickAccess\QuickAccess.ini"]
AntiAlias=1

[MeterNavSettings]
Meter=String
Text=SETTINGS
X=1090
Y=1014
W=120
H=22
FontFace=#FontNameDisplay#
FontSize=10
FontColor=#MutedColor#
StringAlign=Center
LeftMouseUpAction=["ms-settings:"]
AntiAlias=1
