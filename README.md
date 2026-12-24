# temp-controlled-fan

## Current version: thermocouple

A MAX6675 paired with a thermocouple replaced the thermistor and its A0 analog input. The thermocouple will measure a heat source, and the MAX6675 sends the temperature to the Uno R3, which will control a fan. For now, an LED still stands in for the fan.

The temperature reading is smoothed to reduce noise: each new value is 80% of the previous smoothed value plus 20% of the new reading. This makes the temperature change more gradually. Of the ratios I tested (50/50, 80/20, 90/10 and 95/5), 80/20 gave the best balance between a steady reading and a fast response.

Code: `fan_controller/fan_controller.ino`

## First version: thermistor

The graph and schematic below are from this version.

This project is a circuit with two resistors, one of which is a thermistor, a resistor that changes resistance with temperature. For this thermistor, resistance decreases as temperature increases.

The Arduino measures a voltage that changes with the temperature, because the thermistor's resistance changes. That voltage determines how much power is supplied to an LED: the higher the temperature, the brighter the LED. For now, the LED stands in for the fan.

In the code, the analog reading is converted to Celsius, which sets the LED's brightness. There is also a fail-safe: if the sensor breaks or shorts, the LED stays at full brightness.

![Thermistor temperature over time](plot.png)

![Circuit schematic](temp-controlled-fan.svg)
