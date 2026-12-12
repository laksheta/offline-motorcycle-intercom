# Connections and placement

[Visual overview](../visuals/README.md) · [LTspice USB power model](ltspice/README.md)

## One ESP32 on one bike

```mermaid
flowchart LR
    Bank["5 V USB power bank"] -->|Micro-USB power| AP["ESP32 WROOM-32U SoftAP"]
    Antenna["2.4 GHz omni antenna"] ---|U.FL / IPEX MHF I| AP
    AP <-->|2.4 GHz Wi-Fi| A["Android A · TalkSpot host"]
    AP <-->|2.4 GHz Wi-Fi| B["Android B · TalkSpot guest"]
    A <-->|Wired or Bluetooth audio| HA["Headset A"]
    B <-->|Wired or Bluetooth audio| HB["Headset B"]
```

1. With the board unpowered, attach the matching antenna. Secure the board and antenna lead in a dry plastic enclosure.
2. Power the board through Micro-USB from a 5 V power bank. For a stationary test or while uploading, plug it into the computer instead. [Espressif DevKitC guide](https://docs.espressif.com/projects/esp-dev-kits/en/latest/esp32/esp32-devkitc/user_guide.html)
3. Compare the antenna in your intended mounting positions while stationary. Start near the top of the luggage and clear of large metal parts. Use the same phone pockets in each test. [Antenna placement guidance](https://www.cisco.com/c/en/us/td/docs/wireless/antenna/installation/guide/ant2440nv.html)

For the phone-only baseline, A supplies the hotspot as well as hosting the room. A and B still use their own headsets.

## Two-unit fallback

If the single access point falls short, test a pair of compatible Wi-Fi bridge units with their own local access points, one on each bike. Each phone joins the radio on its own bike. Use a bridge mode that places both phones on the same LAN, with one device handing out IP addresses. Bench-test room discovery, direct IP join, and recovery before considering a ride test. [Wireless bridge mode example](https://docs.gl-inet.com/router/en/4/interface_guide/network_mode/)
