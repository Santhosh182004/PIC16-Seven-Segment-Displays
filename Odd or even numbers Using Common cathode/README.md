# Odd-number multiplexed display

[Repository index](../README.md)

Applies an odd-value filter before refreshing the tens and units digits, producing 01 through 99.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [odd_even.c](odd_even.c).
- **Editable circuit** [Odd or even numbers Using Common cathode.pdsprj](Odd%20or%20even%20numbers%20Using%20Common%20cathode.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX2-CC, PIC16F877A.

| Firmware signal | MCU pin or port |
| --- | --- |
| `D1` | `RD0` |
| `D2` | `RD1` |

I/O references in the selected source include `PORTC`, `RD0`, `RD1`, `TRISC`, `TRISD0`, `TRISD1`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [odd_even.c](odd_even.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
