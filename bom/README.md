# Bill of materials

## Phone hotspot baseline

Reuse two Android phones, two wired or Bluetooth headsets, and the free TalkSpot app. Total new parts cost **Rp0**. For a stationary comparison, a borrowed 2.4 GHz router can run from its own wall adapter with its WAN cable unplugged.

## Portable ESP32 setup

| Qty | Part | Listed price | Notes |
| ---: | --- | ---: | --- |
| 1 | ESP32 DevKitC with WROOM-32U module | Rp77.000 | Select the development board with Micro-USB. The **32U** module has a first-generation IPEX antenna connector. [Shopee Indonesia, Beetrona](https://shopee.co.id/Esp32-Wroom-32U-DevKitC-Board-Wifi-Bluetooth-Dual-Core-i.164926787.21779859680?extraParams=%7B%7D) |
| 1 | Small 2.4 GHz omnidirectional Wi-Fi antenna | Rp10.000 | Starting price for the clip-on antenna. Confirm the selected variant is **U.FL / IPEX MHF I** with the seller. [Shopee Indonesia, Arduin0](https://shopee.co.id/Antena-Wifi-Dual-Band-Universal-2.4G-5G-ESP32-ESP8266-Socket-Ipex-IPX-i.292092948.22449075897) |
| 1 | 5 V USB power bank and a compatible cable | Rp0 reused | Use a data-capable Micro-USB cable to upload the sketch. |
| 1 | Small plastic enclosure and a strap | Rp0 reused | Support the board and antenna lead so the small connector carries no cable tension. |

**Parts subtotal Rp87.000** at the listed prices on 12 December 2026. Shipping and any parts you need to buy instead of reusing are extra. If your board already comes with a matching 2.4 GHz antenna, use that for the first test.

The first-generation antenna connector is specified in the [WROOM-32U datasheet](https://documentation.espressif.com/esp32-wroom-32d_esp32-wroom-32u_datasheet_en.pdf#page=38).
