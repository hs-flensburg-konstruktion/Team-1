<p align="right"><b>🇬🇧 English</b> | <a href="ASSEMBLY_de.md">🇩🇪 Deutsch</a></p>

# Manufacturing and assembly guide – Digital Otoscope V9

**Time:** about 1 hour (without printing and soldering) · **Difficulty:** medium (SMD soldering of 1206 LEDs) · **No glue, no screws.**

![Exploded view](../Images/renders/V9_exploded.png)
*Exploded view. Back: back cover with status LED, XIAO ESP32-S3 Sense, camera carrier, light ring with LEDs. Front: light shield and speculum. Below: chassis with battery holder, rocker switch and shutter button; handle sleeve with shutter cap.*

## Overview

The otoscope consists of two units:

1. **Head unit** = head (01) + light ring (07) + camera carrier (02) + XIAO + back cover (03) + **chassis (08)** with battery, switch, button and antenna. All electronics are in this unit.
2. **Handle sleeve (04)** with the shutter cap (05) – an empty grip shell without electronics.

The head unit slides into the sleeve and is locked with a **quarter turn** (bayonet). The trim ring (06) sits between head and sleeve.

```mermaid
flowchart TB
  subgraph HU["Head unit"]
    H["01 Head"] --- LR["07 Light ring + D1–D4"]
    H --- CC["02 Camera carrier + XIAO"]
    H --- BC["03 Back cover + status LED"]
    H -- "spring fingers" --- CH["08 Chassis<br/>battery · S1 · S2 · antenna"]
  end
  TR["06 Trim ring"] --- H
  CH -- "quarter-turn bayonet" --- SL["04 Handle sleeve + 05 Shutter cap"]
  LR -- "front" --- LS["11a Light shield (TPU)"] --- SP["12a Speculum"]
```

## What you need

| Parts | Tools |
|---|---|
| All printed parts ([print guide](../Printfiles/README.md)) | Soldering iron with fine tip, flux, tweezers |
| All electronic parts ([BOM](BOM.md)) | Side cutter, wire stripper (AWG 26–30), heat gun / lighter for heat shrink |
| microSD card, FAT32 | Calliper (for the fit checks) |
| USB-C cable | Computer with the desktop app or Arduino IDE ([software](../software/README.md)) |

## 1. Prepare

