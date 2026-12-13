# Bill of materials

[Project overview](../README.md) · [Connection diagram](../schematic/README.md)

## Phone hotspot baseline

Reuse two Android phones, two wired or Bluetooth headsets, and the free TalkSpot app. The new parts cost is **Rp0**. For a stationary comparison, a borrowed 2.4 GHz router can run from its own wall adapter with its WAN cable unplugged.

## Optional ESP32 access point

Try the phone hotspot at your target gap before buying hardware. The WROOM-32U is usable for a prototype if you already have or can borrow one. If buying a board for this test and the prices are similar, prefer the **ESP32-DevKitC-32UE** with its external antenna connector. Espressif marks the older 32U as not recommended for new designs. The prices below are for the 32U build shown in the overview. [32U lifecycle and datasheet](https://documentation.espressif.com/esp32-wroom-32d_esp32-wroom-32u_datasheet_en.pdf) · [32UE board specifications](https://docs.espressif.com/projects/esp-dev-kits/en/latest/esp32/esp32-devkitc/user_guide.html#ordering-information)

| Qty | Part | Listed price | Shopee Indonesia |
| ---: | --- | ---: | --- |
| 1 | ESP32 DevKitC with WROOM-32U module and Micro-USB | Rp77.000 | [Beetrona · Sleman](https://shopee.co.id/Esp32-Wroom-32U-DevKitC-Board-Wifi-Bluetooth-Dual-Core-i.164926787.21779859680?extraParams=%7B%7D) |
| 1 | 2.4 GHz Wi-Fi antenna with a matching U.FL / IPEX MHF I plug | From Rp10.000 | [Arduin0 · Bekasi](https://shopee.co.id/Antena-Wifi-Dual-Band-Universal-2.4G-5G-ESP32-ESP8266-Socket-Ipex-IPX-i.292092948.22449075897?extraParams=%7B%7D) |
| 1 | 5 V USB power bank and Micro-USB cable | Rp0 reused | Reuse what you have |
| 1 | Small plastic enclosure and strap | Rp0 reused | Reuse what you have |

**Parts subtotal Rp87.000** using the prices listed on 12 December 2026. Ongkir and any parts you need to buy instead of reusing are extra.

Check that the development board uses the **32U** or **32UE** module and ask the antenna seller to confirm which variant has a **U.FL / IPEX MHF I** plug. If the board already comes with a matching 2.4 GHz antenna, use it for the first test. Use a data-capable USB cable to upload the sketch. [WROOM-32U connector specification](https://documentation.espressif.com/esp32-wroom-32d_esp32-wroom-32u_datasheet_en.pdf#page=38) · [WROOM-32UE connector specification](https://documentation.espressif.com/esp32-wroom-32e_esp32-wroom-32ue_datasheet_en.pdf#page=41)
