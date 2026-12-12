# Prototype test plan

## 1. Confirm audio offline

1. Install TalkSpot on both phones and pair each headset to its own phone. The app lists offline Wi-Fi, hands-free full duplex, wired and Bluetooth headsets, and locked-screen operation. [TalkSpot on Google Play](https://play.google.com/store/apps/details?id=in.madlogic.talkspot)
2. Turn off mobile data on both phones. Start a 2.4 GHz hotspot on A and join it from B. Choose to stay connected if Android reports no internet. If the hotspot refuses to start with data off, try TalkSpot's Wi-Fi Direct mode for the direct-phone test.
3. Host a TalkSpot room on A, join it from B, and select hands-free voice and full duplex. If discovery fails on a shared Wi-Fi network, enter the room-host phone's local IP.
4. For a solo check, wear B's earbud and speak into A's mic. Listen for your voice in the earbud. Swap roles, then repeat with the headset microphones.
5. Lock and pocket both phones for at least five minutes. Speak after a quiet stretch and listen for clipped first words. With a second person, briefly overlap speech to check that both directions stay audible.

If TalkSpot fails the close-range headset or locked-screen test, try Infinite Buffer's Intercom for Android before buying hardware. A custom app is a fallback if the available apps fail with your phones. [Intercom for Android on Google Play](https://play.google.com/store/apps/details?id=com.androidintercom)

## 2. Compare distance and recovery

1. Establish the phone-hotspot baseline. Repeat with a borrowed router on a stationary test if available, then try the ESP32 if you build or borrow one.
2. Start seated on the same parked bike. Then walk to **10, 20, 30, and 50 m**, or to the gap you plan to use. Keep the phones locked and in the same pockets. Face toward and away from the access point at each distance. If testing alone, loop spoken numbers from a laptop beside the transmitting phone, then walk with the receiving phone and its earbud. This checks reception on the phone you carry. Use a second person for two-way speech and recovery measurements.
3. At each distance, use ten short phrases in each direction over two minutes. Tally phrases understood and dropouts longer than one second. Repeat near the point where audio first breaks up.
4. Walk out of range until speech drops and return to the last passing distance. Time from returning to that point until both directions are clear again. Repeat with an access point power cycle and time from restoring power. Record any manual unlock or room rejoin.
5. Repeat with the most promising setup on a closed course. Use the same headset, pocket, and mounting positions. Test both lead/follow positions and note whether wind clips speech even at short range. Start the room and log results while stopped.

## Suggested pass criteria

At the gap you actually want, aim for **at least 9 of 10 phrases understood in each direction**, with zero dropouts longer than one second during the two-minute sample and automatic audio recovery within ten seconds after returning to coverage. Record the power-cycle recovery time separately. The result at the first broken word is useful for comparing setups. Use the last repeatable passing distance when deciding which setup to keep.

## Results log

Record the date, phone models and Android versions, app version, headsets, antenna and mounting position, and route with each set of runs. Add one row per distance and configuration.

| Setup | Distance (m) | Orientation or riding position | Clear A→B | Clear B→A | Dropouts >1 s | Out-of-range recovery (s) | Power-cycle recovery (s) | Manual action or notes |
| --- | ---: | --- | ---: | ---: | ---: | ---: | ---: | --- |
| | | | /10 | /10 | | | | |

Hardware results are pending. A published Android-to-ESP32 hotspot test offers a starting point for choosing distances. It evaluated control traffic, and this project measures two-way speech. [Universitas Tanjungpura distance test](https://jurnal.untan.ac.id/index.php/TELECTRICAL/article/download/90788/pdf#page=8)
