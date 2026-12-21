/**
 * ESP32-P4 + ESP32-C6 firmware entry point.
 *
 * Boot order: NVS -> LVGL -> display/touch -> peripheral drivers
 * (audio/storage/Wi-Fi/GPIO/camera/system telemetry) -> UI callback
 * registration -> home screen -> LVGL task loop with esp_timer tick.
 * Every hardware block falls back to a demo path (see the bsp and
 * driver layers) so the firmware always boots; enable CONFIG_BSP_REAL_*
 * in sdkconfig once the corresponding wiring is validated.
 */

#include "bsp_display.h"
#include "bsp_touch.h"
#include "drivers_audio.h"
#include "drivers_camera.h"
#include "drivers_gpio.h"
#include "drivers_storage.h"
#include "drivers_system.h"
#include "drivers_wifi.h"
#include "ui_runtime.h"

#include "esp_err.h"
#include "esp_log.h"
#include "esp_timer.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "nvs_flash.h"

static const char *TAG = "app_main";

static void lvgl_tick_cb(void *arg)
{
    (void)arg;
    lv_tick_inc(5);
}

void app_main(void)
{
    ESP_LOGI(TAG, "boot: ESP32-P4 + ESP32-C6 LVGL firmware");

    esp_err_t err = nvs_flash_init();
    if (err == ESP_ERR_NVS_NO_FREE_PAGES || err == ESP_ERR_NVS_NEW_VERSION_FOUND) {
        ESP_ERROR_CHECK(nvs_flash_erase());
        err = nvs_flash_init();
    }
    ESP_ERROR_CHECK(err);

    lv_init();

    lv_display_t *disp = bsp_display_init();
    if (!disp) {
        ESP_LOGE(TAG, "display init failed; halted");
        return;
    }
    (void)bsp_touch_init(disp);

    ESP_ERROR_CHECK(audio_init());
    ESP_ERROR_CHECK(storage_init());
    ESP_ERROR_CHECK(wifi_c6_init());
    ESP_ERROR_CHECK(gpio_scope_init());
    ESP_ERROR_CHECK(camera_init());
    ESP_ERROR_CHECK(system_init());

    /* Project-level UI globals: styles, fonts, image descriptors, subjects. */
    extern void myuidesign_init(const char *asset_path);
    myuidesign_init(NULL);

    ui_runtime_register_all();
    ui_load_home();

    const esp_timer_create_args_t tick_cfg = {
        .callback = lvgl_tick_cb,
        .arg = NULL,
        .name = "lvgl_tick",
        .skip_unhandled_events = true,
    };
    esp_timer_handle_t tick_timer = NULL;
    ESP_ERROR_CHECK(esp_timer_create(&tick_cfg, &tick_timer));
    ESP_ERROR_CHECK(esp_timer_start_periodic(tick_timer, 5000)); /* 5 ms */

    ESP_LOGI(TAG, "UI running (display real=%d, touch real=%d, audio real=%d, wifi real=%d)",
             bsp_display_is_real(), bsp_touch_is_real(), audio_is_real(), wifi_c6_is_real());

    while (1) {
        lv_timer_handler();
        vTaskDelay(pdMS_TO_TICKS(5));
    }
}
