# Troubleshooting log

| Problem | Investigation and resolution |
|---|---|
| Missing FQBN / board support | Installed Espressif board package and selected ESP32 Dev Module. |
| No power or serial port | Tested cables and charger; moved cable from hub PD input to a working USB port. |
| Firmware upload failure | Used BOOT and reduced upload speed to 115200; upload succeeded. Exact original cause not established. |
| External LED not lighting | Tested serial firmware independently; substituted LED and resistor; corrected breadboard wiring and validated LED using 3.3 V. |
| LED not blinking | Restored blink firmware and connected circuit to GPIO19 rather than constant 3.3 V. |
| Pushbutton unresponsive | Corrected jumper extension: H43 and H45 are separate rows; moved connection to J45. |
| LED permanently on | Disconnected button wire; LED turned off, suggesting input was held low. |
| Button still unresponsive | Bypassed switch by joining GPIO18 and GND through a shared breadboard row; LED illuminated. |
| Final button validation | Repositioned switch across centre gap and connected diagonally opposite contacts; pressing and releasing controlled LED. Exact original contact fault not measured. |

No multimeter measurements were performed during these tests.
