# Automatic-street-light
Arduino-based automatic street light system simulated in Proteus 8 using LDR sensor and LCD display.

Automatic Street Light System
An Arduino-based automatic street light system that turns ON during darkness and OFF during daylight, simulated using Proteus 8.

# Description
This project uses an LDR (Light Dependent Resistor) to detect ambient light levels. Based on the light intensity, the Arduino automatically controls a street light (LED). The current light status and LDR value are displayed on a 16x2 LCD.

# Components Used
- Arduino Uno (SIMULINO UNO in Proteus)
- LDR (Light Dependent Resistor)
- 10k Resistor (voltage divider)
- LED Yellow (street light)
- 220 Resistor (LED current limiting)
- 16x2 LCD Display (LM016L)

# Pin Connections
LDR Output  - A0
LED         - D13
LCD RS      - D6
LCD EN      - D7
LCD D4      - D9
LCD D5      - D10
LCD D6      - D11
LCD D7      - D12

# Working Principle
- LDR resistance increases in darkness → A0 voltage increases
- Arduino reads analog value (0–1023) from A0
- If value > 500 (dark) → LED turns ON → LCD shows "LIGHT - ON"
- If value < 500 (bright) → LED turns OFF → LCD shows "LIGHT - OFF"


arduino proteus embedded-systems ldr street-light 
automation simulation iot gcek electronics
