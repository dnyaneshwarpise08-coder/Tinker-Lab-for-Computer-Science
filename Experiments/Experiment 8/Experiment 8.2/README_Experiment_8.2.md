# Experiment 8.2: LED Brightness Control Using a Potentiometer and Arduino

## Aim

To read the analog value of a potentiometer using an Arduino Uno and use
the reading to control an LED output.

## Components Required

-   Arduino Uno
-   Potentiometer
-   LED
-   Current-limiting resistor
-   Breadboard
-   Jumper wires
-   USB cable

## Software Required

-   Arduino IDE
-   Tinkercad Circuits (for circuit simulation, if used)

## Circuit Connections

  Component                       Connection
  ------------------------------- ------------------------------------------------------------
  Potentiometer centre pin        Arduino analog pin A0
  Potentiometer outer pins        5V and GND
  LED                             Arduino digital pin 13, as defined in the supplied program
  LED current-limiting resistor   Connected in series with the LED

Check the component polarity and wiring before powering the circuit.

## Program Description

The supplied Arduino program defines the LED on digital pin 13 and the
potentiometer input on analog pin A0. In `setup()`, the LED pin is
configured as an output and serial communication is started at 9600
baud.

In `loop()`, the Arduino reads the potentiometer using `analogRead()`.
The reading is mapped to a value from 0 to 254. This mapped value is
printed in the Serial Monitor and passed to `analogWrite()` for the LED
output.

## Procedure

1.  Assemble the circuit on the breadboard according to the circuit
    diagram.
2.  Connect the potentiometer centre pin to Arduino analog pin A0 and
    its outer pins to 5V and GND.
3.  Connect the LED in series with a current-limiting resistor to the
    output pin specified by the program.
4.  Connect the Arduino Uno to the computer using a USB cable.
5.  Open the Arduino IDE and load the program file `8_21.ino`.
6.  Select Arduino Uno and the correct port, then upload the program.
7.  Open the Serial Monitor and set the baud rate to 9600.
8.  Rotate the potentiometer and observe the sensor reading and LED
    response.

## Important Note

The supplied program uses `LED 13` with `analogWrite()`. On an Arduino
Uno, pin 13 is not a PWM pin, so it cannot provide normal gradual LED
brightness control. For smooth brightness control, connect the LED
(through a current-limiting resistor) to a PWM pin such as 3, 5, 6, 9,
10, or 11, and change `#define LED 13` in the program to the selected
PWM pin.

## Result

The Arduino reads the potentiometer value on analog pin A0, displays the
mapped value in the Serial Monitor, and applies the mapped output value
to the LED pin as specified in the supplied program.

## Conclusion

This experiment demonstrates analog input reading with a potentiometer,
mapping sensor values to an output range, serial monitoring, and
controlling an LED output using Arduino.

## Files

-   `8_21.ino` --- Arduino program supplied for this experiment.
-   `8.2.webp` --- Circuit diagram.
