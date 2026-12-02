# External Interrupts

## Configuration

Configure PC13 falling-edge EXTI with pull-up, enable EXTI15_10 NVIC interrupt, PA5 output. Callback includes an added 50 ms debounce example using HAL_GetTick; the report describes debounce but does not provide its implementation.

## Source examples

See `src/`. These are HAL application fragments, not standalone CubeIDE projects. Generate initialization and clock code for your board in CubeMX, add the selected source to Core/Src and call its function after peripheral initialization. Select only one experiment at a time. Not recompiled or hardware-tested for this repository.

## Contributors

Rania Hammami, Maram Bouras, Mohamed Hedi Belhadj, Aziz Aloui (names normalized from reports).

## Original report visuals

No hardware/result photograph supplied in this report.
