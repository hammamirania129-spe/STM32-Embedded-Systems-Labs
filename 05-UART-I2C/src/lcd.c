#include "main.h"
#include "i2c_lcd.h" // External driver required; not supplied in report.
void lab_lcd(void) {
    lcd_init();
    while (1) {
        lcd_put_cursor(0, 0);
        lcd_send_string("Hello World!");
        lcd_put_cursor(1, 0);
        lcd_send_string("From STM32Nucleo");
        HAL_Delay(50);
    }
}
