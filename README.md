# Offline Motorcycle Intercom

A motorcycle voice intercom design for two riders using Android phones and headsets over local Wi‑Fi. The baseline design uses a phone hotspot, with an ESP32 access point as an alternative.

[![Both riders use their own phone and headset on the Wi-Fi network from a USB-powered ESP32.](visuals/overview.svg)](visuals/README.md)

## Status

The access-point firmware compiles for the ESP32 Dev Module. The USB power path is modeled in LTspice. Locked-screen audio, headset behavior, and riding range are pending hardware testing.

## Project files

- [Visual overview](visuals/README.md)
- [Connection diagram](schematic/README.md)
- [ESP32 access-point firmware](firmware/README.md)
- [LTspice USB power model](schematic/ltspice/README.md)
- [Test plan](tests/README.md)
- [Bill of materials](bom/README.md)
