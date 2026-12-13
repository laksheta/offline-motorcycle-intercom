# ESP32 access point firmware

The sketch starts a password-protected 2.4 GHz Wi-Fi network for the two phones. [Espressif SoftAP API](https://docs.espressif.com/projects/arduino-esp32/en/latest/libraries/wifi.html)

The sketch compiled for ESP32 Dev Module. With mobile data off, verify that the two phones can pass voice in both directions through the same ESP32 at close range. After that, compare clear speech and recovery against the phone hotspot on the same route. Any improvement in usable range still needs a hardware test. [Test plan](../tests/README.md)

## Prepare and upload

1. Install Arduino IDE and the **esp32 by Espressif Systems** board package. [Board package setup](https://docs.espressif.com/projects/arduino-esp32/en/latest/installing.html)
2. In [the sketch folder](IntercomAP), copy `config.example.h` to `config.h`. Set your Wi-Fi name and a private passphrase of 8–63 ASCII characters. The example uses channel 6. Git ignores your local configuration.
3. Attach the antenna, connect the board with a Micro-USB data cable, and open [IntercomAP.ino](IntercomAP/IntercomAP.ino). Select **ESP32 Dev Module** and the board's serial port, then upload.
4. Open Serial Monitor at **115200 baud**. Look for the network name and access point IP. Join the network from both phones, keep Wi-Fi connected when Android reports no internet, and open TalkSpot with mobile data disabled.
5. Host a room on one phone and join it from the other. If discovery fails, enter the room-host phone's IP from its Android Wi-Fi details. Once audio passes in both directions, unplug the computer and power the board from the 5 V power bank.

To compile from the repository root using Arduino CLI with the ESP32 package and `config.h` already in place:

```powershell
arduino-cli compile --fqbn esp32:esp32:esp32 firmware/IntercomAP
```
