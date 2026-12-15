<p align="right"><b>🇬🇧 English</b> | <a href="README_de.md">🇩🇪 Deutsch</a></p>

# Digital Otoscope – Team 1 (HS Flensburg)

**An open-source, low-cost digital otoscope based on the [GliaX Otoscope](https://github.com/GliaX/Otoscope).**
It adds a camera, LED illumination, a rechargeable battery and Wi-Fi/microSD image storage to the Glia design – and everything is snapped, twisted or pressed together. No glue, no screws.

<p align="center">
  <img src="Images/renders/V9_side.png" alt="Digital otoscope V9, side view" height="420">
  <img src="Images/renders/V9_exploded.png" alt="Digital otoscope V9, exploded view" height="420">
</p>
<p align="center"><em>Final design V9 (renders): complete device and exploded view.</em></p>

<p align="center">
  <img src="Images/prototype/prototype_side.jpg" alt="Printed prototype" height="380">
  <img src="Images/prototype/back_cover_and_button.jpg" alt="Printed prototype" height="380">
  <img src="Images/prototype/open_head_detail.jpg" alt="Printed prototype" height="380">
</p>
<p align="center">*The printed prototype: assembled, back with status LED and shutter button, head opened.*</p>

> **University prototype** (Konstruktion 3, Winter term 2026/27, Prof. Dr.-Ing. Manuel Moritz). Not a medical device. Not approved for examining patients.

---

## Contents

- [Project goal](#project-goal)
- [How it works](#how-it-works)
- [Key features](#key-features)
- [Repository structure](#repository-structure)
- [Build your own](#build-your-own)
- [Specifications vs. requirements](#specifications-vs-requirements)
- [User test](#user-test)
- [Design rationale and known issues](#design-rationale-and-known-issues)
- [Team](#team)
- [License](#license)

## Project goal

A classic otoscope only lets one person look into the ear at a time, and nothing is recorded. Our goal was to turn the open-source Glia otoscope into a **digital, self-contained device** that

- lights up the ear canal and takes photos of the ear drum,
- stores them offline on a microSD card or shows a live image on a computer via Wi-Fi,
- runs on a rechargeable battery and is used with one hand,
- can be printed on a standard FDM printer (FabLab) and costs about 27 € in parts (plus a microSD card),
- can be taken apart completely for repair and recycling (design for disassembly).

## How it works

```mermaid
flowchart LR
  BAT["Li-ion 14500<br/>3.6 V, 800 mAh"] -->|rocker switch S1| XIAO
  USB["USB-C"] -->|charging| XIAO
  subgraph HEAD["Head"]
    XIAO["XIAO ESP32-S3 Sense<br/>+ OV3660 camera<br/>+ microSD"]
    RING["Light ring<br/>4 × white LED 1206"]
    SHIELD["TPU light shield"]
  end
  XIAO -->|PWM D0 · MOSFET AO3400A| RING
  BTN["Shutter button<br/>D3"] --> XIAO
  XIAO -->|D4| LED["Status LED"]
  RING -->|light| EAR(("Ear canal"))
  EAR -->|image through speculum + light shield| XIAO
  XIAO -->|photos| SD[("microSD")]
  XIAO -->|Wi-Fi access point| APP["Desktop app<br/>live view, photos, LED dimming"]
```

1. **Light:** Four white SMD LEDs sit in a light ring directly behind the speculum. They are switched and dimmed by the ESP32 through a MOSFET.
2. **Image:** The OV3660 camera of the XIAO ESP32-S3 Sense looks through the light ring and the speculum into the ear canal. A black TPU tube ("light shield") keeps stray LED light away from the lens.
3. **Offline mode (default).** Press the shutter to save a JPEG to the microSD card. The otoscope uses the saved brightness, and two flashes of the status LED confirm the save.
4. **Wi-Fi mode.** Hold the shutter for at least five seconds during startup, then release it. Connect to the otoscope's Wi-Fi and open the desktop app. The app shows the live view, controls the lighting and imports SD photos. While the app is connected, the shutter saves a photo directly to the computer.
5. **Power.** A protected 14500 Li-ion cell powers the XIAO and the LED ring through S1. Hardware Rev. 2.0 uses the onboard USB-C charger. The circuit has no external fuse or separate battery-level or charge-status indicator.
Software and firmware details: [software/README.md](software/README.md).

## Downloads

- [macOS app for Apple Silicon](https://github.com/hs-flensburg-konstruktion/Team-1/releases/download/v2.1.0/Otoskop-2.1.0-Mac-arm64.zip) — macOS 13 or later, firmware included.
- [Windows source and build files](https://github.com/hs-flensburg-konstruktion/Team-1/releases/download/v2.1.0/Otoskop-2.1.0-Windows-Source.zip) — source code, startup script and instructions for building the Windows app.
- [Release notes and all downloads](https://github.com/hs-flensburg-konstruktion/Team-1/releases/tag/v2.1.0).

## Key features

| | |
|---|---|
| **Glia-style architecture** | All electronics sit on a **chassis** under the head. Head + chassis form one unit that slides into the **handle sleeve** and locks with a **quarter-turn bayonet**. |
| **No glue, no screws** | Snap-fit back cover, spring-finger joint between head and chassis, bayonet for the sleeve, press-fit button, clip-in parts. Every part can be removed without tools. |
| **Light ring behind the speculum** | LEDs sit in pockets that are open to the back. They can be inserted with wires already soldered on and cannot fall forward into the ear. Posts on the camera carrier hold them from behind. |
| **Light shield (TPU)** | Black TPU tube between camera and light ring: blocks stray light and acts as a field stop. |
| **Own specula** | Printed specula, shorter (22 mm) and with a larger opening (Ø 5 mm, Maxi Ø 7.5 mm for large ear canals / animals), matched to the camera. |
| **Offline + Wi-Fi** | Offline photo mode with microSD, Wi-Fi live view with desktop app. |
| **Docking station** | Matching stand for storage on the desk. |

![V9 overview](Images/renders/V9_overview.png)
*From left: complete device · head + chassis unit from the back · from the front · chassis · handle sleeve with shutter cap.*

## Repository structure

```
├── README.md            ← you are here
├── README_de.md         ← German version of this page
├── LICENSE              ← hardware licence (TAPR OHL v1.0, inherited from GliaX)
├── LICENSES/            ← CC BY-SA 4.0 for documentation and images
├── CAD/                 ← editable source (Fusion .f3d) + STEP (assembly and every part) + archive
├── Printfiles/          ← STL per part + ready-to-print 3MF plates (Bambu Lab, 256 × 256 mm)
├── Docs/                ← BOM, assembly guide, design rationale, user test, requirements, issues
│   ├── BOM.md / BOM.csv
│   ├── ASSEMBLY.md
│   ├── DESIGN_RATIONALE.md
│   ├── USER_TEST.md
│   ├── ISSUES_V2.md
│   ├── Requirements/    ← requirements list (EN + DE) and function structure
│   ├── Electronics/     ← pin map and wiring overview
│   ├── Drawings/        ← technical drawings
│   ├── firmware_snippets/
│   └── de/              ← detailed German design notes for V9
├── Images/              ← renders, detail views, print plates, design evolution
└── software/            ← ESP32 firmware, desktop app, schematic generator, tests
```

## Build your own

| Step | What | Where |
|---|---|---|
| 1 | Buy the parts (≈ 27 € incl. filament) | [Docs/BOM.md](Docs/BOM.md) |
| 2 | Print the parts (PETG + a little TPU) | [Printfiles/README.md](Printfiles/README.md) |
| 3 | Solder and wire the electronics | [Docs/Electronics/README.md](Docs/Electronics/README.md), [software/hardware](software/hardware/README.md) |
| 4 | Assemble (about 1 hour) | [Docs/ASSEMBLY.md](Docs/ASSEMBLY.md) |
| 5 | Flash the firmware and install the app | [software/README.md](software/README.md) |
| 6 | Adjust the camera focus and exposure | [Docs/ASSEMBLY.md – Image quality](Docs/ASSEMBLY.md#9-image-quality-focus-and-exposure) |

## Specifications vs. requirements

| | Value (V9) | Requirement | Status |
|---|---:|---:|:---:|
| Size H × W × D | 179 × 40 × 38.6 mm (status LED adds ≈ 5.7 mm at the back) | ≤ 180 × 40 × 40 mm | ⚠️ |
| Mass | ≈ 131 g (calculated) | ≤ 300 g | ✅ |
| Centre of gravity below head | ≈ 69 mm | ≤ 60 mm | ❌ |
| Camera | OV3660, 3 MP, 2048 × 1536 | endoscope camera Ø ≤ 5 mm | changed |
| Wireless | Wi-Fi access point | Bluetooth | changed |
| Battery | Li-ion 14500, 3.6 V, 800 mAh, USB-C charging | Li-ion 3.7 V | ✅ |
| Runtime | not measured yet | ≥ 5 h | open |
| Joining | snap-fits, bayonet, press fits – no glue | detachable only | ✅ |
| Parts cost | ≈ 27 € (+ microSD) | ≤ 12 € | ❌ |

Full, revised requirements list with all values: [Docs/Requirements/Requirements_List.md](Docs/Requirements/Requirements_List.md) (German PDF: [Anforderungsliste V2](Docs/Requirements/Anforderungsliste_Otoskop_Gruppe1_V2.pdf)).
Function structure: [Docs/Requirements](Docs/Requirements/README.md).

_Every document is available in English and German – switch at the top right of each page._

## User test

Test setup, what worked, stumbling blocks and the resulting changes: **[Docs/USER_TEST.md](Docs/USER_TEST.md)**. Open points for version 2.0 are collected in **[Docs/ISSUES_V2.md](Docs/ISSUES_V2.md)**.

## Design rationale and known issues

Why the otoscope looks the way it does, which ideas failed on the way ("Hall of Fail") and what is still open: **[Docs/DESIGN_RATIONALE.md](Docs/DESIGN_RATIONALE.md)**.

| V4 (24.11.) | V6 light ring (01.12.) | V7 dock (01.12.) | V9 (14.12.) |
|---|---|---|---|
| <img src="Images/evolution/V4_housing_iso.png" height="220"> | <img src="Images/evolution/V6_light_ring_behind_speculum.png" height="110"> | <img src="Images/evolution/V7_dock_and_button_holder.png" height="110"> | <img src="Images/renders/V9_side.png" height="220"> |

## Team

| Member | GitHub | Main responsibility |
|---|---|---|
| Rasmus Ladewig | [Rassi911](https://github.com/Rassi911) | Housing CAD (digital otoscope V1–V9), print tests, hardware tests, repository and documentation |
| Nick Roschat | [nroschat](https://github.com/nroschat) | Electronics, firmware, desktop app, parts list, hardware tests and feedback on prints |
| Ahmad Ayoub | [ahmadeos](https://github.com/ahmadeos) | Requirements list, function structure, first handle redesign with shutter button (FreeCAD), hardware tests |

Detailed task split: [Design rationale – team and task split](Docs/DESIGN_RATIONALE.md#6-team-and-task-split).

## License

| Content | Licence |
|---|---|
| Hardware design files (CAD, STEP, STL, 3MF, drawings) | [TAPR Open Hardware License v1.0](LICENSE) – inherited from the original [GliaX Otoscope](https://github.com/GliaX/Otoscope), on which this design is based |
| Documentation and images | [CC BY-SA 4.0](LICENSES/CC-BY-SA-4.0.txt) |
| Original electronics design | [CERN-OHL-P-2.0](software/hardware/LICENSE) |
| Software (`software/`) | [MIT](software/LICENSE) |
| Bundled libraries and tools | [Third-party notices](software/desktop/licenses/NOTICES.txt) |
The original Glia otoscope was designed by Frankie Talarico / GliaX. Thank you for publishing it as open hardware.

## Acknowledgements

- [GliaX](https://glia.org) for the original otoscope
- Prof. Dr.-Ing. Manuel Moritz and the FabLab of Hochschule Flensburg
- Seeed Studio for the XIAO ESP32-S3 Sense documentation
