<p align="right"><b>🇬🇧 English</b> | <a href="README_de.md">🇩🇪 Deutsch</a></p>

# Print files

| Folder | Content |
|---|---|
| [`STL/`](STL) | One STL per part, in mm. Names match [`../CAD/README.md`](../CAD/README.md) |
| [`3MF/`](3MF) | Plates for Bambu Lab printers (256 × 256 mm bed) with all parts already placed and oriented. They contain geometry only: choose printer, material profile and the settings below in Bambu Studio / OrcaSlicer |

| Plate | Parts | Material |
|---|---|---|
| `Otoskop_V9_housing_plate_PETG.3mf` | 01–08 | PETG (assign colours per part, see below) |
| `Otoskop_V9_dock_PETG.3mf` | 09, 10 | PETG |
| `Otoskop_V9_light_shields_TPU.3mf` | 11a, 11b, 11c | TPU 95A black |
| `Otoskop_V9_specula_PETG.3mf` | 12a, 12b | PETG matt black |

![Housing plate](../Images/print_plates/housing_plate_PETG.png)

## Print parameters

Recommended settings for a Bambu Lab A1 with 0.4 mm nozzle (our printers). All parts print **without support** except the head.

| No. | Part | Material, colour | Layer height | Walls | Infill | Orientation on the bed | Support | Notes |
|---|---|---|---:|---:|---:|---|---|---|
| 01 | Head | PETG petrol | 0.16 mm | 3 | 20 % gyroid | Back side down | **Yes** (tree, only spigot, collar and chin) | 20.9 cm³ |
| 02 | Camera carrier | PETG black | 0.12 mm | 3 | 100 % | Carrier plate down, clamp tube and posts up | No | Must be black: it sits next to the lens |
| 03 | Back cover | PETG anthracite | 0.16 mm | 3 | 20 % | Outside down | No | Snap hooks |
| 04 | Handle sleeve | PETG petrol | 0.16 mm | 4 | 15 % gyroid | Upright, lower edge down | No | 5 mm brim. Bayonet pins (1 mm overhang) print without support |
| 05 | Shutter cap | PETG signal orange | 0.12 mm | – | 100 % | Flange down, dome up | No | 0.18 cm³ |
| 06 | Trim ring | PETG signal orange | 0.16 mm | – | 100 % | Flat | No | Engraving on top |
| 07 | Light ring | PETG black | 0.12 mm | – | 100 % | **Front face down**, snap tongues up | No | Tongues must be flexible: PETG, not PLA |
| 08 | Chassis | PETG anthracite | 0.16 mm | 3 | 20 % | Upright, base plate down | No | 5 mm brim. Largest overhang 2.2 mm |
| 09 | Dock | PETG | 0.2 mm | 3 | 15 % | Base down | No | |
| 10 | Dock ring | PETG signal orange | 0.2 mm | – | 100 % | Flat | No | |
| 11a/b/c | Light shields | **TPU 95A black** | 0.12 mm | – | 100 % | Collar down | No | Slow: ≈ 30 mm/s, retraction low. Print 11a (and 11c if you use 12b) |
| 12a/b | Specula | PETG **matt black** | 0.12 mm | – | 100 % | Wide end down, tip up | No | Smooth inner wall is important (grooves show up as bright rings in the image) |

**Speeds and temperatures:** slicer defaults for the material (e.g. Bambu "Generic PETG", "Generic TPU"). Bed: textured PEI. Use glue stick for PETG on smooth PEI.

**Colours:** the colours above are our design proposal (petrol head and grip, anthracite chassis and back cover, orange accents, black optics). Only the **optical parts must be black** (02, 07, 11, 12) – light-coloured plastic glows and lowers image contrast.

## Before printing everything

Print the **chassis (08) and handle sleeve (04)** first and test the quarter-turn bayonet. Then check the fits listed in [`../Docs/ASSEMBLY.md` – Fit checks](../Docs/ASSEMBLY.md#10-fit-checks-and-adjustments).

## What to reprint after an update

Changes from V7 to V9 affect: head (snap groove), camera carrier, light ring, handle sleeve, chassis, shutter cap. Back cover, trim ring and dock are unchanged since V7.
