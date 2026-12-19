# Car Black Box Using PIC18F4580

## Project Overview

The **Car Black Box** is an embedded system developed using the PIC18F4580 microcontroller to monitor and record important vehicle events such as gear changes and collision events along with the corresponding time and vehicle speed.

The system displays real-time information on a Character LCD and stores event records in external EEPROM. It also provides a password-protected menu to view, download, clear stored logs, and change the password.

This project demonstrates the integration of multiple embedded peripherals and communication protocols.

## Objectives

- Monitor vehicle events such as gear changes and collision events.
- Record the event along with real-time information and vehicle speed.
- Display current time, event and speed on the CLCD.
- Store event records in non-volatile external EEPROM.
- Provide password-protected access to event logs.
- Download stored event records to a computer through UART.

## Hardware Components

| Component | Description |
|---|---|
| PIC18F4580 | Main microcontroller |
| Character LCD (CLCD) | Displays time, event and speed |
| DS1307 RTC | Real-time clock |
| External EEPROM (24C02) | Stores event records and password |
| Matrix Keypad | User input and event selection |
| Potentiometer | Simulates vehicle speed |
| UART Interface | Transfers logs to a computer |

## Software and Tools

- Embedded C
- MPLAB X IDE
- XC8 Compiler
- PIC18F4580
- Serial terminal for UART communication

## Communication Protocols

### 1. I2C Communication

I2C is used to communicate with the DS1307 RTC and external EEPROM.

| Device | 7-bit Slave Address | Write Address | Read Address |
|---|---|---|---|
| DS1307 RTC | 0x68 | 0xD0 | 0xD1 |
| 24C02 EEPROM | 0x50 | 0xA0 | 0xA1 |

Both devices share the SDA and SCL lines but have different slave addresses.

### 2. UART Communication

UART is used to transmit stored event records from the PIC18F4580 to a computer for viewing and downloading.

### 3. ADC

The potentiometer provides an analog voltage to the PIC ADC. The 10-bit ADC converts the analog input into a digital value ranging from 0 to 1023.

The converted value is scaled to represent vehicle speed from 0 to 100.

## System Working

1. **Initialization**
   - Initialize CLCD, I2C, DS1307, ADC, matrix keypad and timer.
   - Read the previously stored password from external EEPROM.

2. **Dashboard Display**
   - Display current time, vehicle event and speed on the CLCD.
   - Read time from DS1307.
   - Read speed from the potentiometer through ADC.

3. **Event Detection**
   - Use matrix keypad switches to simulate gear changes and collision events.
   - Capture the current time, event and speed.

4. **Event Storage**
   - Store the captured event information in external EEPROM.
   - Maintain the event records for later retrieval.

5. **Password Authentication**
   - Request a four-digit password when the user enters the log menu.
   - Compare the entered password with the password stored in EEPROM.

6. **Log Management**
   - View Log: Display stored event records on the CLCD.
   - Download Log: Transfer event records to a computer through UART.
   - Clear Log: Reset the stored event count.
   - Change Password: Update the password stored in EEPROM.

## Event Record Format

Each event record contains 11 characters.

| Field | Size |
|---|---:|
| Time (HHMMSS) | 6 bytes |
| Event (Gear/Collision) | 2 bytes |
| Speed | 3 bytes |
| **Total** | **11 bytes** |

Example:

```text
10:25:30 G2 075
```

This represents an event at 10:25:30, gear 2, and a simulated speed of 75.



## Features

- Real-time clock display.
- Vehicle speed simulation using ADC.
- Gear change and collision event detection.
- Event logging using external EEPROM.
- Password-protected log access.
- Event log viewing through CLCD.
- UART-based event log downloading.
- Password change functionality.

## Learning Outcomes

Through this project, I gained practical experience in:

- PIC18F4580 microcontroller programming.
- ADC configuration and analog-to-digital conversion.
- I2C protocol and peripheral interfacing.
- RTC interfacing using DS1307.
- External EEPROM read and write operations.
- Matrix keypad interfacing and switch scanning.
- CLCD interfacing.
- UART serial communication.
- Timer and interrupt handling.
- Modular embedded C programming.

## Future Enhancements

- Interface an actual vehicle speed sensor instead of a potentiometer.
- Add a GPS module to record vehicle location.
- Use an actual collision detection sensor.
- Add wireless connectivity for remote monitoring.
- Improve event storage and retrieval with robust circular-buffer management.

