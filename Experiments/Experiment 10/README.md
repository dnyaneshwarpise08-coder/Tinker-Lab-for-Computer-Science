# Practical 10

## Aim
Design an Automatic Plant Irrigation System using Arduino, soil moisture sensor and relay module.

## Debugging and performance evaluation
- Note the sensor value in dry soil and wet soil, then set `dryLimit` and `wetLimit`.
- If the pump behaves in reverse, swap `PUMP_ON` and `PUMP_OFF`.
- Two limits stop the relay from switching on and off repeatedly.
- Record your own readings: dry soil = ____, wet soil = ____, pump response time = ____.

## Components
- Arduino Uno
- Soil moisture sensor
- Relay module
- Water pump with separate power supply

## Connections
- Sensor: VCC->5V, GND->GND, AO->A0
- Relay: VCC->5V, GND->GND, IN->pin 7
- Pump: its own supply through the relay COM and NO terminals

## Code
[Plant_Irrigation.ino](Plant_Irrigation.ino)

## Expected output
Pump turns ON when soil is dry and OFF when soil is wet.

Add your own circuit screenshot or photo here.
