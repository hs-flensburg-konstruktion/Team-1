<p align="right"><a href="BOM.md">🇬🇧 English</a> | <b>🇩🇪 Deutsch</b></p>

# Stückliste (BOM)

**Version:** V9 · **Preise:** brutto, EUR, ohne Versand · Reichelt-Preise vom 18.10.2026 (siehe [`archive/HARDWARE_V1_shopping_list_de.md`](archive/HARDWARE_V1_shopping_list_de.md)). Als *geschätzt* markierte Preise sind übliche Ladenpreise, keine Angebote.

Maschinenlesbare Version: [`BOM.csv`](BOM.csv). Die Referenzbezeichner (R1, Q1 …) entsprechen dem Schaltplan in [`../software/hardware`](../software/hardware/README.md).


## Elektronik

| Pos | Ref | Bezeichnung | Menge | Spezifikation | Quelle | Einzel € | Gesamt € | Hinweise |
|---|---|---|---:|---|---|---:|---:|---|
| E1 | U1 | Seeed XIAO ESP32-S3 Sense (ohne Stiftleisten) | 1 | ESP32-S3, 8 MB PSRAM, Kamera OV3660 3 MP, Erweiterungsboard mit microSD-Slot, Laden über USB-C, U.FL-WLAN-Antenne im Lieferumfang | [Reichelt](https://www.reichelt.de/de/de/shop/produkt/xiao_esp32s3_sense_wifi_bt_kamera_ov3660_ohne_header-358353) | 15,40 | 15,40 |  |
| E2 | BT1 | Li-Ion-Zelle XTAR 14500 | 1 | 3,6 V, 800 mAh, geschützt, Button Top | [Reichelt](https://www.reichelt.de/de/de/shop/produkt/industriezelle_li-ion_14500_3_6_v_800_mah_button_top-253362) | 5,70 | 5,70 | Passt in den AA-Halter |
| E3 | — | Batteriehalter 1 × AA / 14500 | 1 | Lötfahnen | [Reichelt](https://www.reichelt.de/de/de/shop/produkt/batteriehalter_fuer_1_mignonzelle_aa_loetfahne-8434) | 0,31 | 0,31 | Wird ins Chassis geschoben |
| E4 | D1–D4 | Weiße SMD-LED 1206 (1206W2C-KHC-B) | 4 | 3,2 × 1,6 mm, ≤ 1,1 mm hoch, 560 mcd, 120° | [Reichelt](https://www.reichelt.de/de/de/shop/produkt/led_smd_1206_weiss_560_mcd_120_-361551) | 0,15 | 0,60 | Lichtring |
| E5 | Q1 | N-MOSFET AO3400A | 1 | Logic Level, SOT-23, 30 V / 5,7 A | [Reichelt](https://www.reichelt.de/de/de/shop/produkt/mosfet_n-ch_30v_5_7a_0_018r_sot-23-166490) | 0,18 | 0,18 | Schaltet und dimmt die LEDs (PWM) |
| E6 | S1 | Wippschalter Marquardt 1801.1102 | 1 | 1-polig EIN/AUS, rastend, Einbau 19,4 × 12,9 mm | [Reichelt](https://www.reichelt.de/de/de/shop/produkt/wippschalter_1x_aus_schwarz-36768) | 1,99 | 1,99 | Hauptschalter in BAT+ |
| E7 | S2 | Taster 6,2 × 6,2 × 4 mm | 1 | THT, 2 Pins, Stößel Ø 3,5 × 1,8 mm, Schließer | Beliebiger Händler (z. B. Reichelt, Conrad) | 0,15 | 0,15 | Auslöser; Preis geschätzt |
| E8 | D5 | Status-LED weiß 5 mm | 1 | THT | Beliebiger Händler | 0,10 | 0,10 | Preis geschätzt |
| E9 | R1–R4 | Widerstand 220 Ω | 4 | 0,25 W, THT oder 0805 | Beliebiger Händler | 0,05 | 0,20 | LED-Vorwiderstände; Preis geschätzt |
| E10 | R5 | Widerstand 100 Ω | 1 | 0,25 W | Beliebiger Händler | 0,05 | 0,05 | MOSFET-Gate |
| E11 | R6 | Widerstand 100 kΩ | 1 | 0,25 W | Beliebiger Händler | 0,05 | 0,05 | Gate-Pull-down |
| E12 | R9 | Widerstand 1 kΩ | 1 | 0,25 W | Beliebiger Händler | 0,05 | 0,05 | Status-LED |
| E13 | R10–R13 | Widerstand 10 kΩ | 4 | 0,25 W | Beliebiger Händler | 0,05 | 0,20 | Optional: Lade-/USB-Erkennung (in der Firmware vorbereitet, noch nicht getestet) |
| E14 | — | microSD-Karte | 1 | FAT32, eine Partition ≤ 32 GB (getestet: 16-GB-Partition auf einer 64-GB-Karte) | Beliebiger Händler | 5,00 | 5,00 | Preis geschätzt |

## Verbrauchsmaterial

| Pos | Ref | Bezeichnung | Menge | Spezifikation | Quelle | Einzel € | Gesamt € | Hinweise |
|---|---|---|---:|---|---|---:|---:|---|
| C1 | — | Litze AWG 26 | 1 | ≈ 0,5 m in 3 Farben: Akku, Schalter, Taster, Antennenbereich | Lager | 0,30 | 0,30 |  |
| C2 | — | Litze AWG 30 (dünn) | 1 | ≈ 0,6 m: Drähte des LED-Rings | Lager | 0,20 | 0,20 |  |
| C3 | — | Kabelbinder ≤ 2,5 mm breit | 5 |  | Lager | 0,02 | 0,10 | Schlitze im Chassis |
| C4 | — | Schrumpfschlauch, Lötzinn | 1 |  | Lager | 0,10 | 0,10 |  |

## Druckteile

| Pos | Ref | Bezeichnung | Menge | Spezifikation | Quelle | Einzel € | Gesamt € | Hinweise |
|---|---|---|---:|---|---|---:|---:|---|
| P1 | 01–08 | PETG-Filament (Gehäuse) | 1 | ≈ 80 g inkl. Stützen; petrol, anthrazit, schwarz, orange | z. B. Bambu Lab, Prusament | 1,80 | 1,80 | ≈ 22 €/kg |
| P2 | 11a, 11c | TPU-95A-Filament, schwarz | 1 | ≈ 1 g | z. B. Bambu Lab | 0,05 | 0,05 | Streulichtblenden |
| P3 | 12a, 12b | PETG-Filament, mattschwarz | 1 | ≈ 2 g | z. B. Bambu Lab | 0,05 | 0,05 | Ohrtrichter |
| P4 | 09, 10 | PETG-Filament (Dockingstation, optional) | 1 | ≈ 45 g | z. B. Bambu Lab | 1,00 | 1,00 | Optional |

## Druckteile (pro Gerät)

Druckeinstellungen: [`../Printfiles/README_de.md`](../Printfiles/README_de.md).

| Nr. | Teil | Menge | Material | Volumen |
|---|---|---:|---|---:|
| 01 | Kopf | 1 | PETG petrol | 20,9 cm³ |
| 02 | Kameraträger | 1 | PETG schwarz | 2,9 cm³ |
| 03 | Rückdeckel | 1 | PETG anthrazit | 2,4 cm³ |
| 04 | Griffhülle | 1 | PETG petrol | 35,8 cm³ |
| 05 | Tasterkappe | 1 | PETG signalorange | 0,18 cm³ |
| 06 | Zierring | 1 | PETG signalorange | 2,8 cm³ |
| 07 | Lichtring | 1 | PETG schwarz | 0,95 cm³ |
| 08 | Chassis | 1 | PETG anthrazit | 10,9 cm³ |
| 09 | Dockingstation (optional) | 1 | PETG | – |
| 10 | Dock-Ring (optional) | 1 | PETG signalorange | – |
| 11a | Streulichtblende, Blende Ø 4,5 mm (für 12a) | 1 | TPU 95A schwarz | 0,43 cm³ |
| 11c | Streulichtblende, Blende Ø 5,6 mm (für 12b) | 1 | TPU 95A schwarz | 0,42 cm³ |
| 12a | Ohrtrichter D5 L22 | 1 | PETG mattschwarz | 0,90 cm³ |
| 12b | Ohrtrichter Maxi D7,5 L22 (optional) | 1 | PETG mattschwarz | 0,98 cm³ |

## Kostenübersicht

| | € |
|---|---:|
| Elektronik von Reichelt (E1–E6) | 24,18 |
| Elektronik-Kleinteile (E7–E12, geschätzt) | 0,60 |
| Verbrauchsmaterial (geschätzt) | 0,70 |
| Filament für Gehäuse, Streulichtblende und Ohrtrichter (geschätzt) | 1,90 |
| **Gerät ohne microSD-Karte** | **27,38** |
| microSD-Karte (geschätzt) | 5,00 |
| **Gerät einsatzbereit** | **32,38** |
| Optional: Filament Dockingstation | 1,00 |
| Optional: Widerstände Ladeerkennung R10–R13 | 0,20 |

Die Anforderung „≤ 12 € Materialkosten“ (Anforderungsliste, Punkt 6.2) ist **nicht erfüllt** – allein der XIAO ESP32-S3 Sense kostet 15,40 €. Siehe [`ISSUES_V2_de.md`](ISSUES_V2_de.md).


## Nicht benötigt / ersetzt

- **Handelsübliche Ohrtrichter** (z. B. Welch Allyn 24302-U / 24304-U, je ≈ 3–4 €) passen auf den Konus des Kopfs (Glia-/Welch-Allyn-Standard), aber unsere gedruckten Trichter 12a/12b ergeben mit dieser Kamera ein besseres Bild.
- **Externe Antenne:** Es wird die mit dem XIAO gelieferte FPC-Antenne verwendet.
- **Display, 5-MP-Autofokuskamera:** optionale Erweiterungen aus dem ersten Konzept, in V9 nicht verwendet.

## Datenblätter

Datenblätter liegen nicht im Repository (Urheberrecht der Hersteller). Links:

- XIAO ESP32-S3 Sense: <https://wiki.seeedstudio.com/xiao_esp32s3_getting_started/>
- AO3400A: <https://www.aosmd.com/res/datasheets/AO3400A.pdf>
- Marquardt Wippschalter Serie 1800: <https://www.marquardt.com>
- XTAR 14500 800 mAh: <https://www.xtar.cc>
