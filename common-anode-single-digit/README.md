# Common-anode single digit

[Repository index](../README.md)

Writes the anode-type lookup table to PORTC in ascending digit order.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Pic16_Interfacing_with_common_anode.c](Pic16_Interfacing_with_common_anode.c).
- **Editable circuit** [PIC16 Interfacing with anode type 7segment.pdsprj](PIC16%20Interfacing%20with%20anode%20type%207segment.pdsprj).
- **Parts identified in the schematic** 7SEG-MPX1-CA, PIC16F877A.

I/O references in the selected source include `PORTC`, `TRISC`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Pic16_Interfacing_with_common_anode.c](Pic16_Interfacing_with_common_anode.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
