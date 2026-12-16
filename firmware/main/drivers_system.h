#pragma once

#include <stdint.h>
#include "esp_err.h"

/**
 * System/power telemetry for about.xml / battery.xml:
 * real heap & PSRAM usage from ESP-IDF, battery voltage from ADC1_CH6
 * (GPIO22) when CONFIG_BSP_REAL_BATTERY_ADC=y, demo values otherwise.
 * FPS is a rolling count of LVGL flushes fed by bsp_display/app_main via
 * system_note_frame().
 */
typedef struct {
    uint32_t fps;
    uint8_t cpu_percent;
    uint32_t heap_free_bytes;
    uint32_t psram_free_bytes;
    float chip_temp_c;
    float battery_volts;
    uint8_t battery_percent;
} system_info_t;

esp_err_t system_init(void);
void system_note_frame(void); /* called from the display flush path */
void system_get_info(system_info_t *out);
