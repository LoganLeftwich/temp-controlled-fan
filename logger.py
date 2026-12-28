import serial

ser = serial.Serial("COM4", 9600)

with open("log_thermocouple.csv", "a") as f:
    while True:
        line = ser.readline().decode().strip()
        print(line)
        f.write(line + "\n")
        f.flush()
