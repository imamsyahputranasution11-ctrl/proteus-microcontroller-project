# Proteus Microcontroller Projects

A collection of microcontroller circuit design and simulation projects built with **Proteus 8 Professional**.

## Projects

| # | Project | Microcontroller | Description |
| --- | --- | --- | --- |
| 01 | [ATmega328P Minimum System](Projects/01-ATmega328P-Minimum-System/) | ATmega328P (AVR) | Minimum system schematic (`16 MHz`, `+5V`), simulation, and LED blink firmware in Proteus |

## Repository Structure

```text
proteus-microcontroller-project/
├── Projects/
│   ├── README.md
│   └── 01-ATmega328P-Minimum-System/
│       ├── Proteus/
│       │   └── Sistem_minimum_atmega328p.pdsprj
│       ├── Firmware/
│       │   ├── Source_Code/
│       │   │   └── main.ino
│       │   └── Compiled/
│       │       ├── Debug.elf
│       │       └── Debug.hex
│       ├── Images/
│       │   ├── circuit-schematic.png
│       │   ├── simulation-result.png
│       │   └── source-code.png
│       └── README.md
├── .gitignore
├── LICENSE
└── README.md
```

## Tools

- Proteus 8 Professional
- Arduino AVR compiler (built into Proteus)

## Author

**Imam Syahputra Nasution**  
Electrical Engineering, Universitas Malikussaleh

## License

This project is licensed under the [MIT License](LICENSE).
