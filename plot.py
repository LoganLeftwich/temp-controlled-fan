import matplotlib.pyplot as plt

raw = []
smooth = []

with open("log_thermocouple.csv") as f:
    for line in f:
        parts = line.split()
        if len(parts) != 6 or parts[0] != "tempC:":
            continue
        raw.append(float(parts[1]))
        smooth.append(float(parts[5]))

plt.plot(raw, label="Raw")
plt.plot(smooth, label="Smoothed")
plt.xlabel("Sample number")
plt.ylabel("Temperature (C)")
plt.legend()
plt.show()
