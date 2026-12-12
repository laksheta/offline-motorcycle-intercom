# Offline Motorcycle Intercom

A DIY voice intercom for two Android phones and the headsets you already own. Try a phone hotspot for **Rp0**. For two bikes, an optional pocket-sized ESP32 and USB power bank let one bike carry the Wi-Fi access point.

**Prototype status.** TalkSpot advertises offline Wi-Fi voice, hands-free full duplex, wired and Bluetooth headsets, and locked-screen operation. The phones, headset routing, automatic recovery, and riding range still need hardware testing. [TalkSpot on Google Play](https://play.google.com/store/apps/details?id=in.madlogic.talkspot)

## First test

1. Install TalkSpot on both phones. Turn off mobile data and pair each headset to its own phone.
2. Start a 2.4 GHz hotspot on phone A and join it from phone B. Keep B on the network if Android reports no internet. If the hotspot refuses to start with data off, try TalkSpot's Wi-Fi Direct mode for the direct-phone test.
3. Host a TalkSpot room on A, join from B, and select full duplex and hands-free voice. When discovery fails on a shared Wi-Fi network, try the room-host phone's local IP.
4. Test received audio in each direction, then repeat with both phones locked and pocketed. The [test plan](tests/README.md) includes a solo method.

If TalkSpot fails the close-range headset or locked-screen test, try Infinite Buffer's Intercom for Android before buying hardware. A custom app is a fallback if the available apps fail with your phones. [Intercom for Android on Google Play](https://play.google.com/store/apps/details?id=com.androidintercom)

## Hardware options

| Setup | Cost if you reuse your phones and headsets | When to try it |
| --- | ---: | --- |
| Phone hotspot | Rp0 | The baseline for rider–passenger and two bikes |
| Spare router with its stock antennas | Rp0 if borrowed or already owned | Optional stationary comparison using its original wall adapter |
| ESP32 DevKitC WROOM-32U and clip-on antenna | Rp87.000 before shipping, reusing a USB power bank and cable | Portable one-bike prototype if the hotspot falls short |
| Wireless bridge with one unit per bike | Price after the one-unit test | Consider if pocketed phones still lose clear speech at your riding gap |

The ESP32 broadcasts a local Wi-Fi network. Both phones join it, and one phone hosts the TalkSpot room. Try **10, 20, 30, and 50 m** on foot first. Those are test checkpoints. Keep the cheapest setup that delivers clear speech and resumes on its own at the gap you need.

## Project files

- [Bill of materials](bom/README.md) with Indonesian listings and connector details
- [Connection diagram](schematic/README.md) with USB power and antenna placement
- [ESP32 firmware and upload instructions](firmware/README.md)
- [Test plan and results log](tests/README.md) for reception, dropouts, and recovery

Repository layout inspired by the [solder fume extractor project](https://github.com/laksheta/solder-fume-extractor).
