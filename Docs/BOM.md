<p align="right"><b>🇬🇧 English</b> | <a href="BOM_de.md">🇩🇪 Deutsch</a></p>

# Bill of materials (BOM)

**Version:** V9 · **Prices:** gross, EUR, without shipping · Reichelt prices as of 18.10.2026 (see [`archive/HARDWARE_V1_shopping_list_de.md`](archive/HARDWARE_V1_shopping_list_de.md)). Prices marked *estimated* are typical retail prices, not quotes.

Machine-readable version: [`BOM.csv`](BOM.csv). Reference designators (R1, Q1 …) match the schematic in [`../software/hardware`](../software/hardware/README.md).


## Electronics

| Pos | Ref | Designation | Qty | Specification | Source | Unit € | Total € | Notes |
|---|---|---|---:|---|---|---:|---:|---|
| E1 | U1 | Seeed XIAO ESP32-S3 Sense (without headers) | 1 | ESP32-S3, 8 MB PSRAM, OV3660 3 MP camera, expansion board with microSD slot, USB-C charging, U.FL Wi-Fi antenna included | [Reichelt](https://www.reichelt.de/de/de/shop/produkt/xiao_esp32s3_sense_wifi_bt_kamera_ov3660_ohne_header-358353) | 15.40 | 15.40 |  |
| E2 | BT1 | Li-ion cell XTAR 14500 | 1 | 3.6 V, 800 mAh, protected, button top | [Reichelt](https://www.reichelt.de/de/de/shop/produkt/industriezelle_li-ion_14500_3_6_v_800_mah_button_top-253362) | 5.70 | 5.70 | Fits the AA holder |
| E3 | — | Battery holder 1 × AA / 14500 | 1 | Solder tags | [Reichelt](https://www.reichelt.de/de/de/shop/produkt/batteriehalter_fuer_1_mignonzelle_aa_loetfahne-8434) | 0.31 | 0.31 | Slides into the chassis |
| E4 | D1–D4 | White SMD LED 1206 (1206W2C-KHC-B) | 4 | 3.2 × 1.6 mm, ≤ 1.1 mm high, 560 mcd, 120° | [Reichelt](https://www.reichelt.de/de/de/shop/produkt/led_smd_1206_weiss_560_mcd_120_-361551) | 0.15 | 0.60 | Light ring |
| E5 | Q1 | N-MOSFET AO3400A | 1 | Logic level, SOT-23, 30 V / 5.7 A | [Reichelt](https://www.reichelt.de/de/de/shop/produkt/mosfet_n-ch_30v_5_7a_0_018r_sot-23-166490) | 0.18 | 0.18 | Switches and dims the LEDs (PWM) |
| E6 | S1 | Rocker switch Marquardt 1801.1102 | 1 | 1-pole ON/OFF, latching, snap-in 19.4 × 12.9 mm | [Reichelt](https://www.reichelt.de/de/de/shop/produkt/wippschalter_1x_aus_schwarz-36768) | 1.99 | 1.99 | Main switch in BAT+ |
| E7 | S2 | Tactile switch 6.2 × 6.2 × 4 mm | 1 | THT, 2 pins, plunger Ø 3.5 × 1.8 mm, normally open | Any distributor (e.g. Reichelt, Conrad) | 0.15 | 0.15 | Shutter button; price estimated |
| E8 | D5 | Status LED white 5 mm | 1 | THT | Any distributor | 0.10 | 0.10 | Price estimated |
| E9 | R1–R4 | Resistor 220 Ω | 4 | 0.25 W, THT or 0805 | Any distributor | 0.05 | 0.20 | LED series resistors; price estimated |
| E10 | R5 | Resistor 100 Ω | 1 | 0.25 W | Any distributor | 0.05 | 0.05 | MOSFET gate |
| E11 | R6 | Resistor 100 kΩ | 1 | 0.25 W | Any distributor | 0.05 | 0.05 | Gate pull-down |
| E12 | R9 | Resistor 1 kΩ | 1 | 0.25 W | Any distributor | 0.05 | 0.05 | Status LED |
| E13 | R10–R13 | Resistor 10 kΩ | 4 | 0.25 W | Any distributor | 0.05 | 0.20 | Optional: charge / USB detection (prepared in firmware, not yet tested) |
| E14 | — | microSD card | 1 | FAT32, one partition ≤ 32 GB (tested: 16 GB partition on a 64 GB card) | Any retailer | 5.00 | 5.00 | Price estimated |

## Consumables

| Pos | Ref | Designation | Qty | Specification | Source | Unit € | Total € | Notes |
|---|---|---|---:|---|---|---:|---:|---|
| C1 | — | Stranded wire AWG 26 | 1 | ≈ 0.5 m in 3 colours: battery, switch, button, antenna area | Stock | 0.30 | 0.30 |  |
| C2 | — | Stranded wire AWG 30 (thin) | 1 | ≈ 0.6 m: LED ring wires | Stock | 0.20 | 0.20 |  |
| C3 | — | Cable ties ≤ 2.5 mm wide | 5 |  | Stock | 0.02 | 0.10 | Slots in the chassis |
| C4 | — | Heat-shrink tubing, solder | 1 |  | Stock | 0.10 | 0.10 |  |

## Printed parts

| Pos | Ref | Designation | Qty | Specification | Source | Unit € | Total € | Notes |
|---|---|---|---:|---|---|---:|---:|---|
| P1 | 01–08 | PETG filament (housing) | 1 | ≈ 80 g incl. support; petrol, anthracite, black, orange | e.g. Bambu Lab, Prusament | 1.80 | 1.80 | ≈ 22 €/kg |
| P2 | 11a, 11c | TPU 95A filament, black | 1 | ≈ 1 g | e.g. Bambu Lab | 0.05 | 0.05 | Light shields |
| P3 | 12a, 12b | PETG filament, matt black | 1 | ≈ 2 g | e.g. Bambu Lab | 0.05 | 0.05 | Specula |
| P4 | 09, 10 | PETG filament (dock, optional) | 1 | ≈ 45 g | e.g. Bambu Lab | 1.00 | 1.00 | Optional |

## Printed parts (per device)

Print settings: [`../Printfiles/README.md`](../Printfiles/README.md).

| No. | Part | Qty | Material | Volume |
|---|---|---:|---|---:|
| 01 | Head | 1 | PETG petrol | 20.9 cm³ |
| 02 | Camera carrier | 1 | PETG black | 2.9 cm³ |
| 03 | Back cover | 1 | PETG anthracite | 2.4 cm³ |
| 04 | Handle sleeve | 1 | PETG petrol | 35.8 cm³ |
| 05 | Shutter cap | 1 | PETG signal orange | 0.18 cm³ |
| 06 | Trim ring | 1 | PETG signal orange | 2.8 cm³ |
| 07 | Light ring | 1 | PETG black | 0.95 cm³ |
| 08 | Chassis | 1 | PETG anthracite | 10.9 cm³ |
| 09 | Dock (optional) | 1 | PETG | – |
| 10 | Dock ring (optional) | 1 | PETG signal orange | – |
| 11a | Light shield, stop Ø 4.5 mm (for 12a) | 1 | TPU 95A black | 0.43 cm³ |
| 11c | Light shield, stop Ø 5.6 mm (for 12b) | 1 | TPU 95A black | 0.42 cm³ |
| 12a | Speculum D5 L22 | 1 | PETG matt black | 0.90 cm³ |
| 12b | Speculum Maxi D7.5 L22 (optional) | 1 | PETG matt black | 0.98 cm³ |

## Cost summary

| | € |
|---|---:|
| Electronics bought at Reichelt (E1–E6) | 24.18 |
| Small electronic parts (E7–E12, estimated) | 0.60 |
| Consumables (estimated) | 0.70 |
| Filament for housing, light shield and speculum (estimated) | 1.90 |
| **Device without microSD card** | **27.38** |
| microSD card (estimated) | 5.00 |
| **Device ready to use** | **32.38** |
| Optional: dock filament | 1.00 |
| Optional: charge detection resistors R10–R13 | 0.20 |

The requirement "≤ 12 € material cost" (requirements list, item 6.2) is **not met** – the XIAO ESP32-S3 Sense alone costs 15.40 €. See [`ISSUES_V2.md`](ISSUES_V2.md).


## Not needed / replaced

- **Commercial specula** (e.g. Welch Allyn 24302-U / 24304-U, ≈ 3–4 € each) fit the cone of the head (Glia/Welch Allyn standard), but our own printed specula 12a/12b give a better image with this camera.
- **External antenna:** the FPC antenna included with the XIAO is used.
- **Display, 5 MP autofocus camera:** optional extensions from the first concept, not used in V9.

## Datasheets

Datasheets are not stored in this repository (copyright of the manufacturers). Links:

- XIAO ESP32-S3 Sense: <https://wiki.seeedstudio.com/xiao_esp32s3_getting_started/>
- AO3400A: <https://www.aosmd.com/res/datasheets/AO3400A.pdf>
- Marquardt 1800 series rocker switches: <https://www.marquardt.com>
- XTAR 14500 800 mAh: <https://www.xtar.cc>
