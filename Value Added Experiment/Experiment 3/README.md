# Value Added 03

## Aim
Smart Temperature Monitoring and Alert System using Arduino, temperature sensor, buzzer and LCD.

## Components
- Arduino Uno
- TMP36 sensor
- Piezo buzzer
- 16x2 LCD
- 220 ohm resistor

## Connections
- TMP36: VCC->5V, OUT->A0, GND->GND
- Buzzer: +->pin 8, -->GND
- LCD (16x2): RS->12, E->11, D4->5, D5->4, D6->3, D7->2, VSS/RW/K->GND, VDD->5V, A->5V through 220 ohm, V0->GND (or a contrast pot)

## Code
[Temperature_Alert.ino](Temperature_Alert.ino)

## Expected output
LCD shows temperature. Above 35 C it shows ALERT and the buzzer sounds.

Add your own circuit screenshot or photo here.
