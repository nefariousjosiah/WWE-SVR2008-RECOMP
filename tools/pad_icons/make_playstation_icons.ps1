# Draws the PlayStation button pictures (res/pad_icons/*.png) that the game shows in place of its
# Xbox ones when a PlayStation controller is in use (src/pad_icons.cpp), in the style of the
# PlayStation 3 versions' prompts (tools/pad_icons/ps3_style.ps1). All are this port's own drawings.
#
# playstation.png has the size of the game's button icon page (fontHD.pac: 256 x 512) and holds the
# drawings at the places of the Xbox buttons they stand in for; the rest is transparent, and the
# game's page keeps everything else (the D-pad, stars, WWE logo). SvR 2008 and 2009 share the page's
# layout, so this is the same picture in both. Two fonts have pages of their own:
# playstation_512.png and playstation_g.png. The others replace pictures of their own whole:
# Create-a-Superstar's RB and X buttons (64 x 64) and the controller picture and its silhouette
# (128 x 128). buttons.png has every button on its own (src/pad_icons_tables.h, kPrompts).
#   powershell -ExecutionPolicy Bypass -File tools\pad_icons\make_playstation_icons.ps1
param([string]$Dir = "$PSScriptRoot\..\..\res\pad_icons")
$ErrorActionPreference = "Stop"
. "$PSScriptRoot\ps3_style.ps1"

# The places of the Xbox buttons on the game's page (x, y, width, height), from its icon glyphs.
$Cells = [ordered]@{
  Square   = @(0, 0, 64, 52);    Triangle = @(64, 0, 64, 52)
  Circle   = @(128, 0, 64, 52);  Cross    = @(192, 0, 64, 52)
  LStick   = @(0, 56, 64, 52);   RStick   = @(64, 56, 64, 52);   R3 = @(128, 56, 64, 52)
  L3       = @(66, 336, 64, 52)
  L1       = @(0, 224, 76, 52);  R1       = @(76, 224, 76, 52);  Select = @(152, 224, 96, 52)
  L2       = @(0, 280, 76, 52);  R2       = @(76, 280, 76, 52);  Start  = @(152, 280, 96, 52)
}

function DrawButtons {
  foreach ($k in "Triangle", "Circle", "Cross", "Square") { FaceButton $Cells[$k] $k 23 }
  LabelButton $Cells.LStick "L" 23; LabelButton $Cells.RStick "R" 23
  LabelButton $Cells.L3 "L3" 23; LabelButton $Cells.R3 "R3" 23
  Shoulder $Cells.L1 "L1" 62 30 20; Shoulder $Cells.R1 "R1" 62 30 20
  Shoulder $Cells.L2 "L2" 52 44 20; Shoulder $Cells.R2 "R2" 52 44 20
  NamePill $Cells.Select "SELECT" 90 32 15 0.92; NamePill $Cells.Start "START" 90 32 15 0.95
}

$b = NewCanvas 256 512
DrawButtons
SaveCanvas $b "$Dir\playstation.png"

# Font M's own page (fontHD.pac FNTM/0/2, 512 x 512): its left half is the page above again; on
# the right are the sticks with arrows, three columns 84 apart and six rows 76 apart (LS, then RS),
# each stick 37 x 41 around (303.5 + 84 * column, 35.5 + 76 * row). src/pad_icons.cpp lays a stick
# top of ours over each, as tall as the game's, so its arrows stay.
$b = NewCanvas 512 512
DrawButtons
for ($row = 0; $row -lt 6; $row++) {
  for ($col = 0; $col -lt 3; $col++) {
    $cx = 303.5 + 84 * $col; $cy = 35.5 + 76 * $row
    $m = New-Object System.Drawing.Drawing2D.Matrix
    $m.Translate($cx, $cy); $m.Scale(1, 1.1); $m.Translate(-$cx, -$cy)
    $g.Transform = $m
    LabelButton @(($cx - 20), ($cy - 20), 40, 40) $(if ($row -lt 3) { "L" } else { "R" }) 19
    $g.ResetTransform()
  }
}
SaveCanvas $b "$Dir\playstation_512.png"