1. Print the parts ([`Printfiles/README.md`](../Printfiles/README.md)). Remove the support from the head, clean the snap tongues of the light ring and the spring fingers of the head.
2. Do the [fit checks](#10-fit-checks-and-adjustments) – especially the bayonet (chassis + sleeve) and the button pocket.
3. Flash the firmware **before** assembly ([`software/README.md`](../software/README.md)) and format the microSD card (FAT32, one partition).

## 2. Light ring with LEDs

![LED pockets and retaining posts](../Images/details/led_pockets_and_posts.png)
*From left: light ring from the back with LEDs inserted · from the front with light windows · camera carrier with clamp tube and 4 retaining posts.*

1. Solder two thin wires (AWG 30, ≈ 12 cm) to the ends of each LED (D1–D4). Lead the wires away **to the back** of the LED. Mark the anode wires.
2. Hold the light ring with the **front face down**. Place each LED from the back into its pocket, light side to the front. The pocket (3.8 × 2.0 mm) has a rim at the front: the LED rests on it and **cannot fall forward**.
3. Keep the head with the nose pointing down (so the LEDs stay in place) and push the ring from the back through the chamber into the cone until the **4 snap tongues click** into the groove.
4. Lead the wires through the 4 slots of the clamp-tube area to the outside and along the cone downwards.

![Light ring with snap tongues and clamp tube](../Images/details/light_ring_clamp_tube.png)

## 3. Camera carrier, ESP and back cover

1. Connect the camera to the Sense board and the Sense board to the XIAO (original connectors). Connect the Wi-Fi antenna to the U.FL socket.
2. Put the camera into the **camera carrier (02)**. Push the carrier from the back into the head until it stops. Lay the LED wires into the **open U-slot** at the bottom of the carrier – nothing has to be threaded.
   The 4 retaining posts slide into the LED pockets and hold the LEDs from behind (0.15 mm play). The clamp tube presses the light ring forward against its stop.
3. Insert the XIAO stack into the ESP compartment. The USB-C socket must line up with the opening in the head.
4. Push the status LED (D5) into the back cover (03) and snap the cover on.

![Cable slot and antenna](../Images/details/cable_slot_and_antenna.png)

## 4. Chassis

![Shutter button pocket](../Images/details/shutter_button_pocket.png)

1. **Rocker switch S1:** press it from below into the cut-out of the base plate until it snaps in.
2. **Shutter button S2:** solder the two wires to the button first. Push the legs with the wires through the slot in the bottom of the pocket and slide the button into the pocket (6.6 × 6.6 mm) until it sits on the floor. If the legs point the wrong way, turn the button by 90°.
3. **Battery holder:** solder the wires, then slide the holder **from the front** between the two side bars, under the two upper noses. Insert the 14500 cell (observe polarity).
4. **Antenna:** wrap the FPC antenna around the top of the chassis (closed band at the front + side bars, from the right side over the front to the left bar) and stick it on with its adhesive strip.
5. **Wiring:** wire everything according to [`Electronics/README.md`](Electronics/README.md). Put Q1 and the resistors in heat shrink. Fix the cables with cable ties in the slots of the back web and the left bar and lead them up through the collar into the head.

| Pin | Connects to |
|---|---|
| D0 / GPIO1 | R5 → gate Q1 (R6 to GND) – LED ring |
| D3 / GPIO4 | Shutter button S2 → GND |
| D4 / GPIO5 | R9 → status LED D5 → GND |
| BAT+ | S1 → battery + |
| BAT− | battery − |

## 5. Head on chassis

1. Slide the **trim ring (06)** over the spigot of the head.
2. Put the head on the chassis: the slot of the spigot goes onto the anti-rotation nose in the collar. Press until the spring fingers snap in. Head + chassis are now one unit.
3. **Function test** before closing: switch on – the status LED lights up when camera, SD card and light are ready. Press the button – the LEDs light up, a photo is saved, the status LED flashes twice and then stays on.

## 6. Shutter cap and handle sleeve (bayonet)

1. Drop the **shutter cap (05)** into the empty sleeve and place it from inside into the hole Ø 8.8 mm: flange inside, dome outside.
2. Insert the head unit turned by a quarter turn, so that the button points to the **left side of the sleeve** (side without the "OTOSKOP" lettering). Push it in until it stops.
3. Turn the head **a quarter turn counter-clockwise** (seen from above) until the detent clicks. The button is now exactly below the cap.
4. **To open:** turn back clockwise and pull out. The cap stays in the sleeve.

## 7. Light shield and speculum

![Light shield](../Images/details/light_shield.png)

1. Push the **light shield 11a** (TPU) from the front, cuff first, into the centre bore of the light ring until the collar rests on the ring. Remove it with tweezers at the collar.
2. Snap the **speculum 12a** onto the nose of the head. For very large ear canals use **12b together with light shield 11c**.

| Speculum | Tip inside / outside | Use | Light shield |
|---|---:|---|---|
| 12a D5 L22 | Ø 5.0 / 6.8 mm | adults | 11a (stop Ø 4.5) |
| 12b Maxi D7.5 L22 | Ø 7.5 / 9.3 mm | very large canals, animals | 11c (stop Ø 5.6) |
| Commercial disposable specula (Welch Allyn / Glia standard) | – | also fit the nose | 11a |

![Specula](../Images/details/specula.png)

## 8. Operation (short)

| Action | Result |
|---|---|
| Switch on with S1 | **Offline mode**: press the button → photo (2048 × 1536 JPEG) on the microSD, status LED flashes twice |
| Hold the button while switching on, keep holding 5 s, release | **Wi-Fi mode**: connect the computer to the Wi-Fi `Otoskop-XXXXXX` (password: see manual). Live image, photos and LED brightness slider in the desktop app; SD photos also in a browser at `http://192.168.4.1`. The button does not take photos in this mode |
| USB-C | Charging (S1 must be ON) and firmware update |

Full operating manual (German): [`software/docs/BEDIENUNG_2.0.0.md`](../software/docs/BEDIENUNG_2.0.0.md).

## 9. Image quality: focus and exposure

The camera module is focused for 20 cm to infinity, but the ear drum is only about 6 cm in front of the lens. In addition, the bright speculum wall makes the auto exposure darken the image, and stray LED light reduces contrast. Do these steps once:

1. **Light shield** 11a in place (step 7) and **black specula**.
2. **Refocus the lens:** remove the camera, turn the lens carefully with fine flat pliers until the glue point breaks. In Wi-Fi live view, unscrew the lens until newspaper text 6 cm in front of the lens is sharp. Secure with a drop of nail varnish.
3. **Exposure:** dim the LEDs in the app (start at about 25 %). For fixed exposure, see the proposal in [`firmware_snippets/camera_exposure.ino`](firmware_snippets/camera_exposure.ino) (not yet part of firmware 2.0.0).
4. Optional: cross polarisation (polariser film in front of the LED windows and a film turned by 90° in the light shield) removes reflections from the moist ear canal.

## 10. Fit checks and adjustments

| Check | If it does not fit |
|---|---|
| **Bayonet:** print chassis + sleeve first and test the quarter turn | Turns too hard: cut off the small detent bump on the edge of the base plate. Unit wobbles: put 0.1 mm tape on the base plate |
| **Button:** slides into the pocket without force and rests on the floor | Too loose: one layer of tape around the button body |
| **LED height:** measure your LEDs (design value 1.1 mm) | Much lower (e.g. 0.8 mm): put a piece of foam or Kapton tape behind them. Higher than 1.25 mm: shorten the retaining posts |
| **Light ring snap tongues** spring and click in | A tongue breaks: reduce the nose from 0.7 to 0.5 mm in CAD and reprint |
| **Camera carrier** reaches its stop | Shorten the clamp tube at the front by 0.2 mm (sandpaper) |
| **Head on chassis** clicks in noticeably | Clean the spring fingers; check that the trim ring is not trapped |

## 11. Disassembly, repair and recycling

All joints are detachable. Order: speculum → light shield → turn head unit out of the sleeve → pull head off the chassis (press spring fingers) → back cover → XIAO → camera carrier → light ring (unlatch the 4 snap tongues).
The battery can be removed after taking off the sleeve, without opening the head. Printed parts are single-material (PETG or TPU) and can be sorted for recycling.

## 12. Safety and hygiene

- **This is not a medical device.** Use it only on your own ear, on ear models, or – with a veterinarian – on animals.
- Use one speculum per person / animal and wipe it with alcohol before and after use. Check that it is firmly snapped on and cannot stay in the ear.
- Li-ion cell: use only protected 14500 cells, do not charge unattended, do not short-circuit.

---
German detailed design notes for V9: [`de/CAD_Montage_V9_de.md`](de/CAD_Montage_V9_de.md).
