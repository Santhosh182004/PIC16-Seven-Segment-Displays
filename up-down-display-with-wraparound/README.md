# Up-down display with wraparound

[Repository index](../README.md)

Two active-low switch inputs increment and decrement the count with wraparound between 00 and 99.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Switch_pressing_Incrementing_Decrementing.c](Switch_pressing_Incrementing_Decrementing.c).
- **Editable circuit** [1 to 99 using switch pressing.pdsprj](1%20to%2099%20using%20switch%20pressing.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX2-CC, BUTTON, BUTTON(, PIC16F877A, PULLUP.

| Firmware signal | MCU pin or port |
| --- | --- |
| `D1` | `RD0` |
| `D2` | `RD1` |
| `SW1` | `RD3` |
| `SW2` | `RD4` |

I/O references in the selected source include `PORTC`, `RD0`, `RD1`, `RD3`, `RD4`, `TRISC`, `TRISD0`, `TRISD1`, `TRISD3`, `TRISD4`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Switch_pressing_Incrementing_Decrementing.c](Switch_pressing_Incrementing_Decrementing.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

The two-button, two-digit display shows 97. Frame from Santhosh’s original Proteus recording, 2026-10-15.
