# Engineering log — 8–10 December 2026 - For Dog Shelter 

## Objective
Validate ESP32 firmware deployment and physical digital input/output before integrating environmental sensors.

## Method
Tested USB power and communication, isolated firmware using serial output, tested the LED independently with constant 3.3 V, then validated GPIO19 blinking. For the button fault, disconnected the input wiring and simulated a button press by grounding GPIO18 configured with INPUT_PULLUP. Repositioned the switch and validated physical operation.

## Results
- Successful firmware upload and serial output.
- External LED illuminated and alternated on/off at two-second intervals.
- Physical button controlled LED on press and release.

## Lessons
Breadboard connectivity, LED polarity, current limiting, GPIO, internal pull-ups, flash persistence, serial communication, fault isolation and input simulation.

## Next steps
DHT22 integration, sensor error handling and multimeter testing.

## 11 December update
Added the author-supplied final sketch using millis() for two-second status messages while polling the button independently. Added a serial output screenshot and a draft Wokwi circuit. The screenshot shows status messages, not measured temperatures. Arduino IDE error screenshots are unavailable; troubleshooting remains documented in text.
