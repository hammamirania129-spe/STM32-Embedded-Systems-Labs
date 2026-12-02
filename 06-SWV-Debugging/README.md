# Serial Wire Viewer Debugging

## Configuration

Enable Trace Asynchronous SW (PB3/SWO), set debugger SWV core clock to actual HCLK, enable ITM port 0 and start trace. Fixed 25 C demonstration value. Use SWV retarget instead of UART retarget.

## Source examples

See `src/`. These are HAL application fragments, not standalone CubeIDE projects. Generate initialization and clock code for your board in CubeMX, add the selected source to Core/Src and call its function after peripheral initialization. Select only one experiment at a time. Not recompiled or hardware-tested for this repository.

## Contributors

Rania Hammami, Maram Bouras, Mohamed Hedi Belhadj, Aziz Aloui (names normalized from reports).

## Original report visuals

No hardware/result photograph supplied in this report.
