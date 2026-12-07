# Practical 07

## Aim
Study Arduino Uno architecture, IDE and I/O pins, and interface an LED and push button.

## Theory
- **Arduino Uno:** microcontroller board based on the ATmega328P (16 MHz, 32 KB flash, 2 KB SRAM, 1 KB EEPROM).
- **Digital pins:** 0 to 13 (PWM on 3, 5, 6, 9, 10, 11). They read or write HIGH/LOW.
- **Analog inputs:** A0 to A5, 10-bit (values 0 to 1023).
- **Arduino IDE:** used to write, verify and upload programs. `setup()` runs once and `loop()` repeats.

## Components
- Arduino Uno
- LED
- 220 ohm resistor
- Push button
- Breadboard, wires

## Connections
- LED long leg -> pin 8 through 220 ohm; short leg -> GND
- Button: one side -> pin 2, other side -> GND

## Code
[Arduino_LED_Button.ino](Arduino_LED_Button.ino)

## Expected output
LED glows while the button is pressed.

Add your own circuit screenshot or photo here.
