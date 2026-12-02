# STM32 Embedded Systems Labs

Six academic hands-on labs using STM32 Nucleo, Embedded C, STM32CubeIDE, CubeMX and HAL.

![PWM hardware](03-PWM/images/led.JPG)

## Labs

- [GPIO & Digital I/O](01-GPIO/)
- [External Interrupts](02-External-Interrupts/)
- [PWM & Actuator Control](03-PWM/)
- [Analog Sensor Acquisition](04-ADC/)
- [UART & I2C Communication](05-UART-I2C/)
- [Serial Wire Viewer Debugging](06-SWV-Debugging/)

## How to use

Generate a matching CubeIDE project for your actual board (F401RE is referenced in reports). Configure peripherals as described in each README. Copy the selected C example into Core/Src, declare its entry function in main.c and call it after initialization. For EXTI use the callback instead; ensure generated IRQ handler calls HAL. Do not combine competing _write implementations; replace the generated retarget implementation if necessary. Enable relevant HAL modules.

## Provenance and limitations

Source examples transcribed and adapted from six group reports. Corrections include missing for keywords, bounded snprintf instead of incorrect printf buffer call, PWM start calls, ADC error checks and a debounce example. Original .ioc files, generated HAL initialization, LCD driver and full projects were not supplied. No new compilation or hardware validation performed. Photos and result screenshots are original report assets; code screenshots are excluded. See individual labs for credits and configuration.
