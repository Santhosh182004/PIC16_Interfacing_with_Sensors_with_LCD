# PIR motion message

[Repository index](../README.md)

Checks RD3 and selects the human-detected message for a high PIR input.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [pir.c](pir.c).
- **Editable circuit** [pir.pdsprj](pir.pdsprj).
- **Parts identified in the schematic** LM016L, LOGICSTATE8, PIC16F877A, PIR SENSOR.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `RC0` |
| `rw` | `RC1` |
| `en` | `RC2` |
| `PIR` | `RD3` |

I/O references in the selected source include `PORTB`, `RC0`, `RC1`, `RC2`, `RD3`, `TRISB`, `TRISC0`, `TRISC1`, `TRISC2`, `TRISD3`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [pir.c](pir.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Engineering notes

- The schematic contains a machine-local model path. Rebind any missing model to its installed location in Proteus.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

The PIC and simulated PIR module are shown with a detection message on the LCD. Frame from Santhosh’s original Proteus recording, 2026-10-16.
