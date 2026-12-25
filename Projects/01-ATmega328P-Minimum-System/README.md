# ATmega328P Minimum System

**Microcontroller Hardware Design and Simulation Using Proteus 8 Professional**

## Overview

This project focuses on the design and simulation of an ATmega328P minimum system using Proteus 8 Professional.

The minimum system provides the essential hardware configuration required for the ATmega328P microcontroller to operate properly and serves as a foundation for developing embedded systems and microcontroller-based applications.

## Project Objectives

- Understand the basic architecture of the ATmega328P minimum system.
- Design a microcontroller circuit using Proteus 8 Professional.
- Configure the AVR firmware environment inside Proteus.
- Test basic digital output control using an LED blink sketch.

## Development Environment

| Parameter | Configuration |
| --- | --- |
| Design Software | Proteus 8 Professional |
| Firmware Project | Create Firmware Project |
| Microcontroller Family | AVR |
| Controller | ATmega328P |
| Compiler | Arduino AVR (Proteus) |

## Hardware Components

Typical minimum system components include:

- ATmega328P microcontroller
- Crystal oscillator and load capacitors
- Reset circuit
- Power supply and decoupling capacitors
- Indicator LED and current-limiting resistor

*Refer to `Proteus/Sistem_minimum_atmega328p.pdsprj` for the exact implemented schematic.*

## Current Project Structure

```text
01-ATmega328P-Minimum-System/
├── Proteus/
│   ├── Sistem_minimum_atmega328p.pdsprj
│   └── main.ino
└── README.md
```

## Firmware

The current firmware (`Proteus/main.ino`) blinks an LED connected to Arduino digital pin `13` (`PB5`) every 1 second.

- `PB5` corresponds to **physical pin 17** on the TQFP-32 package (or **pin 19** on the PDIP-28 package).

## Simulation

Open `Proteus/Sistem_minimum_atmega328p.pdsprj` in **Proteus 8 Professional** and run the simulation.

*(Schematic and simulation result screenshots are planned to be added in a future update.)*

## Future Development

- Push button input interface
- LCD display
- Sensor interfacing
- Serial communication (UART)
- Automation applications

## Author

**Imam Syahputra Nasution**  
Electrical Engineering, Universitas Malikussaleh
