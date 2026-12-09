# Common-cathode multiplexed counter

[Repository index](../README.md)

Alternates two active-low digit selects. The counter stops at 98 before wrapping because its upper bound is exclusive.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [1_to_99_using_multiplexing.c](1_to_99_using_multiplexing.c).
- **Editable circuit** [1 to 99 Using Multiplexing(With common cathode type).pdsprj](1%20to%2099%20Using%20Multiplexing%28With%20common%20cathode%20type%29.pdsprj).
- **Parts identified in the schematic** PIC16F877A.

| Firmware signal | MCU pin or port |
| --- | --- |
| `D1` | `RD0` |
| `D2` | `RD1` |

I/O references in the selected source include `PORTC`, `RD0`, `RD1`, `TRISC`, `TRISD0`, `TRISD1`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [1_to_99_using_multiplexing.c](1_to_99_using_multiplexing.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
