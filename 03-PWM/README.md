# PWM & Actuator Control

## Configuration

TIM2 CH1 PWM. LED: PSC 0, ARR 255. Buzzer: PSC 71, initial ARR 1000. Servo: PSC 199, ARR 8399; reported compare range 210–1050. At 84 MHz timer clock this is 50 Hz with 0.5–2.5 ms pulses; verify servo limits before use. Buzzer pitch depends on timer clock; values are not calibrated musical notes. Use separate configurations for each example.

## Source examples

See `src/`. These are HAL application fragments, not standalone CubeIDE projects. Generate initialization and clock code for your board in CubeMX, add the selected source to Core/Src and call its function after peripheral initialization. Select only one experiment at a time. Not recompiled or hardware-tested for this repository.

## Contributors

Rania Hammami, Maram Bouras, Mohamed Hedi Belhadj, Aziz Aloui (names normalized from reports).

## Original report visuals

![cubemx-timer](images/cubemx-timer.png)

![led](images/led.JPG)

![buzzer](images/buzzer.JPG)

![servo](images/servo.jpeg)
