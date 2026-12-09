# Common-anode multiplexed counter

[Repository index](../README.md)

Drives two active-high digit selects and a shared segment bus. The loop condition limits the displayed range to 00–98.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Anode_type_multiplexing.c](Anode_type_multiplexing.c).
- **Editable circuit** [1 to 99 Using multiplexing (Anode type) .pdsprj](1%20to%2099%20Using%20multiplexing%20%28Anode%20type%29%20.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX2-CA-BLUE, PIC16F877A.

| Firmware signal | MCU pin or port |
| --- | --- |
| `D1` | `RD0` |
| `D2` | `RD1` |

I/O references in the selected source include `PORTC`, `RD0`, `RD1`, `TRISC`, `TRISD0`, `TRISD1`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Anode_type_multiplexing.c](Anode_type_multiplexing.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
