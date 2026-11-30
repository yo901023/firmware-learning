#include <stdio.h>
#include <unistd.h>      // 新增：sleep() 在這裡面
#include "sensor.h"

int main(void)
{
    double temperature = sensor_read_temperature();
    printf("Temperature: %.1f C\n", temperature);
    return 0;
}
