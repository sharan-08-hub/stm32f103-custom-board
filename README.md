# STM32F103 Custom Board

A Blue Pill-style development board built around the STM32F103C8T6, designed from scratch in KiCad.

## Specs
- MCU: STM32F103C8T6 (LQFP-48), 8 MHz crystal
- USB-C connector with ESD protection
- 3.3 V regulator: AP2112K-3.3
- SWD programming header
- BOOT0 jumper and reset button
- Pin headers: PA0-PA15, PB0-PB15
- 2-layer PCB, 50 x 40 mm
- Tools: KiCad 10.0.8, STM32CubeIDE 2.3.0

## Status
- Rev A: schematic done, PCB routed, DRC clean, Gerbers generated
- Not fabricated yet

## Rev A design notes
- Swapped PB5-PB7 and PA5-PA7 between headers J4 and J6 so the last routes were shorter.
- Moved the BOOT0 pull-down (R1) off the top of U1, because it blocked the PB5-PB7 breakout.
- Fixed an isolated GND copper island at the J4 GND pad with a stitching via.
- Hid value text on the silkscreen and kept only reference designators.
- Final checks: DRC 0 errors, 0 warnings, 0 unconnected, schematic parity clean.

## Rev B (planned)
- Choose the real 8 MHz crystal and recalculate load caps: C = 2 x (CL - Cstray).
- Fix anything found during bring-up.
