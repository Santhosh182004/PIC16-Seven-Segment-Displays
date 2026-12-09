# Four-digit multiplexed countdown

[Repository index](../README.md)

Counts from 1000 down through zero by decomposing each value into thousands, hundreds, tens and units.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Common_anode.c](Common_anode.c).
- **Editable circuit** [1000 to 0 using multiplexing with common anode type.pdsprj](1000%20to%200%20using%20multiplexing%20with%20common%20anode%20type.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX4-CAp, PIC16F877A.

| Firmware signal | MCU pin or port |
| --- | --- |
| `D1` | `RD0` |
| `D2` | `RD1` |
| `D3` | `RD2` |
| `D4` | `RD3` |

I/O references in the selected source include `PORTC`, `RD0`, `RD1`, `RD2`, `RD3`, `TRISC`, `TRISD0`, `TRISD1`, `TRISD2`, `TRISD3`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Common_anode.c](Common_anode.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

The multiplexed display shows 0908 during the countdown. Frame from Santhosh’s original Proteus recording, 2026-10-15.
