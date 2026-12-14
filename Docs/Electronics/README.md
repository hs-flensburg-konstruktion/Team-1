<p align="right"><b>🇬🇧 English</b> | <a href="README_de.md">🇩🇪 Deutsch</a></p>

# Electronics – overview

The complete schematic, wire list and net list are generated from one source and live with the firmware:
**[`software/hardware/`](../../software/hardware/README.md)** – schematic [PDF](../../software/hardware/Otoskop_2.0.0_Testaufbau.pdf) / [SVG](../../software/hardware/Otoskop_2.0.0_Testaufbau.svg), [wire list](../../software/hardware/Otoskop_2.0.0_Drahtliste.csv), [net list](../../software/hardware/Otoskop_2.0.0_Netzliste.csv).
This page is an English summary for the mechanical assembly.

## Block diagram

```mermaid
flowchart LR
  B["14500 cell<br/>(AA holder)"] -- BAT_RAW --> S1["S1 rocker switch"]
  S1 -- VBAT_SW --> X["XIAO ESP32-S3 Sense<br/>BAT+ / BAT−"]
  S1 -- VBAT_SW --> R["R1–R4 220 Ω"] --> D["D1–D4 white LED 1206<br/>(light ring)"] --> Q["Q1 AO3400A<br/>drain"]
  X -- "D0 / GPIO1 (PWM)" --> R5["R5 100 Ω"] --> Q
  Q -- source --> G((GND))
  X -- "D3 / GPIO4" --> S2["S2 shutter button"] --> G
  X -- "D4 / GPIO5" --> R9["R9 1 kΩ"] --> D5["D5 status LED"] --> G
  X -- USB-C --> PC["charging / app"]
```

## Pin map (firmware 2.0.0, `software/firmware/Otoskop/settings.h`)

| Function | XIAO pin | Circuit |
|---|---|---|
| LED ring (light) | **D0 / GPIO1** | R5 100 Ω to the gate of Q1 (AO3400A), R6 100 kΩ gate to GND. LEDs D1–D4 each with R1–R4 220 Ω from VBAT_SW, cathodes to the drain of Q1. PWM dimming in firmware |
| Shutter button S2 | **D3 / GPIO4** | Normally open to GND, internal pull-up |
| Status LED D5 | **D4 / GPIO5** | R9 1 kΩ to the anode, cathode to GND |
| Charge sense (optional) | D5 / GPIO6 (ADC1) | Cathode of the red on-board charge LED via R10/R11 10 kΩ divider – prepared in firmware, not yet tested |
| USB sense (optional) | D1 / GPIO2 (ADC1) | 5 V via R12/R13 10 kΩ divider – prepared, not yet tested |
| Battery | BAT+ / BAT− | Holder + → S1 → BAT+; holder − → GND |
| Camera, microSD | Sense expansion board | Original board connector |
| Wi-Fi | U.FL | FPC antenna, glued around the top of the chassis |

> An earlier firmware snippet (`Otoskop_Kamera_Licht.ino`, V9 working folder) used other pins (button D1, LED D2, status D3). **These are wrong for this hardware.** The pins above are the only valid ones. The corrected camera snippet is [`../firmware_snippets/camera_exposure.ino`](../firmware_snippets/camera_exposure.ino).

## Where the parts sit in the housing

| Part | Location | See |
|---|---|---|
| XIAO + Sense board + camera | Head, ESP compartment; camera in the camera carrier (02) looking forward | [ASSEMBLY.md, step 3](../ASSEMBLY.md#3-camera-carrier-esp-and-back-cover) |
| D1–D4 | Light ring (07), pockets open to the back | [ASSEMBLY.md, step 2](../ASSEMBLY.md#2-light-ring-with-leds) |
| Q1, R1–R6, R9 | **No dedicated mount in V9.** Wire them in-line with heat shrink and place them in the free cable zone above the battery holder (≈ 18 mm high) | [ISSUES_V2.md](../ISSUES_V2.md) |
| D5 status LED | Back cover (03) | – |
| S1 | Base plate of the chassis (08), snap-in from below | [ASSEMBLY.md, step 4](../ASSEMBLY.md#4-chassis) |
| S2 | Pocket 6.6 × 6.6 mm in the back web of the chassis | [ASSEMBLY.md, step 4](../ASSEMBLY.md#4-chassis) |
| Battery holder + 14500 | Chassis, slid in from the front | [ASSEMBLY.md, step 4](../ASSEMBLY.md#4-chassis) |
| Antenna | Wrapped around the top of the chassis, below the collar | [ASSEMBLY.md, step 4](../ASSEMBLY.md#4-chassis) |

## Archive

[`archive_Glia_Otoskop_V1_Schaltplan_ohne_Akkuanzeige.pdf`](archive_Glia_Otoskop_V1_Schaltplan_ohne_Akkuanzeige.pdf) – first schematic (V1, without battery indicator). Superseded by revision 2.0.
