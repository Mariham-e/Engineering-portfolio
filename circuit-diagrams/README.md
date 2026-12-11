# Circuit diagrams

![Draft Wokwi circuit](wokwi-draft.png)

This is an early design, not a validated wiring reference. The LED resistor has an unconnected end and the LED appears wired directly to GPIO19; correct this by placing the resistor in series before using the diagram. The DHT22 data wire appears connected to GPIO26; the current firmware does not read a DHT22. Verify the board pinout and switch contacts before building.
