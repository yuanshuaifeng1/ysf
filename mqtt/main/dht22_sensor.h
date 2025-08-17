#ifndef DHT22_SENSOR_H
#define DHT22_SENSOR_H

#include "esp_rom_sys.h"
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>
#include <esp_log.h>
#include <driver/gpio.h>

#define DHT22_PIN GPIO_NUM_4  
#define DHT22_TAG "DHT22"  

// 【仅声明】dht22_read（实现放在 dht22_sensor.c）
bool dht22_read(float *humidity, float *temperature);  

// 【移除】dht22_task 和 app_main 的声明（移到 main.c）
#endif