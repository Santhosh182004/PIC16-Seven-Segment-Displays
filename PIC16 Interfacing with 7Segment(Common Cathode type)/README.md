# Common-cathode single digit

[Repository index](../README.md)

Writes each decimal pattern to PORTC and delays one second between digits.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Common_cathode_7segment.c](Common_cathode_7segment.c).
- **Editable circuit** [PIC16 Interfacing with 7Segment(Common Cathode type).pdsprj](PIC16%20Interfacing%20with%207Segment%28Common%20Cathode%20type%29.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX1-CC, PIC16F877A.

I/O references in the selected source include `PORTC`, `TRISC`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Common_cathode_7segment.c](Common_cathode_7segment.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
