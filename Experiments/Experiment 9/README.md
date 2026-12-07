# Practical 09

## Aim
Design and implement a Smart Street Light System using Arduino and an LDR.

## Testing and troubleshooting
- LED never turns ON: read the Serial Monitor and set `threshold` between the dark and bright values.
- LED works in reverse: the LDR and 10k resistor are swapped.
- LED never glows: check its direction and the resistor.

## Components
- Arduino Uno
- LDR
- 10k resistor
- LED
- 220 ohm resistor

## Connections
- LDR: one leg to 5V, other leg to A0; 10k resistor from A0 to GND
- LED -> pin 9 through 220 ohm -> GND

## Code
[Smart_Street_Light.ino](Smart_Street_Light.ino)

## Expected output
LED turns ON in darkness and OFF in light.

Add your own circuit screenshot or photo here.
