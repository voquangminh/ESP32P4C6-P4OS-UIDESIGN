/**
 * J4/J2 GPIO inputs + scope channel sampling.
 * Real GPIO reads are cheap and safe (inputs only), so they are enabled by
 * default; the demo pattern is only used if GPIO config fails.
 */

#include "drivers_gpio.h"
#include "board_config.h"

#include "driver/gpio.h"
#include "esp_log.h"

static const char *TAG = "drv_gpio";

static const int s_scope_gpios[4] = {
    BOARD_SCOPE_GPIO_CH1,
    BOARD_SCOPE_GPIO_CH2,
    BOARD_SCOPE_GPIO_CH3,
    BOARD_SCOPE_GPIO_CH4,
};

static bool s_real;

esp_err_t gpio_scope_init(void)
{
    gpio_config_t cfg = {
        .pin_bit_mask = 0,
        .mode = GPIO_MODE_INPUT,
        .pull_up_en = GPIO_PULLUP_DISABLE,
        .pull_down_en = GPIO_PULLDOWN_DISABLE,
        .intr_type = GPIO_INTR_DISABLE,
    };
    for (int i = 0; i < 4; i++) {
        cfg.pin_bit_mask |= (1ULL << s_scope_gpios[i]);
    }
    esp_err_t err = gpio_config(&cfg);
    if (err != ESP_OK) {
        ESP_LOGW(TAG, "gpio_config failed (%s); scope uses demo patterns", esp_err_to_name(err));
        s_real = false;
        return ESP_OK; /* demo fallback is a supported mode, not an error */
    }
    s_real = true;
    ESP_LOGI(TAG, "scope GPIOs configured: IO%d IO%d IO%d IO%d",
             s_scope_gpios[0], s_scope_gpios[1], s_scope_gpios[2], s_scope_gpios[3]);
    return ESP_OK;
}

bool gpio_scope_is_real(void)
{
    return s_real;
}

uint8_t gpio_scope_read_channel(int channel)
{
    if (channel < 0 || channel > 3) {
        channel = 0;
    }
    if (s_real) {
        return (uint8_t)gpio_get_level((gpio_num_t)s_scope_gpios[channel]);
    }
    /* Demo pattern: CH1 I2C-like burst, CH2 clock, CH3 idle-low spans,
     * CH4 slow pulse — mirrors the UI scope demo waveforms. */
    static uint32_t tick;
    tick++;
    switch (channel) {
    case 0: return (uint8_t)(((tick / 10) % 4) != 0);
    case 1: return (uint8_t)((tick / 4) % 2);
    case 2: return (uint8_t)(((tick % 160) < 96) ? ((tick / 8) % 2) : 0);
    default: return (uint8_t)(((tick % 48) < 24) ? 1 : 0);
    }
}

uint8_t gpio_header_read(int gpio_num)
{
    if (gpio_num < 0 || gpio_num > 54) {
        return 0;
    }
    if (s_real) {
        return (uint8_t)gpio_get_level((gpio_num_t)gpio_num);
    }
    return (uint8_t)((gpio_num % 3) == 0);
}
