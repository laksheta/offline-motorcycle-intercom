# LTspice USB power model

[Connections](../README.md) · [Editable LTspice schematic](usb-power.asc)

The circuit models the 5 V path from a USB power bank to the ESP32 DevKitC. It shows how cable and connector resistance changes the voltage at the board when the load increases. `RUSB` represents the combined resistance of both USB power conductors and their contacts. In the physical build, these are the USB cable and plugs.

## Run the model

1. Open [usb-power.asc](usb-power.asc) in LTspice and select **Run**.
2. Click the `VBUS_ESP32` node to plot its voltage. Click `IDevKit` to plot the simulated load current.
3. Open the **SPICE Error Log** for `V_idle` and `V_min`. Edit the current source or `.step` directive to repeat the run with your own load or cable values. [LTspice documentation](https://ez.analog.com/design-tools-and-calculators/ltspice/a/faqs-docs/c/getting-started-with-ltspice)

## Simulated results

The model uses an ideal **5.00 V** source and a single load pulse from **80 mA to 350 mA**, beginning at **5 ms** and lasting **8 ms** at peak. The load and resistance values are illustrative assumptions. The table and plot were generated from the transient run in LTspice 26.2.1.

| USB loop resistance | USB input at idle | Minimum USB input during pulse |
| ---: | ---: | ---: |
| 0.15 Ω | 4.988 V | 4.9475 V |
| 0.50 Ω | 4.960 V | 4.825 V |
| 1.00 Ω | 4.920 V | 4.650 V |

![Simulated USB input voltage for three resistance values and the 80 to 350 mA load pulse.](usb-power-waveform.png)

The model covers resistive voltage drop at the board's USB input. Power-bank regulation, low-current auto-shutoff, and the DevKitC's regulator and reset behavior need hardware measurements. Wi-Fi and voice performance have a separate [field test plan](../../tests/README.md).
