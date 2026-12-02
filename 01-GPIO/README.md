# GPIO & Digital I/O

## Configuration

PA5 output for blink; PA0 output for external LED; PC13 input, active low as documented. Use a series resistor for external LED.

## Source examples

See `src/`. These are HAL application fragments, not standalone CubeIDE projects. Generate initialization and clock code for your board in CubeMX, add the selected source to Core/Src and call its function after peripheral initialization. Select only one experiment at a time. Not recompiled or hardware-tested for this repository.

## Contributors

Rania Hammami, Maram Bouras, Mohamed Hedi Belhadj, Aziz Aloui (names normalized from reports).

## Original report visuals

![cubemx-pinout](images/cubemx-pinout.png)

![blink-board](images/blink-board.jpeg)

![button-wiring](images/button-wiring.jpeg)
