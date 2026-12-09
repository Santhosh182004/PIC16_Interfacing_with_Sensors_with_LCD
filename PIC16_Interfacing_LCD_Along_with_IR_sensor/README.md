# Infrared object message

[Repository index](../README.md)

A high infrared input selects the object-detected message on the character LCD.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [PIC16_Interfacing_with_ir_sensor_with_LCD.c](PIC16_Interfacing_with_ir_sensor_with_LCD.c).
- **Editable circuit** [PIC16_Interfacing_LCD_Along_with_IR_sensor.pdsprj](PIC16_Interfacing_LCD_Along_with_IR_sensor.pdsprj).
- **Parts identified in the schematic** IR OBSTACLE SENSORHG, LM016L, PIC16F877A.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `RC0` |
| `rw` | `RC1` |
| `en` | `RC2` |
| `IR` | `RD3` |

I/O references in the selected source include `PORTB`, `RC0`, `RC1`, `RC2`, `RD3`, `TRISB`, `TRISC0`, `TRISC1`, `TRISC2`, `TRISD3`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [PIC16_Interfacing_with_ir_sensor_with_LCD.c](PIC16_Interfacing_with_ir_sensor_with_LCD.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Engineering notes

- The schematic contains a machine-local model path. Rebind any missing model to its installed location in Proteus.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

The RD3 infrared input circuit shows “Object detected” on the PIC LCD. Frame from Santhosh’s original Proteus recording, 2026-10-16.
