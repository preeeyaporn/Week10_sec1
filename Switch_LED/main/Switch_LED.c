#include <stdio.h>
#include <driver/gpio.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"


//สร้างตัวแปล 2 ตัว เก็บสถานะของ LED เเละ  Switch
int LED_status = 0;
int switch_status = 0;

void app_main(void)
{
    gpio_set_direction(17, GPIO_MODE_OUTPUT);
    gpio_set_level(17, LED_status);

    gpio_set_direction(15, GPIO_MODE_INPUT);

    while(1)
    {
        switch_status = gpio_get_level(15);
        LED_status = !switch_status;
        gpio_set_level(17, LED_status);

        vTaskDelay(pdMS_TO_TICKS(10));
    }
}
