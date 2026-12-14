<p align="right"><b>🇬🇧 English</b> | <a href="ISSUES_V2_de.md">🇩🇪 Deutsch</a></p>

# Open issues and ideas for version 2.0

Known weaknesses of V9, found in the internal test, in the design review and in the user test.
Each point should also exist as a **GitHub Issue** with the label `V2.0` (one issue per row) so that others can pick it up.

Priority: **A** = affects function or safety · **B** = affects usability or requirements · **C** = nice to have.

## Optics and image

| # | Prio | Issue | Proposal for V2.0 |
|---|:---:|---|---|
| 1 | A | **Ear drum fills only part of the image.** The OV3660 module is a ≈ 60° wide-angle camera 45 mm behind the speculum tip. | Camera module with M12 lens mount and a 16–25 mm lens, or a small camera placed closer to the speculum tip. |
| 2 | A | **Focus and exposure must be set by hand.** Lens focused for 20 cm+, auto exposure reacts to the bright speculum wall. | Merge the fixed-exposure settings ([`firmware_snippets/camera_exposure.ino`](firmware_snippets/camera_exposure.ino)) into firmware 2.1 with a setting in the app; describe a focus jig (target at 6 cm). |
| 3 | B | **LED brightness depends on battery voltage** – only series resistors, no constant-current driver (requirement 3.2). | Constant-current LED driver, or measure the battery voltage and correct the PWM duty cycle. |
| 4 | C | Reflections from the moist ear canal. | Cross polarisation (polariser film in front of LEDs and camera) – test. |

## Mechanics and ergonomics

| # | Prio | Issue | Proposal for V2.0 |
|---|:---:|---|---|
| 5 | B | **Centre of gravity ≈ 69 mm below the head** (requirement ≤ 60 mm). The battery sits low in the handle. | Move the battery up directly under the head, shorten the handle, or use a smaller cell. |
| 6 | B | **Status LED protrudes ≈ 5.7 mm** at the back (depth 44 mm, requirement ≤ 40 mm). | SMD LED inside with a light pipe flush with the back cover. |
| 7 | B | **Q1 and resistors have no mount**, they are wired in-line with heat shrink. | Small driver board (or one main PCB) with a slot in the chassis. |
| 8 | B | **Soldering 1206 LEDs with wires is difficult** for beginners. | Round LED ring PCB (or flex PCB) with 4 LEDs and a connector. |
| 9 | B | **Wi-Fi start is not intuitive** (hold button, switch on, hold 5 s, release). | Long press during operation to switch modes, LED blink code, or a second button. |
| 10 | C | Bayonet detent and button pocket depend on printer tolerance. | Collect measured values from several printers and add a tolerance test print. |

## Electronics and software

| # | Prio | Issue | Proposal for V2.0 |
|---|:---:|---|---|
| 11 | A | **Battery runtime not measured** (requirement ≥ 5 h); no low-battery warning before shutdown. | Runtime test in offline and Wi-Fi mode; battery voltage measurement with warning blink. |
| 12 | B | **Charge detection prepared but not tested** (R10–R13). | Build and test with the documented hardware revision. |
| 13 | B | **No video recording** (requirement 3.6: photo and video). | Short MJPEG clips to the SD card or recording in the desktop app. |
| 14 | C | **Windows**: only a source package, no tested native build. | Build and test the EXE on Windows. |
| 15 | C | Wi-Fi range with the antenna wrapped around the chassis not measured. | Range test; compare with the antenna in the head. |

## Requirements, cost and hygiene

| # | Prio | Issue | Proposal for V2.0 |
|---|:---:|---|---|
| 16 | B | **Material cost ≈ 27 €** (requirement ≤ 12 €). The XIAO Sense alone costs 15.40 €. | Check a bare ESP32-S3 module + OV2640 on a custom PCB at higher quantity; or revise the requirement with the customer. |
| 17 | A | **IP42, wipe resistance and drop test (2 m) not verified.** | Wipe test with alcohol / methanol on printed samples; drop test; seal the USB-C opening with a TPU plug. |
| 18 | A | **Printed specula are not a medical product.** | Use certified disposable specula for anything beyond tests; investigate a biocompatible material / resin print. |

## How to report a new issue

Open an issue on GitHub with: what you did, what you expected, what happened, photo if possible, version (housing V9, firmware 2.0.0).