# Font G 50's page (fontHD.pac FNTG/50/1, 256 x 512), laid out otherwise: the Xbox buttons' places
# (x, y, width, height) from its glyphs.
$GCells = [ordered]@{
  Square = @(12, 3, 44, 49);    Triangle = @(68, 3, 44, 49)
  Circle = @(124, 3, 44, 49);   Cross    = @(180, 3, 44, 49)
  Select = @(11, 62, 48, 41);   Start    = @(70, 62, 47, 41);   PS = @(189, 58, 46, 52)
  L2     = @(9, 114, 32, 51);   R2       = @(50, 114, 32, 51)
  L1     = @(97, 121, 60, 37);  R1       = @(178, 121, 62, 37)
  LStick = @(12, 169, 47, 54);  RStick   = @(73, 169, 47, 54);  L3 = @(186, 169, 49, 54)
  LStick2 = @(12, 225, 46, 54); LStick3  = @(122, 225, 47, 54); R3 = @(208, 225, 48, 54)
}
$b = NewCanvas 256 512
foreach ($k in "Triangle", "Circle", "Cross", "Square") { FaceButton $GCells[$k] $k 21.5 }
NamePill $GCells.Select "SELECT" 47 22 9.5 0.84; NamePill $GCells.Start "START" 46 22 10 0.86
LabelButton $GCells.PS "PS" 22
Shoulder $GCells.L2 "L2" 30 40 14; Shoulder $GCells.R2 "R2" 30 40 14
Shoulder $GCells.L1 "L1" 58 30 19; Shoulder $GCells.R1 "R1" 58 30 19
foreach ($k in "LStick", "LStick2", "LStick3") { LabelButton $GCells[$k] "L" 22.5 }
LabelButton $GCells.RStick "R" 22.5
LabelButton $GCells.L3 "L3" 23; LabelButton $GCells.R3 "R3" 23
SaveCanvas $b "$Dir\playstation_g.png"

$b = NewCanvas 64 64
Shoulder @(0, 0, 64, 64) "R1" 58 32 20
SaveCanvas $b "$Dir\cas_r1.png"

$b = NewCanvas 64 64
FaceButton @(0, 0, 64, 64) "Square" 28
SaveCanvas $b "$Dir\cas_square.png"

$b = NewCanvas 128 128
DualShock3 128 128 $false
SaveCanvas $b "$Dir\controller.png"

$b = NewCanvas 128 128
DualShock3 128 128 $true
SaveCanvas $b "$Dir\controller_shadow.png"

# The demo's controls screen (LoadHD.pac S200 demoTips, 1024 x 512), replaced whole: the game's is
# an Xbox 360 controller with what each button does around it (in English only); this draws a
# DualShock 3 with the same around it, in a frame of its own (controls.png).
function Outlined([string]$text, [float]$x, [float]$y, [float]$size, [string]$align = "Near") {
  $path = New-Object System.Drawing.Drawing2D.GraphicsPath
  $fmt = New-Object System.Drawing.StringFormat
  $fmt.Alignment = [System.Drawing.StringAlignment]::$align
  $fmt.LineAlignment = [System.Drawing.StringAlignment]::Center
  $path.AddString($text, $Family, [int][System.Drawing.FontStyle]::Regular, $size, (Pt $x $y), $fmt)
  $pen = New-Object System.Drawing.Pen (Color "000000" 210), ($size / 5)
  $pen.LineJoin = [System.Drawing.Drawing2D.LineJoin]::Round
  $g.DrawPath($pen, $path)
  $g.FillPath((New-Object System.Drawing.SolidBrush (Color "FFFFFF")), $path)
  $path.GetBounds()
}
# A white line with a dark edge through `points`, stopping `stop` short of the last (a button's
# edge), with a dot at its end.
function Leader([System.Drawing.PointF[]]$points, [float]$stop) {
  $n = $points.Length; $a = $points[$n - 2]; $z = $points[$n - 1]
  $len = [Math]::Sqrt(($z.X - $a.X) * ($z.X - $a.X) + ($z.Y - $a.Y) * ($z.Y - $a.Y))
  $points[$n - 1] = Pt ($z.X - ($z.X - $a.X) * $stop / $len) ($z.Y - ($z.Y - $a.Y) * $stop / $len)
  $shadow = New-Object System.Drawing.Pen (Color "000000" 170), 5.5
  $shadow.LineJoin = [System.Drawing.Drawing2D.LineJoin]::Round
  $g.DrawLines($shadow, $points)
  $pen = New-Object System.Drawing.Pen (Color "FFFFFF"), 2.5
  $pen.LineJoin = [System.Drawing.Drawing2D.LineJoin]::Round
  $g.DrawLines($pen, $points)
  $end = $points[$n - 1]
  $dark = New-Object System.Drawing.SolidBrush (Color "000000" 170)
  $g.FillEllipse($dark, $end.X - 5, $end.Y - 5, 10, 10)
  $white = New-Object System.Drawing.SolidBrush (Color "FFFFFF")
  $g.FillEllipse($white, $end.X - 3.5, $end.Y - 3.5, 7, 7)
}
# A name with a line from under it (by way of `via`, if given) to `to`; $side Left: the name is
# left of the controller.
function Callout([string]$text, [float]$x, [float]$y, $to, [string]$side, [float]$stop = 0,
                 $via = $null) {
  $r = Outlined $text $x $y 25 $(if ($side -eq "Left") { "Near" } else { "Far" })
  $under = $r.Bottom + 5
  $points = if ($side -eq "Left") { @((Pt ($r.Left - 4) $under), (Pt ($r.Right + 12) $under)) }
            else { @((Pt ($r.Right + 4) $under), (Pt ($r.Left - 12) $under)) }
  if ($via) { $points += $via }
  Leader ([System.Drawing.PointF[]]($points + $to)) $stop
}
$b = NewCanvas 1024 512
$all = New-Object System.Drawing.Rectangle 0, 0, 1024, 512
$sky = New-Object System.Drawing.Drawing2D.LinearGradientBrush $all, (Color "263040"),
  (Color "080A0E"), 90
