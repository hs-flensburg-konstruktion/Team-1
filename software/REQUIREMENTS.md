# Software scope for 2.1.0

- The normal startup is offline. The debounced shutter takes one full-resolution JPEG per press, uses the stored offline light level and saves the file to microSD. The light is on only around capture, and the camera is released between shots.
- Holding the shutter at startup selects Wi-Fi. In this mode, the app provides live view, separate brightness control and capture to the computer from the device shutter, the app button or Space.
- SD photo import checks the files and keeps the originals on the card. The app includes the USB firmware installer and English and German interface options.
- Hardware Rev. 2.0 omits battery-voltage and charge sensing. The white LED is used for device and capture status.

See [usage and build steps](README.md) and [verification](docs/VERIFICATION.md) for what has been tested. A native Windows build and measurements of runtime and temperature are still pending.
