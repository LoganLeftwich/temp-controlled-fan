# temp-controlled-fan

This project is a circuit with two resistors, one of which is a thermistor, a resistor that changes resistance with temperature. For this thermistor, resistance decreases as temperature increases.

The Arduino measures a voltage that changes with the temperature, because the thermistor's resistance changes. That voltage determines how much power is supplied to an LED: the higher the temperature, the brighter the LED. For now, the LED stands in for the fan.

In the code, the analog reading is converted to Celsius, which sets the LED's brightness. There is also a fail-safe: if the sensor breaks or shorts, the LED stays at full brightness.

![Thermistor temperature over time](plot.png)

![Circuit schematic](temp-controlled-fan.svg)
