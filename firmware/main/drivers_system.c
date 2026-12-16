/**
 * System telemetry: real heap/PSRAM numbers, demo temperature/battery
 * unless the ADC path is enabled (sense divider must be verified in
 * board_config.h first).
 */

#include "drivers_system.h"
#include "board_config.h"

#include "esp_heap_caps.h"
#include "esp_log.h"
#include "esp_timer.h"
#include "sdkconfig.h"
#include <math.h>

static const char *TAG = "drv_system";

static volatile uint32_t s_frames;
static uint32_t s_last_frames;
static int64_t s_last_us;
static uint32_t s_fps;

#if CONFIG_BSP_REAL_BATTERY_ADC
#include "esp_adc/adc_cali.h"
#include "esp_adc/adc_oneshot.h"

static adc_oneshot_unit_handle_t s_adc;
static adc_cali_handle_t s_adc_cali;
static bool s_adc_ready;

static esp_err_t battery_adc_init(void)
{
    adc_oneshot_unit_init_cfg_t unit_cfg = {
        .unit_id = ADC_UNIT_1,
        .ul_calibration_scheme = ADC_CALI_SCHEME_CURVE_FITTING,
    };
    esp_err_t err = adc_oneshot_new_unit(&unit_cfg, &s_adc);
    if (err != ESP_OK) {
        return err;
    }
    adc_oneshot_chan_cfg_t chan_cfg = {
        .bitwidth = ADC_BITWIDTH_DEFAULT,
        .atten = ADC_ATTEN_DB_12,
    };
    err = adc_oneshot_config_channel(s_adc, (adc_channel_t)BOARD_BATTERY_ADC_CHANNEL, &chan_cfg);
    if (err != ESP_OK) {
        return err;
    }
    adc_cali_curve_fitting_config_t cali_cfg = {
        .unit_id = ADC_UNIT_1,
        .chan = (adc_channel_t)BOARD_BATTERY_ADC_CHANNEL,
        .atten = ADC_ATTEN_DB_12,
        .bitwidth = ADC_BITWIDTH_DEFAULT,
    };
    return adc_cali_create_scheme_curve_fitting(&cali_cfg, &s_adc_cali);
}

static float battery_read_volts(void)
{
    int raw = 0;
    int mv = 0;
    if (adc_oneshot_read(s_adc, (adc_channel_t)BOARD_BATTERY_ADC_CHANNEL, &raw) != ESP_OK) {
        return 4.02f; /* demo value on read failure */
    }
    if (adc_cali_raw_to_voltage(s_adc_cali, raw, &mv) != ESP_OK) {
        return 4.02f;
    }
    float sense = (float)mv / 1000.0f;
    float ratio = (BOARD_BATTERY_DIVIDER_TOP_OHM + BOARD_BATTERY_DIVIDER_BOT_OHM) / BOARD_BATTERY_DIVIDER_BOT_OHM;
    return sense * ratio;
}
#endif /* CONFIG_BSP_REAL_BATTERY_ADC */

esp_err_t system_init(void)
{
    s_last_us = esp_timer_get_time();
#if CONFIG_BSP_REAL_BATTERY_ADC
    esp_err_t err = battery_adc_init();
    s_adc_ready = (err == ESP_OK);
    if (err != ESP_OK) {
        ESP_LOGW(TAG, "battery ADC init failed (%s); demo voltage used", esp_err_to_name(err));
    }
#endif
    ESP_LOGI(TAG, "system telemetry ready");
    return ESP_OK;
}

void system_note_frame(void)
{
    s_frames++;
}

void system_get_info(system_info_t *out)
{
    if (!out) {
        return;
    }

    int64_t now = esp_timer_get_time();
    int64_t dt_us = now - s_last_us;
    if (dt_us >= 1000000) {
        uint32_t frames = s_frames;
        s_fps = (uint32_t)((double)(frames - s_last_frames) * 1000000.0 / (double)dt_us + 0.5);
        s_last_frames = frames;
        s_last_us = now;
    }

    out->fps = s_fps;
    out->cpu_percent = 24; /* demo: wire esp_cpu_get_usage later if needed */
    out->heap_free_bytes = (uint32_t)heap_caps_get_free_size(MALLOC_CAP_INTERNAL);
    out->psram_free_bytes = (uint32_t)heap_caps_get_free_size(MALLOC_CAP_SPIRAM);
    out->chip_temp_c = 34.5f; /* demo until a temp sensor channel is defined */

#if CONFIG_BSP_REAL_BATTERY_ADC
    out->battery_volts = s_adc_ready ? battery_read_volts() : 4.02f;
#else
    out->battery_volts = 4.02f;
#endif
    float pct = (out->battery_volts - 3.30f) / (4.20f - 3.30f) * 100.0f;
    if (pct < 0.0f) {
        pct = 0.0f;
    }
    if (pct > 100.0f) {
        pct = 100.0f;
    }
    out->battery_percent = (uint8_t)(pct + 0.5f);
}
