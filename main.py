import psutil
import serial
import time

ser = serial.Serial('COM3', 9600)

while True:
    cpu = int(psutil.cpu_percent())
    ram = int(psutil.virtual_memory().percent)
    
    data = f"{cpu},{ram}\n"
    ser.write(data.encode())
    
    time.sleep(1)
