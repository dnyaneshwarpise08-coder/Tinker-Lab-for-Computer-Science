# Practical 8 – Experiment 8.4
## DC Motor Control Using Push Button and Arduino Uno

### Aim
To control a DC motor using an Arduino Uno and a push button.

### Components Required
- Arduino Uno
- DC motor
- Push button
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
| Push button input | 5 |
| Motor control output 1 | 6 |
| Motor control output 2 | 7 |

### Working Principle
The Arduino reads the push button state through digital pin 5.

- When the button input is HIGH, pin 6 becomes HIGH and pin 7 remains LOW.
- When the button input is LOW, both output pins become LOW.

This controls the motor output according to the button state.

### Procedure
1. Connect the Arduino Uno to the breadboard.
2. Connect the push button to digital pin 5.
3. Connect the motor control terminals to pins 6 and 7 as shown in the circuit diagram.
4. Connect the required power and ground connections.
5. Open Arduino IDE.
6. Load the program file `8_41.ino`.
7. Select Arduino Uno and upload the program.
8. Press and release the push button.
9. Observe the motor output.

### Observation Table

| Push Button Input | Pin 6 | Pin 7 | Motor Output |
|---|---|---|---|
| HIGH | HIGH | LOW | Activated |
| LOW | LOW | LOW | Stopped |

### Result
Successfully implemented push-button-based motor control using Arduino Uno.

### Conclusion
This practical demonstrates digital input reading and digital output control using Arduino Uno. It helps understand how a push button can control an output device.

### Files
- `8_41.ino` – Arduino source code.
- `8.4.webp` – Circuit diagram.