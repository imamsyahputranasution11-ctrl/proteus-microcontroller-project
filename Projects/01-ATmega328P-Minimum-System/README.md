# ATmega328P Minimum System

**Microcontroller Hardware Design and Simulation Using Proteus 8 Professional**

## Overview

This project focuses on the design and simulation of an **ATmega328P minimum system** using Proteus 8 Professional. The schematic provides the essential hardware configuration required for the ATmega328P to operate at **16 MHz / +5V** and serves as a foundation for embedded systems and microcontroller applications.

## Schematic

![ATmega328P Minimum System Schematic](Images/circuit-schematic.png)

## Development Environment

| Parameter | Configuration |
| --- | --- |
| Design Software | Proteus 8 Professional |
| Firmware Project | Create Firmware Project (VSM Studio) |
| Microcontroller Family | AVR |
| Controller | ATmega328P (PDIP-28 package) |
| Clock Frequency | `16 MHz` external crystal |
| Supply Voltage | `+5V` |
| Compiler | Arduino AVR (Proteus) |

## Bill of Materials

| Ref | Component | Value / Type | Connection |
| --- | --- | --- | --- |
| `U1` | ATmega328P | PDIP-28 | Main microcontroller |
| `X1` | Crystal Oscillator | `16 MHz` | `PB6/XTAL1` (pin 9) & `PB7/XTAL2` (pin 10) |
| `C3`, `C4` | Ceramic Capacitor | `22pF` | Crystal load capacitors to `GND` |
| `R1` | Resistor | `100kΩ` | Reset pull-up to `+5V` on `PC6/RESET` (pin 1) |
| `SW1` | Push Button | Momentary | Reset switch from pin 1 to `GND` |
| `C1` | Capacitor | `100nF` | Decoupling capacitor on `AVCC` (pin 20, `+5V`) to `GND` |
| `C2` | Capacitor | `100nF` | Decoupling capacitor on `AREF` (pin 21, `+5V`) to `GND` |
| `R2` | Resistor | `220Ω` | Current-limiting resistor on `PB5/SCK` (pin 19) |
| `D1` | LED | `LED-GREEN` | Output indicator connected to `GND` |

> **Hardware design notes:**
> - **Pin mapping:** Arduino `D13` (`PB5`) is **pin 19** on the **PDIP-28** package shown in the schematic (and **pin 17** on TQFP-32).
> - **Hidden power pins:** `VCC` (pin 7) and `GND` (pins 8, 22) are hidden by default in Proteus. For physical PCB builds, add a `100nF` decoupling capacitor close to `VCC`/`GND`.
> - **`AREF` & `R1` for real hardware:** On physical boards, bypass `AREF` (pin 21) to `GND` with `100nF` instead of tying it directly to `+5V` if internal voltage references may be used, and consider a `10kΩ` reset pull-up resistor (`R1`) for better noise immunity.

## Project Structure

```text
01-ATmega328P-Minimum-System/
├── Proteus/
│   └── Sistem_minimum_atmega328p.pdsprj
├── Firmware/
│   ├── Source_Code/
│   │   └── main.ino
│   └── Compiled/
│       ├── Debug.elf
│       └── Debug.hex
├── Images/
│   ├── circuit-schematic.png
│   ├── simulation-result.png
│   └── source-code.png
└── README.md
```

## Firmware

- Source code: [`Firmware/Source_Code/main.ino`](Firmware/Source_Code/main.ino)
- Compiled binaries: [`Firmware/Compiled/Debug.elf`](Firmware/Compiled/Debug.elf) & [`Firmware/Compiled/Debug.hex`](Firmware/Compiled/Debug.hex)

The sketch blinks the indicator LED on Arduino digital pin `13` (`PB5`, pin 19 on PDIP-28) with a **100 ms** on/off interval (`delay(100)`).

Build footprint (`avr-size Debug.ELF`):

| Section | Size (bytes) |
| --- | --- |
| `text` (Program / Flash) | `1094` |
| `data` | `0` |
| `bss` | `9` |
| **Total (`dec` / `hex`)** | **`1103` (`0x44f`)** |

![Proteus Source Code Editor](Images/source-code.png)

## Simulation Result

Running the simulation in **Proteus 8 Professional** shows the green LED (`D1`) blinking on `PB5` (pin 19) with active logic-level indicators:

![ATmega328P Proteus Simulation Result](Images/simulation-result.png)

## How to Run

1. Open `Proteus/Sistem_minimum_atmega328p.pdsprj` in **Proteus 8 Professional**.
2. Inspect or edit `Firmware/Source_Code/main.ino`, or load `Firmware/Compiled/Debug.hex` / `Debug.elf` directly into `U1`.
3. Click **Run Simulation** to observe the LED blinking on `PB5` (`D1`).

## Future Development

- Push button input interface
- LCD display
- Sensor interfacing
- Serial communication (UART)
- Automation applications

## Author

**Imam Syahputra Nasution**  
Electrical Engineering, Universitas Malikussaleh
