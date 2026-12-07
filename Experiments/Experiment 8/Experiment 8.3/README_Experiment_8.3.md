# Practical 8 – Experiment 8.3
## Interfacing 16x2 LCD with Arduino Using Digital Input

### Aim
To interface a 16x2 LCD with Arduino Uno and display different messages according to the digital input.

### Components Required
- Arduino Uno
- 16x2 LCD display
- Potentiometer
- Push button
- LED
- Resistor
- Breadboard
- Jumper wires
- USB cable

### Software Required
- Arduino IDE
- Tinkercad Circuits

### Pin Connections

| Component | Arduino Pin |
|---|---|
| LCD RS | 12 |
| LCD Enable | 11 |
| LCD D4 | 5 |
| LCD D5 | 4 |
| LCD D6 | 3 |
| LCD D7 | 2 |
| Digital Input | 6 |
| LED Output | 7 |

### Working Principle
The Arduino reads the digital input from pin 6 and displays a message on the LCD.

- When input is LOW (0), the LCD displays "hello" and the LED turns ON.
- When input is HIGH (1), the LCD displays "world" and the LED turns OFF.

### Procedure
1. Connect the LCD to Arduino Uno according to the circuit diagram.
2. Connect the potentiometer for LCD contrast adjustment.
3. Connect the push button to digital input pin 6.
4. Connect the LED to digital output pin 7.
5. Connect Arduino to the computer using a USB cable.
6. Upload the Arduino program.
7. Change the input state and observe the LCD display.
8. Record the output.

### Observation Table

| Digital Input | LCD Display | LED Status |
|---|---|---|
| LOW (0) | hello | ON |
| HIGH (1) | world | OFF |

### Result
Successfully interfaced a 16x2 LCD with Arduino Uno and displayed different messages based on digital input.

### Conclusion
This practical demonstrates LCD interfacing, digital input reading, conditional statements, and digital output control using Arduino Uno.

### Files
- `8_31.ino` – Arduino source code.
- `8.3.webp` – Circuit diagram.