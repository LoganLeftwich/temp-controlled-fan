import matplotlib.pyplot as plt

temps = []

with open("log.csv") as f:
    for line in f:
        parts = line.split()
        temps.append(float(parts[1]))

plt.plot(temps)
plt.xlabel("Sample number")
plt.ylabel("Temperature (C)")
plt.show()