<p align="right"><a href="README.md">🇬🇧 English</a> | <b>🇩🇪 Deutsch</b></p>

# CAD

Alle Gehäuseteile wurden in **Autodesk Fusion** konstruiert (Cloud-Dokument `Otoskop_Team1_V.9`, Projektordner „Otoskop_Konstruktion 3“).
Das Design basiert auf dem [GliaX-Otoskop](https://github.com/GliaX/Otoscope) (TAPR OHL v1.0).

| Ordner | Inhalt | Verwendung |
|---|---|---|
| [`Fusion/`](Fusion) | `Otoskop_Team1_V9.f3d` – vollständige, bearbeitbare Konstruktion mit Zeitleiste, allen Komponenten, Darstellungen und den Zukaufteilen (Elektronik) | Bearbeiten in Fusion: *Datei → Öffnen → Von meinem Computer öffnen* |
| [`STEP/`](STEP) | `Otoskop_Team1_V9_assembly.step` – komplette Baugruppe inkl. Elektronik-Platzhalter | Jedes andere CAD (FreeCAD, SolidWorks, Onshape, Solid Edge) |
| [`STEP/parts/`](STEP/parts) | Eine STEP-Datei pro Druckteil | Einzelteile in anderen CAD-Programmen bearbeiten |
| [`archive/`](archive) | Frühere Stände, zur Nachvollziehbarkeit (siehe unten) | Nur Historie – nicht drucken |

Druckfertige Netze (STL, 3MF) liegen in [`../Printfiles`](../Printfiles/README_de.md).

## Teileliste und Namen

Im Fusion-Modell heißen die Komponenten deutsch, die Dateien im Repository englisch:

| Nr. | Dateiname (Repository) | Fusion-Komponente | Material / Farbe | Funktion |
|---|---|---|---|---|
| 01 | `01_Head` | `Kopf` | PETG, petrol | Kopf mit Konus (Trichteraufnahme), Kamera- und ESP-Kammer, USB-C-Öffnung, Rastzapfen mit Federfingern |
| 02 | `02_Camera_Carrier` | `Kameratraeger_LED_Ring` | PETG, schwarz | Hält die XIAO-Kamera; Klemmrohr mit 4 Stiften, die die LEDs von hinten halten; U-Schlitz für die LED-Drähte |
| 03 | `03_Back_Cover` | `Rueckdeckel` | PETG, anthrazit | Schnappdeckel der ESP-Kammer, hält die Status-LED |
| 04 | `04_Handle_Sleeve` | `Griffhuelle` | PETG, petrol | Griffschale, Vierteldrehungs-Bajonett, Loch für die Tasterkappe, Gravur „OTOSKOP“ |
| 05 | `05_Shutter_Cap` | `Tasterkappe` | PETG, signalorange | Tasterkappe, wird von innen in die Hülle eingesetzt |
| 06 | `06_Trim_Ring` | `Zierring` | PETG, signalorange | Ring zwischen Kopf und Hülle, Gravur „TEAM 1 · HS FLENSBURG“ |
| 07 | `07_Light_Ring` | `Lichtring_Ohrtrichter` | PETG, schwarz | Hält 4 SMD-LEDs direkt hinter dem Ohrtrichter, 4 Schnappzungen |
| 08 | `08_Chassis` | `Chassis` | PETG, anthrazit | Rahmen unter dem Kopf: Akkuhalter, Wippschalter, Auslöser, WLAN-Antenne, Kabelbinder |
| 09 | `09_Dock` | `Dockingstation` | PETG | Ständer für den Arbeitsplatz |
| 10 | `10_Dock_Ring` | `Dock_Ring` | PETG, signalorange | Zierring der Dockingstation |
| 11a | `11a_Light_Shield_Aperture_4_5_TPU` | `Schnuffi_Blendtubus` | TPU 95A, schwarz | Streulichtblende mit Feldblende Ø 4,5 mm – zusammen mit Trichter 12a |
| 11b | `11b_Light_Shield_Open_TPU` | (Variante) | TPU 95A, schwarz | Streulichtblende ohne Blende – zum Vergleich |
| 11c | `11c_Light_Shield_Aperture_5_6_TPU` | (Variante) | TPU 95A, schwarz | Streulichtblende mit Blende Ø 5,6 mm – zusammen mit Trichter 12b |
| 12a | `12a_Speculum_D5_L22` | `Ohrtrichter_D5_L22` | PETG, mattschwarz | Ohrtrichter, Spitze innen Ø 5,0 mm, 22 mm lang (Erwachsene) |
| 12b | `12b_Speculum_Maxi_D7_5_L22` | `Ohrtrichter_Maxi_D7_5_L22` | PETG, mattschwarz | Ohrtrichter, Spitze innen Ø 7,5 mm, 22 mm lang (große Gehörgänge, Tiere) |

Zukaufteile im Fusion-Modell (Präfix `ZK_`, werden nicht gedruckt): XIAO ESP32-S3 Sense, Akkuhalter 14500, Wippschalter Marquardt, Taster 6,2 × 6,2 × 4 mm, 4 × LED 1206, Status-LED, WLAN-FPC-Antenne, Platzhalter Einmal-Ohrtrichter.

## Koordinatensystem und Hinweise zum Modell

- Einheiten in Fusion: mm (API: cm). **X** = optische Achse (+X zum Ohr), **Z** = oben, Griffachse bei X = −30 mm.
- Die meisten V9-Details (Chassis, Schnappzungen, Nut, Klemmrohr, Bajonett, Tastertasche, Streulichtblenden, Ohrtrichter) sind **Basis-Features**, die mit *Kombinieren* verrechnet werden. Maße ändert man im Basis-Feature oder durch erneutes Ausführen des erzeugenden Skripts; sie hängen nicht an Skizzen.
- Die Außenform des Griffs und die Gravur „OTOSKOP“ stammen weiterhin aus der parametrischen Zeitleiste des älteren Griffs.
- Unterdrückte Features in der Zeitleiste sind frühere Lösungen (z. B. LED-Taschen mit Rastnasen aus V7) und bleiben zur Nachvollziehbarkeit erhalten.

## Archiv

| Ordner | Inhalt |
|---|---|
| [`archive/V4_2026-11-23/`](archive/V4_2026-11-23) | Erstes digitales Gehäuse (V4) als STEP/STL – Ausgangspunkt der Entwicklung V5–V9 |
| [`archive/handle_FreeCAD_2026-11/`](archive/handle_FreeCAD_2026-11) | Erster Griffentwurf mit integriertem Auslöser in FreeCAD (Ahmad). Die Idee des Tasters im Griff wurde in V7–V9 übernommen. Technische Zeichnung: [`../Docs/Drawings`](../Docs/Drawings) |

Die vollständige Entwicklungsgeschichte (V1–V9) steht in [`../Docs/DESIGN_RATIONALE_de.md`](../Docs/DESIGN_RATIONALE_de.md).

## Lizenz

TAPR Open Hardware License v1.0 – siehe [`../LICENSE`](../LICENSE). Basierend auf dem GliaX-Otoskop von Frankie Talarico / GliaX.
