<p align="right"><b>🇬🇧 English</b> | <a href="DESIGN_RATIONALE_de.md">🇩🇪 Deutsch</a></p>

# Design rationale

Why the digital otoscope looks the way it does, what we tried and dropped, and what is still open.

## 1. Starting point

- **Base design:** [GliaX Otoscope](https://github.com/GliaX/Otoscope) – an open-source, 3D-printed optical otoscope. We kept its **cone and speculum interface 1:1** (inner and outer contour taken from the Glia `head.stl`), so standard reusable and disposable specula still fit.
- **Task (Konstruktion 3):** turn it into a digital otoscope with camera, light, battery and image storage, printable in the FabLab, documented as open hardware.
- **Requirements:** list from 16.10.2026, revised on 14.12.2026 → [Requirements/Requirements_List.md](Requirements/Requirements_List.md).

## 2. Key decisions

| # | Decision | Alternatives considered | Why |
|---|---|---|---|
| D1 | **XIAO ESP32-S3 Sense with its own OV3660 camera** | Endoscope camera Ø ≤ 5 mm (original requirement 3.1), USB endoscope, Raspberry Pi + camera | One 15 € module gives camera, Wi-Fi, microSD, USB-C charging and battery management. An endoscope camera would need a host computer and a second board. Consequence: the camera module (8 × 8 mm) sits in the head, not in the speculum. |
| D2 | **Wi-Fi access point instead of Bluetooth** (requirement 3.5 changed) | Bluetooth LE | BLE is too slow for a live image. The ESP32 opens its own network, no router or internet is needed. |
| D3 | **Offline mode with microSD as default** | Wi-Fi only | Photos can be taken anywhere with one hand and one button. Wi-Fi is only switched on when needed (saves energy). |
| D4 | **Light ring directly behind the speculum** (from V6) | LEDs in the camera carrier around the lens (V1–V5) | In V5 most of the light lit up the inside of the head instead of the ear canal. Close behind the speculum, all four LEDs shine into it. |
| D5 | **LED pockets open to the back, held by posts** (V9.2) | LEDs clipped in from the front with snap noses (V1–V8) | The LEDs can be inserted with wires already soldered on, without force. A rim at the front means an LED **can never fall forward into the ear**. |
| D6 | **Glia-style chassis under the head** (V9) | All electronics in the handle (V1–V8) | Head + chassis form one unit that can be tested before closing. The sleeve is only a grip shell. Battery, switch, button and antenna have defined places, cables are tied down. |
| D7 | **Quarter-turn bayonet** between chassis and sleeve | Snap fit, screws | Opens and closes without tools and without wear, holds the unit axially (0.1 mm play), detent bump against unintentional opening. |
| D8 | **No glue, no screws** | – | Requirement 7.1 (design for disassembly): every part can be replaced or recycled. All joints are snap fits, press fits, spring fingers or the bayonet. |
| D9 | **Shutter button in a pocket of the chassis, cap inserted from inside the sleeve** (V9.3) | Button inserted from outside (V1, V8), snapped from inside (V5), holder insert (V7), trigger button in the grip (FreeCAD handle) | The button is wired and fixed together with the chassis; the cap cannot fall out because its flange sits inside. Pocket sized for the measured button 6.2 × 6.2 × 4 mm. |
| D10 | **Black TPU light shield** (V9.4) | Longer rigid tube, black paint | The image was over-exposed by stray LED light. A soft tube seals against the camera body without touching the lens, blocks stray light and works as a field stop. TPU can be squeezed in and out. |
| D11 | **Own specula, shorter and wider** (V9.5) | Standard disposable specula only | With a 60° wide-angle camera, a 29 mm long speculum with a Ø 4 mm tip shows mostly bright speculum wall. 22 mm length and Ø 5 mm (Maxi Ø 7.5 mm) give ≈ 15 % larger image of the ear drum and less wall. Same snap interface as the standard speculum. |
| D12 | **PETG** for all rigid parts | PLA | Snap tongues and spring fingers need toughness; PETG can be wiped with alcohol (requirement 5.1). |
| D13 | **Colour concept "clean medical device"**: petrol head and grip, anthracite inner parts, orange accents, black optics | – | Calm, clean look; orange marks the parts you touch (button, trim ring); optics black for contrast. |

## 3. Development history

| Version | Date | Main change | Responsible |
|---|---|---|---|
| Concept | 16.10.2026 | Requirements list, overall function | Ahmad, team |
| Kick-off | 18.10.2026 | Team video call: order parts; plan – printed standard otoscope by 23.10., electronics skeleton by 26.10., first presentation 27.10. | Team |
| Electronics V1 | 18.10.2026 | Parts list and order (XIAO ESP32-S3 Sense, 14500, LEDs, MOSFET) | Nick |
| Handle FreeCAD | 06.–18.11.2026 | Handle with integrated shutter button ("Griff mit Auslöser") | Ahmad |
| Software 1.5 / 1.6 | 08.–10.11.2026 | Firmware and desktop app, first releases | Nick |
| Housing V1–V3 | 19.–23.11.2026 | First digital housing in Fusion: Glia cone, ESP compartment with support ledges, camera carrier with LED ring, back cover, handle with battery, button and rocker switch | Rasmus |
| Housing V4 | 23./24.11.2026 | Solder windows for the LEDs, snap hooks on the back cover; first upload to GitHub | Rasmus |
| Hardware test 2.0.0 | 24.11.2026 | First complete test setup: offline photos on battery, Wi-Fi mode, SD import | Nick, Rasmus, Ahmad |
| Housing V5 | 01.12.2026 | Cable channel in the head, larger handle interior with space for the antenna, button snapped in from inside | Rasmus |
| Housing V6 | 01.12.2026 | **Light ring directly behind the speculum**, trim ring "TEAM 1 · HS FLENSBURG" | Rasmus |
| Housing V7 | 01.12.2026 | Handle 7.5 mm longer, button holder as insert, **docking station** | Rasmus |
| Housing V8 | 06.12.2026 | Light ring with snap connection, button insert from outside – **dropped** (see Hall of Fail) | Rasmus |
| Housing V9 | 11.–14.12.2026 | Chassis + bayonet (V9), cable U-slot and antenna (V9.1), LED pockets from behind (V9.2), measured button pocket (V9.3), TPU light shield (V9.4), own specula (V9.5) | Rasmus |

| Design concept V1–V4 | V4 | V6: light ring behind the speculum | V7: dock and button holder |
|---|---|---|---|
| <img src="../Images/evolution/V1-V4_design_concept_clean_medical.png" width="220"> | <img src="../Images/evolution/V4_housing_iso.png" width="110"> | <img src="../Images/evolution/V6_light_ring_behind_speculum.png" width="260"> | <img src="../Images/evolution/V7_dock_and_button_holder.png" width="260"> |

All pictures of earlier versions: [`../Images/evolution`](../Images/evolution).

## 4. Hall of Fail

What did not work – and what we learned from it.

| What happened | Why | What we changed |
|---|---|---|
| **The LEDs lit up the inside of the head, not the ear** (V1–V5) | The LEDs sat around the lens, 25 mm behind the speculum. Most light hit the cone wall. | Light ring directly behind the speculum (V6). |
| **LEDs had to be clipped in past snap noses** (V1–V8) | 1.14 mm opening for a 1.6 mm LED, with wires already soldered on – fiddly, and a loose LED could have fallen forward. | Pockets open to the back, rim at the front, posts behind (V9.2). |
| **The light ring did not hold** (V8) | Snap tongues 0.9 mm thick, back flank of the nose only 55° – the ring slid out. | Tongues 1.2 mm, back flank 78°, groove in the head (V9). |
| **A whole version lost** (V8) | Fusion crashed before the version was saved to the cloud. | Save versions more often and export STEP after each step. V9 was rebuilt from V7. |
| **The button moved five times** | Outside insert, inside snap, holder insert, outside again – each time either the wiring or the cap did not work in assembly. | One measured pocket in the chassis, cap from inside (V9.3). Lesson: measure the real part before designing the pocket. |
| **Over-exposed, washed-out image** | Stray LED light on the lens, bright speculum wall controls the auto exposure, camera focused at 20 cm+. | TPU light shield, black specula, LED dimming, lens refocused to ≈ 6 cm, fixed exposure (proposal). |
| **microSD card not recognised** | The 64 GB card as delivered was rejected by the firmware: "There is no valid FAT volume". | Card re-partitioned: one 16 GB FAT32 partition (MBR). Documented in the BOM. |
| **Requirements that did not survive contact with reality** | Endoscope camera Ø 5 mm, Bluetooth, ≤ 12 € material, constant-current LED driver. | Requirements list revised with actual values and reasons (14.12.2026). |
| **Wrong pin numbers in one of our own documents** | A camera snippet was written against an old pin plan (button D1, LED D2). | One source of truth: `software/firmware/Otoskop/settings.h`; documentation corrected. |

## 5. Known weaknesses

Short list – details and proposed solutions in [ISSUES_V2.md](ISSUES_V2.md).

- Centre of gravity ≈ 69 mm below the head (requirement ≤ 60 mm).
- Material cost ≈ 27 € (requirement ≤ 12 €).
- Status LED protrudes ≈ 5.7 mm at the back (depth 44 mm instead of ≤ 40 mm).
- Wide-angle camera: the ear drum fills only part of the image; focus must be adjusted by hand.
- LED current set by resistors only (no constant-current driver); brightness depends on battery voltage.
- Battery runtime, IP42, drop test, charge detection and Windows build not tested yet.
- Q1 and resistors have no defined mount in the housing.
- Printed specula are not a medical product.

## 6. Team and task split

| Member | Tasks |
|---|---|
| **Rasmus Ladewig** ([Rassi911](https://github.com/Rassi911)) | Housing design in Fusion (digital housing V1–V9: head, camera carrier, light ring, chassis, sleeve, bayonet, dock, light shields, specula), print preparation, hardware tests, renders, assembly documentation, repository structure |
| **Nick Roschat** ([nroschat](https://github.com/nroschat)) | Electronics concept and parts list, schematic, firmware (offline/Wi-Fi modes, LED dimming, charge detection), desktop app (macOS/Windows), hardware tests, feedback on the printed prototypes |
| **Ahmad Ayoub** ([ahmadeos](https://github.com/ahmadeos)) | Requirements list and overall function (16.10.), first handle redesign with integrated shutter button in FreeCAD, hardware tests |
| **Team** | Concept decisions, user test, presentation |

## 7. Sources

- GliaX Otoscope: <https://github.com/GliaX/Otoscope> (TAPR OHL v1.0)
- Seeed XIAO ESP32-S3 Sense wiki: <https://wiki.seeedstudio.com/xiao_esp32s3_getting_started/>
- VDI 2221 – Methodik zum Entwickeln und Konstruieren technischer Systeme (requirements list, function structure)