$g.FillRectangle($sky, $all)
$glow = New-Object System.Drawing.Drawing2D.GraphicsPath
$glow.AddEllipse(150, 40, 724, 430)
$glowBrush = New-Object System.Drawing.Drawing2D.PathGradientBrush $glow
$glowBrush.CenterColor = Color "4A5A72" 150
$glowBrush.SurroundColors = [System.Drawing.Color[]]@(Color "4A5A72" 0)
$g.FillPath($glowBrush, $glow)
$frame = New-Object System.Drawing.Pen (Color "E8E8E8"), 6
$frame.LineJoin = [System.Drawing.Drawing2D.LineJoin]::Round
$thin = New-Object System.Drawing.Pen (Color "8A94A4"), 2
function Rail($pen, [float]$y0, [float]$x0, [float]$x1, [float]$y1) {
  $points = [System.Drawing.PointF[]]@((Pt -4 $y0), (Pt $x0 $y0), (Pt $x1 $y1), (Pt 1030 $y1))
  $g.DrawLines($pen, $points)
}
Rail $frame 22 600 630 8; Rail $thin 31 596 626 17      # top
Rail $frame 478 420 450 492; Rail $thin 469 424 454 483  # bottom
# The controller, 3.4 times controller.png's size; its parts at 128-unit places from (ox, oy).
$k = 3.4; $ox = 512 - 64 * $k; $oy = 26
function At([float]$u, [float]$v) { Pt ($ox + $u * $k) ($oy + $v * $k) }
$g.TranslateTransform($ox, $oy)
DualShock3 (128 * $k) (128 * $k) $false
$g.ResetTransform()
$faces = @(@(96, 46, "Triangle"), @(103, 53, "Circle"), @(96, 60, "Cross"), @(89, 53, "Square"))
foreach ($f in $faces) {
  $c = At $f[0] $f[1]; FaceButton @(($c.X - 15), ($c.Y - 15), 30, 30) $f[2] 12.5
}
# The triggers above it, and what everything does.
Shoulder @(407, 48, 50, 50) "L2" 40 40 17; Shoulder @(567, 48, 50, 50) "R2" 40 40 17
Outlined "Strike Reversal" 398 74 25 "Far" | Out-Null
Outlined "Grapple Reversal" 626 74 25 "Near" | Out-Null
Callout "Taunt" 200 160 (At 32 53) "Left" 0
Callout "Move" 200 296 (At 47 69) "Left" 0
$x = 176; $y = 350
Shoulder @($x, ($y - 18), 52, 36) "L1" 46 26 17; Outlined "+" ($x + 60) $y 25 | Out-Null
LabelButton @(($x + 82), ($y - 18), 36, 36) "L" 16; Outlined "- Run" ($x + 122) $y 25 | Out-Null
$sq = At 89 53
Callout "Strike" 840 122 $sq "Right" 15 @((Pt ($sq.X + 2) ($sq.Y - 40)))
Callout "Finisher" 862 166 (At 96 46) "Right" 15
Callout "Irish Whip" 902 222 (At 103 53) "Right" 15
Callout "Enter/Exit Ring" 890 272 (At 96 60) "Right" 15
Callout "Quick Grapple" 862 338 (At 81 69) "Right" 0
$x = 330; $y = 432
Outlined "Hold" $x $y 25 | Out-Null
Shoulder @(($x + 66), ($y - 18), 52, 36) "R1" 46 26 17; Outlined "+" ($x + 124) $y 25 | Out-Null
LabelButton @(($x + 146), ($y - 18), 36, 36) "R" 16
Outlined "- Strong Grapple" ($x + 186) $y 25 | Out-Null
SaveCanvas $b "$Dir\controls.png"

# Every button on its own, for the game's other button pictures (src/pad_icons_tables.h, kPrompts).
ButtonSheet "$Dir\buttons.png"
