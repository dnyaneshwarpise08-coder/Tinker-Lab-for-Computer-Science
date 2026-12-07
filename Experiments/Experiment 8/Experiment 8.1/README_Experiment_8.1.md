# Experiment 8.1: Temperature Sensor with LED Indicators Using Arduino

## Aim

To interface a temperature sensor with an Arduino Uno, read the
temperature, convert the reading into Celsius and Fahrenheit, and
indicate temperature ranges using three LEDs.

## Components Required

-   Arduino Uno
-   TMP temperature sensor
-   Breadboard
-   Three LEDs
-   Three current-limiting resistors
-   Jumper wires
-   USB cable for programming and power

## Software Required

-   Arduino IDE
-   Tinkercad Circuits (for circuit simulation, if used)

## Circuit Connections

  -----------------------------------------------------------------------
  Component                           Arduino connection
  ----------------------------------- -----------------------------------
  Temperature sensor output           A0

  First LED                           Digital pin 2

  Second LED                          Digital pin 3

  Third LED                           Digital pin 4

  Sensor and LED supply               5V and GND through the breadboard
                                      power rails
  -----------------------------------------------------------------------

Connect each LED in series with a suitable current-limiting resistor.
Check the sensor pin arrangement and polarity before powering the
circuit.

## Working Principle

The temperature sensor provides an analog voltage to the Arduino through
analog pin A0. The program reads this value, converts it into a
temperature in Celsius, and calculates the corresponding Fahrenheit
value. The readings are printed in the Serial Monitor.

The program uses 40°C as the baseline temperature and controls the LEDs
according to these ranges:

  Temperature range    LED on
  -------------------- -------------------------
  Below 40°C           All LEDs OFF
  40°C to below 50°C   LED on pin 2
  50°C to below 60°C   LEDs on pins 2 and 3
  60°C and above       LEDs on pins 2, 3 and 4

## Procedure

1.  Assemble the circuit on the breadboard as shown in the circuit
    diagram.
2.  Connect the temperature sensor output to Arduino analog pin A0.
3.  Connect the three LEDs, each through a current-limiting resistor, to
    digital pins 2, 3 and 4.
4.  Connect the circuit ground and power rails correctly.
5.  Open the Arduino IDE and load the program file `8_11.ino`.
6.  Select the Arduino Uno board and the correct port.
7.  Upload the program to the Arduino.
8.  Open the Serial Monitor and set the baud rate to 9600.
9.  Observe the temperature readings and the LED indicators as the
    temperature changes.

## Result

The Arduino reads the temperature from the sensor, displays the Celsius
and Fahrenheit values in the Serial Monitor, and switches the LEDs
according to the programmed temperature ranges.

## Conclusion

This experiment demonstrates how an analog temperature sensor can be
interfaced with an Arduino Uno. It also demonstrates analog input
reading, temperature conversion, conditional statements, digital output
control, and the use of LEDs as temperature indicators.

## Files

-   `8_11.ino` --- Arduino program for the temperature sensor and LED
    indicator circuit.
-   `8.1.webp` --- Circuit diagram.
