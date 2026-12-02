# UART & I2C Communication

## Configuration

USART2 asynchronous 115200, 8N1, no flow control; PuTTY serial port as detected. I2C1 PB9 SDA / PB8 SCL; report uses 400 kHz, verify LCD backpack supports it (100 kHz often required). Verify voltage compatibility and pull-ups before connecting a 5 V LCD. LCD driver i2c_lcd.h/.c is not supplied; use a compatible driver. Temperature 25 C is a fixed demonstration value.

## Source examples

See `src/`. These are HAL application fragments, not standalone CubeIDE projects. Generate initialization and clock code for your board in CubeMX, add the selected source to Core/Src and call its function after peripheral initialization. Select only one experiment at a time. Not recompiled or hardware-tested for this repository.

## Contributors

Rania Hammami, Maram Bouras, Mohamed Hedi Belhadj, Aziz Aloui (names normalized from reports). Imen Cherif also credited in UART report.

## Original report visuals

![lcd-result](images/lcd-result.jpeg)

![putty-result](images/putty-result.jpeg)
