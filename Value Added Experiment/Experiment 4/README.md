# Value Added 04

## Aim
Automatic street light controller using Arduino and LDR, with sensor calibration.

## Calibration troubleshooting
- Cover and uncover the LDR during the first 10 seconds after power-on.
- Flickering is prevented by using separate ON and OFF limits.
- Keep the LEDs away from the LDR, or their light will switch the system off.

## Components
- Arduino Uno
- LDR
- 10k resistor
- 3 LEDs
- 3 x 220 ohm resistors

## Connections
- LDR: one leg to 5V, other leg to A0; 10k resistor from A0 to GND
- LEDs -> pins 9, 10, 11, each through 220 ohm -> GND

## Code
[Street_Light_Calibration.ino](Street_Light_Calibration.ino)

## Expected output
All three LEDs turn ON in darkness and OFF in light.

Add your own circuit screenshot or photo here.
