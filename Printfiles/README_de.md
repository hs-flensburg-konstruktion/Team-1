<p align="right"><a href="README.md">🇬🇧 English</a> | <b>🇩🇪 Deutsch</b></p>

# Druckdateien

| Ordner | Inhalt |
|---|---|
| [`STL/`](STL) | Eine STL pro Teil, in mm. Namen wie in [`../CAD/README_de.md`](../CAD/README_de.md) |
| [`3MF/`](3MF) | Druckplatten für Bambu-Lab-Drucker (Druckbett 256 × 256 mm), alle Teile bereits platziert und ausgerichtet. Sie enthalten nur die Geometrie: Drucker, Materialprofil und die Einstellungen unten in Bambu Studio / OrcaSlicer wählen |

| Druckplatte | Teile | Material |
|---|---|---|
| `Otoskop_V9_housing_plate_PETG.3mf` | 01–08 | PETG (Farben je Teil, siehe unten) |
| `Otoskop_V9_dock_PETG.3mf` | 09, 10 | PETG |
| `Otoskop_V9_light_shields_TPU.3mf` | 11a, 11b, 11c | TPU 95A schwarz |
| `Otoskop_V9_specula_PETG.3mf` | 12a, 12b | PETG mattschwarz |

![Druckplatte Gehäuse](../Images/print_plates/housing_plate_PETG.png)

## Druckparameter

Empfohlene Einstellungen für einen Bambu Lab A1 mit 0,4-mm-Düse (unsere Drucker). Alle Teile drucken **ohne Stützstrukturen**, außer dem Kopf.

| Nr. | Teil | Material, Farbe | Schichthöhe | Wände | Füllung | Lage auf dem Druckbett | Stützen | Hinweise |
|---|---|---|---:|---:|---:|---|---|---|
| 01 | Kopf | PETG petrol | 0,16 mm | 3 | 20 % Gyroid | Rückseite unten | **Ja** (Baum, nur Zapfen, Kragen und Kinn) | 20,9 cm³ |
| 02 | Kameraträger | PETG schwarz | 0,12 mm | 3 | 100 % | Trägerplatte unten, Klemmrohr und Stifte oben | Nein | Muss schwarz sein: sitzt direkt am Objektiv |
| 03 | Rückdeckel | PETG anthrazit | 0,16 mm | 3 | 20 % | Außenseite unten | Nein | Schnapphaken |
| 04 | Griffhülle | PETG petrol | 0,16 mm | 4 | 15 % Gyroid | Stehend, Unterkante unten | Nein | 5 mm Brim. Bajonettstifte (1 mm Überhang) drucken ohne Stützen |
| 05 | Tasterkappe | PETG signalorange | 0,12 mm | – | 100 % | Kragen unten, Kuppe oben | Nein | 0,18 cm³ |
| 06 | Zierring | PETG signalorange | 0,16 mm | – | 100 % | Flach | Nein | Gravur oben |
| 07 | Lichtring | PETG schwarz | 0,12 mm | – | 100 % | **Vorderseite unten**, Schnappzungen oben | Nein | Zungen müssen federn: PETG, kein PLA |
| 08 | Chassis | PETG anthrazit | 0,16 mm | 3 | 20 % | Stehend, Bodenplatte unten | Nein | 5 mm Brim. Größter Überhang 2,2 mm |
| 09 | Dockingstation | PETG | 0,2 mm | 3 | 15 % | Boden unten | Nein | |
| 10 | Dock-Ring | PETG signalorange | 0,2 mm | – | 100 % | Flach | Nein | |
| 11a/b/c | Streulichtblenden | **TPU 95A schwarz** | 0,12 mm | – | 100 % | Kragen unten | Nein | Langsam: ≈ 30 mm/s, wenig Retraction. 11a drucken (und 11c, wenn ihr 12b nutzt) |
| 12a/b | Ohrtrichter | PETG **mattschwarz** | 0,12 mm | – | 100 % | Weites Ende unten, Spitze oben | Nein | Glatte Innenwand ist wichtig (Rillen erscheinen im Bild als helle Ringe) |

**Geschwindigkeit und Temperatur:** Standardprofil des Slicers für das Material (z. B. Bambu „Generic PETG“, „Generic TPU“). Druckbett: texturiertes PEI. Bei glattem PEI für PETG Klebestift verwenden.

**Farben:** Die Farben oben sind unser Designvorschlag (Kopf und Griff petrol, Chassis und Rückdeckel anthrazit, orange Akzente, schwarze Optik). Nur die **optischen Teile müssen schwarz sein** (02, 07, 11, 12) – heller Kunststoff leuchtet durch und senkt den Bildkontrast.

## Bevor alles gedruckt wird

Zuerst **Chassis (08) und Griffhülle (04)** drucken und das Bajonett testen. Danach die Passungen aus [`../Docs/ASSEMBLY_de.md` – Passungen prüfen](../Docs/ASSEMBLY_de.md#10-passungen-prüfen-und-anpassen) kontrollieren.

## Was nach einem Update neu gedruckt werden muss

Die Änderungen von V7 auf V9 betreffen: Kopf (Rastnut), Kameraträger, Lichtring, Griffhülle, Chassis, Tasterkappe. Rückdeckel, Zierring und Dockingstation sind seit V7 unverändert.
