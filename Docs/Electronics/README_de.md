<p align="right"><a href="README.md">🇬🇧 English</a> | <b>🇩🇪 Deutsch</b></p>

# Elektronik – Überblick

Der vollständige Schaltplan, die Drahtliste und die Netzliste werden aus einer gemeinsamen Quelle erzeugt und liegen bei der Firmware:
**[`software/hardware/`](../../software/hardware/README.md)** – Schaltplan [PDF](../../software/hardware/Otoskop_2.0.0_Testaufbau.pdf) / [SVG](../../software/hardware/Otoskop_2.0.0_Testaufbau.svg), [Drahtliste](../../software/hardware/Otoskop_2.0.0_Drahtliste.csv), [Netzliste](../../software/hardware/Otoskop_2.0.0_Netzliste.csv).
Diese Seite fasst das für die mechanische Montage zusammen.

## Blockschaltbild

```mermaid
flowchart LR
  B["Zelle 14500<br/>(AA-Halter)"] -- BAT_RAW --> S1["S1 Wippschalter"]
  S1 -- VBAT_SW --> X["XIAO ESP32-S3 Sense<br/>BAT+ / BAT−"]
  S1 -- VBAT_SW --> R["R1–R4 220 Ω"] --> D["D1–D4 weiße LED 1206<br/>(Lichtring)"] --> Q["Q1 AO3400A<br/>Drain"]
  X -- "D0 / GPIO1 (PWM)" --> R5["R5 100 Ω"] --> Q
  Q -- Source --> G((GND))
  X -- "D3 / GPIO4" --> S2["S2 Auslöser"] --> G
  X -- "D4 / GPIO5" --> R9["R9 1 kΩ"] --> D5["D5 Status-LED"] --> G
  X -- USB-C --> PC["Laden / App"]
```

## Pinbelegung (Firmware 2.0.0, `software/firmware/Otoskop/settings.h`)

| Funktion | XIAO-Pin | Beschaltung |
|---|---|---|
| LED-Ring (Licht) | **D0 / GPIO1** | R5 100 Ω zum Gate von Q1 (AO3400A), R6 100 kΩ vom Gate nach GND. LEDs D1–D4 je mit R1–R4 220 Ω an VBAT_SW, Kathoden an den Drain von Q1. PWM-Dimmung in der Firmware |
| Auslöser S2 | **D3 / GPIO4** | Schließer gegen GND, interner Pull-up |
| Status-LED D5 | **D4 / GPIO5** | R9 1 kΩ zur Anode, Kathode nach GND |
| Ladeerkennung (optional) | D5 / GPIO6 (ADC1) | Kathode der roten Lade-LED auf dem Board über Teiler R10/R11 10 kΩ – in der Firmware vorbereitet, noch nicht getestet |
| USB-Erkennung (optional) | D1 / GPIO2 (ADC1) | 5 V über Teiler R12/R13 10 kΩ – vorbereitet, noch nicht getestet |
| Akku | BAT+ / BAT− | Halter + → S1 → BAT+; Halter − → GND |
| Kamera, microSD | Sense-Erweiterungsboard | Originalsteckverbinder |
| WLAN | U.FL | FPC-Antenne, oben um das Chassis geklebt |

> Ein früherer Firmware-Schnipsel (`Otoskop_Kamera_Licht.ino`, V9-Arbeitsordner) nutzte andere Pins (Taster D1, LED D2, Status D3). **Die sind für diese Hardware falsch.** Gültig sind nur die Pins oben. Der korrigierte Kamera-Schnipsel ist [`../firmware_snippets/camera_exposure.ino`](../firmware_snippets/camera_exposure.ino).

## Wo die Teile im Gehäuse sitzen

| Teil | Ort | Siehe |
|---|---|---|
| XIAO + Sense-Board + Kamera | Kopf, ESP-Kammer; Kamera im Kameraträger (02), Blick nach vorn | [ASSEMBLY_de.md, Schritt 3](../ASSEMBLY_de.md#3-kameraträger-esp-und-rückdeckel) |
| D1–D4 | Lichtring (07), Taschen nach hinten offen | [ASSEMBLY_de.md, Schritt 2](../ASSEMBLY_de.md#2-lichtring-mit-leds) |
| Q1, R1–R6, R9 | **In V9 keine eigene Halterung.** Fliegend mit Schrumpfschlauch verdrahten und in den freien Kabelraum über dem Akkuhalter legen (≈ 18 mm hoch) | [ISSUES_V2_de.md](../ISSUES_V2_de.md) |
| D5 Status-LED | Rückdeckel (03) | – |
| S1 | Bodenplatte des Chassis (08), von unten eingerastet | [ASSEMBLY_de.md, Schritt 4](../ASSEMBLY_de.md#4-chassis) |
| S2 | Tasche 6,6 × 6,6 mm im hinteren Steg des Chassis | [ASSEMBLY_de.md, Schritt 4](../ASSEMBLY_de.md#4-chassis) |
| Akkuhalter + 14500 | Chassis, von vorn eingeschoben | [ASSEMBLY_de.md, Schritt 4](../ASSEMBLY_de.md#4-chassis) |
| Antenne | Oben um das Chassis gelegt, unterhalb des Kragens | [ASSEMBLY_de.md, Schritt 4](../ASSEMBLY_de.md#4-chassis) |

## Archiv

[`archive_Glia_Otoskop_V1_Schaltplan_ohne_Akkuanzeige.pdf`](archive_Glia_Otoskop_V1_Schaltplan_ohne_Akkuanzeige.pdf) – erster Schaltplan (V1, ohne Akkuanzeige). Ersetzt durch Revision 2.0.
