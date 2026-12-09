# Parallel two-port counter

[Repository index](../README.md)

Uses PORTC for tens and PORTD for units. Nested loops generate 00–99 with a delay after each units update.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [parallel_port.c](parallel_port.c).
- **Editable circuit** [1 to 99 using Parallel port method.pdsprj](1%20to%2099%20using%20Parallel%20port%20method.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX1-CC, PIC16F877A.

I/O references in the selected source include `PORTC`, `PORTD`, `TRISC`, `TRISD`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [parallel_port.c](parallel_port.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

The two separately wired seven-segment digits show 07. Frame from Santhosh’s original Proteus recording, 2026-10-15.
