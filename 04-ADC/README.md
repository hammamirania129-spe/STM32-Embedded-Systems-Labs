# Analog Sensor Acquisition

## Configuration

Configure ADC1, 12-bit single conversion on the analog input connected to an LDR voltage divider (pin not specified in report). Keep input within 0–3.3 V. Configure printf output via UART or SWV. Raw counts are not calibrated lux.

## Source examples

See `src/`. These are HAL application fragments, not standalone CubeIDE projects. Generate initialization and clock code for your board in CubeMX, add the selected source to Core/Src and call its function after peripheral initialization. Select only one experiment at a time. Not recompiled or hardware-tested for this repository.

## Contributors

Rania Hammami, Maram Bouras, Mohamed Hedi Belhadj, Aziz Aloui (names normalized from reports).

## Original report visuals

![putty-results](images/putty-results.jpg)
