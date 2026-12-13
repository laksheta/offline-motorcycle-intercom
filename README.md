# Offline Motorcycle Intercom

A DIY voice intercom for two Android phones and the headsets you already own. Start with a phone hotspot for **Rp0**. If the phone hotspot falls short, the ESP32 and clip-on antenna are an optional **Rp87.000 experiment before ongkir**, reusing a USB power bank and cable.

[![Both riders use their own phone and headset on the Wi-Fi network from a USB-powered ESP32.](visuals/overview.svg)](visuals/README.md)

## Project files

- [Visual overview](visuals/README.md) of both riders and the portable unit
- [Bill of materials](bom/README.md) with Shopee Indonesia links
- [Connection diagram](schematic/README.md) for USB power, antenna, and Wi-Fi
- [LTspice simulation](schematic/ltspice/README.md) with the editable schematic and waveform
- [ESP32 firmware](firmware/README.md) and upload instructions
- [Test plan](tests/README.md) for the phone hotspot, locked-screen speech, and range

Start with the [phone-only test](tests/README.md#1-confirm-audio-offline). Riding range and headset behavior are pending a hardware test.
