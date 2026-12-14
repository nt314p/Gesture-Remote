import serial.tools.list_ports

ports = serial.tools.list_ports.comports()

for port, desc, hwid in sorted(ports): # find port with Arduino
    if "Arduino Uno" in desc: # only if Arduino usb drivers are installed
        print(port.split("COM")[1])
        break

for port, desc, hwid in sorted(ports): # good luck
    if  "USB Serial Device" in desc:
        print(port.split("COM")[1])
        break