<p align="right"><b>🇬🇧 English</b> | <a href="README_de.md">🇩🇪 Deutsch</a></p>

# CAD

All housing parts were designed in **Autodesk Fusion** (cloud document `Otoskop_Team1_V.9`, project folder "Otoskop_Konstruktion 3").
The design is derived from the [GliaX Otoscope](https://github.com/GliaX/Otoscope) (TAPR OHL v1.0).

| Folder | Content | Use it for |
|---|---|---|
| [`Fusion/`](Fusion) | `Otoskop_Team1_V9.f3d` – complete, editable design with timeline, all components, appearances and the reference components (electronics) | Editing in Fusion: *File → Open → Open from my computer* |
| [`STEP/`](STEP) | `Otoskop_Team1_V9_assembly.step` – complete assembly incl. electronics placeholders | Any other CAD (FreeCAD, SolidWorks, Onshape, Solid Edge) |
| [`STEP/parts/`](STEP/parts) | One STEP file per printed part | Editing single parts in other CAD tools |
| [`archive/`](archive) | Earlier states, kept for traceability (see below) | History only – do not print |

Print-ready meshes (STL, 3MF) are in [`../Printfiles`](../Printfiles).

## Part list and names

The Fusion model uses German component names. The files in this repository use English names:

| No. | File name (repository) | Fusion component | Material / colour | Function |
|---|---|---|---|---|
| 01 | `01_Head` | `Kopf` | PETG, petrol | Head with cone (speculum nose), camera and ESP compartment, USB-C opening, spigot with spring fingers |
| 02 | `02_Camera_Carrier` | `Kameratraeger_LED_Ring` | PETG, black | Holds the XIAO camera; clamp tube with 4 posts that hold the LEDs from behind; U-slot for the LED wires |
| 03 | `03_Back_Cover` | `Rueckdeckel` | PETG, anthracite | Snap-fit cover of the ESP compartment, holds the status LED |
| 04 | `04_Handle_Sleeve` | `Griffhuelle` | PETG, petrol | Grip shell, quarter-turn bayonet, hole for the shutter cap, "OTOSKOP" engraving |
| 05 | `05_Shutter_Cap` | `Tasterkappe` | PETG, signal orange | Button cap, inserted from inside the sleeve |
| 06 | `06_Trim_Ring` | `Zierring` | PETG, signal orange | Ring between head and sleeve, engraving "TEAM 1 · HS FLENSBURG" |
| 07 | `07_Light_Ring` | `Lichtring_Ohrtrichter` | PETG, black | Holds 4 SMD LEDs directly behind the speculum, 4 snap tongues |
| 08 | `08_Chassis` | `Chassis` | PETG, anthracite | Frame under the head: battery holder, rocker switch, shutter button, Wi-Fi antenna, cable ties |
| 09 | `09_Dock` | `Dockingstation` | PETG | Desk stand |
| 10 | `10_Dock_Ring` | `Dock_Ring` | PETG, signal orange | Decorative ring of the dock |
| 11a | `11a_Light_Shield_Aperture_4_5_TPU` | `Schnuffi_Blendtubus` | TPU 95A, black | Light shield with Ø 4.5 mm field stop – use with speculum 12a |
| 11b | `11b_Light_Shield_Open_TPU` | (variant) | TPU 95A, black | Light shield without stop – for comparison |
| 11c | `11c_Light_Shield_Aperture_5_6_TPU` | (variant) | TPU 95A, black | Light shield with Ø 5.6 mm stop – use with speculum 12b |
| 12a | `12a_Speculum_D5_L22` | `Ohrtrichter_D5_L22` | PETG, matt black | Speculum, tip Ø 5.0 mm inside, 22 mm long (adults) |
| 12b | `12b_Speculum_Maxi_D7_5_L22` | `Ohrtrichter_Maxi_D7_5_L22` | PETG, matt black | Speculum, tip Ø 7.5 mm inside, 22 mm long (large canals, animals) |

Reference components in the Fusion file (prefix `ZK_`, not printed): XIAO ESP32-S3 Sense, 14500 battery holder, Marquardt rocker switch, tactile switch 6.2 × 6.2 × 4 mm, 4 × LED 1206, status LED, Wi-Fi FPC antenna, disposable speculum placeholder.

## Coordinate system and modelling notes

- Units in Fusion: mm (API: cm). **X** = optical axis (+X towards the ear), **Z** = up, handle axis at X = −30 mm.
- Most V9 details (chassis, snap tongues, groove, clamp tube, bayonet, button pocket, light shields, specula) are **base features** combined with *Combine* features. Change their size by editing the base feature or by re-running the creating script; they are not sketch-driven.
- The outer shape of the handle and the "OTOSKOP" engraving still come from the parametric timeline of the older handle.
- Suppressed features in the timeline are earlier solutions (e.g. LED pockets with snap noses from V7) and are kept for traceability.

## Archive

| Folder | Content |
|---|---|
| [`archive/V4_2026-11-23/`](archive/V4_2026-11-23) | First digital housing (V4) as STEP/STL – the starting point of the V5–V9 development |
| [`archive/handle_FreeCAD_2026-11/`](archive/handle_FreeCAD_2026-11) | First handle redesign with an integrated shutter button in FreeCAD (Ahmad). The idea of the button in the grip was carried over into V7–V9. Technical drawing: [`../Docs/Drawings`](../Docs/Drawings) |

The full design history (V1–V9) is described in [`../Docs/DESIGN_RATIONALE.md`](../Docs/DESIGN_RATIONALE.md).

## Licence

TAPR Open Hardware License v1.0 – see [`../LICENSE`](../LICENSE). Based on the GliaX Otoscope by Frankie Talarico / GliaX.
