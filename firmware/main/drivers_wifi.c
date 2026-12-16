/**
 * ESP32-C6 Wi-Fi over SDIO (esp_hosted) with a fully simulated fallback.
 *
 * Demo mode (default): canned scan table + a FreeRTOS task synthesizing
 * 52-subcarrier CSI amplitude/phase samples for the registered callback.
 * The wifi.xml canvases keep their own built-in demo draws; this layer is
 * the data source to bind real scan/CSI values into the UI.
 *
 * Real mode (CONFIG_BSP_WIFI_C6_HOSTED): brings up esp_hosted slave
 * transport; scan/CSI then come from esp_wifi_remote. The CSI callback
 * signature differs across esp_hosted versions, so the adapter below is
 * intentionally thin and marked for adjustment at first-build time.
 */

#include "drivers_wifi.h"
#include "board_config.h"

#include "esp_log.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "sdkconfig.h"
#include <math.h>
#include <string.h>

static const char *TAG = "drv_wifi_c6";

static bool s_real;
static bool s_connected;
static wifi_csi_cb_t s_csi_cb;
static TaskHandle_t s_csi_task;

#if CONFIG_BSP_WIFI_C6_HOSTED
#include "esp_hosted.h"
#endif

static const wifi_ap_info_t s_demo_scan[] = {
    { "Home_WiFi_5G", -42, 36 },
    { "Home_WiFi_2G", -58, 6 },
    { "Neighbours_5G", -71, 44 },
    { "Cafe_Guest", -80, 1 },
    { "IoT_Lab", -66, 11 },
};

static void wifi_demo_csi_task(void *arg)
{
    (void)arg;
    float amp[52];
    float phase[52];
    uint32_t tick = 0;
    while (1) {
        if (s_csi_cb) {
            for (int k = 0; k < 52; k++) {
                float f = (float)k / 52.0f;
                amp[k] = 0.45f + 0.30f * sinf(6.2831853f * f * 3.0f + (float)tick * 0.11f)
                       + 0.15f * sinf(6.2831853f * f * 9.0f - (float)tick * 0.23f);
                if (amp[k] < 0.05f) {
                    amp[k] = 0.05f;
                }
                phase[k] = 1.8f * sinf(6.2831853f * f * 2.0f - (float)tick * 0.07f);
            }
            s_csi_cb(amp, phase, 52);
        }
        tick++;
        vTaskDelay(pdMS_TO_TICKS(100));
    }
}

esp_err_t wifi_c6_init(void)
{
#if CONFIG_BSP_WIFI_C6_HOSTED
    esp_err_t err = esp_hosted_init();
    if (err != ESP_OK) {
        ESP_LOGE(TAG, "esp_hosted_init failed: %s (SDIO pads CLK=%d CMD=%d D0=%d)",
                 esp_err_to_name(err), BOARD_SDIO_CLK_PAD, BOARD_SDIO_CMD_PAD, BOARD_SDIO_D0_PAD);
        ESP_LOGW(TAG, "falling back to simulated Wi-Fi");
        s_real = false;
        return ESP_OK;
    }
    /* TODO(board-bringup): create the SDIO slave interface with the GPIOs
     * from board_config.h, connect esp_wifi_remote, register the CSI
     * callback via esp_wifi_set_csi_cb() and forward samples adapted to
     * (amp, phase, count) into s_csi_cb. */
    s_real = true;
    s_connected = true;
    ESP_LOGI(TAG, "ESP32-C6 hosted transport initialized");
    return ESP_OK;
#else
    s_real = false;
    s_connected = false;
    ESP_LOGW(TAG, "demo Wi-Fi mode (CONFIG_BSP_WIFI_C6_HOSTED=n): simulated scan/CSI");
    return ESP_OK;
#endif
}

bool wifi_c6_is_real(void)
{
    return s_real;
}

bool wifi_c6_is_connected(void)
{
    return s_connected;
}

uint8_t wifi_c6_scan(wifi_ap_info_t *out, uint8_t max)
{
    if (!out || max == 0) {
        return 0;
    }
#if CONFIG_BSP_WIFI_C6_HOSTED
    /* TODO(board-bringup): real esp_wifi_scan_start/get_ap_records here
     * and map records into wifi_ap_info_t. */
#endif
    uint8_t n = (uint8_t)(sizeof(s_demo_scan) / sizeof(s_demo_scan[0]));
    if (n > max) {
        n = max;
    }
    memcpy(out, s_demo_scan, n * sizeof(wifi_ap_info_t));
    return n;
}

esp_err_t wifi_c6_set_csi_cb(wifi_csi_cb_t cb)
{
    s_csi_cb = cb;
    return ESP_OK;
}

esp_err_t wifi_csi_start(void)
{
    if (s_csi_task) {
        return ESP_OK; /* already running */
    }
#if !CONFIG_BSP_WIFI_C6_HOSTED
    if (xTaskCreate(wifi_demo_csi_task, "wifi_csi_demo", 4096, NULL, 5, &s_csi_task) != pdPASS) {
        ESP_LOGE(TAG, "demo CSI task create failed");
        return ESP_ERR_NO_MEM;
    }
#else
    /* Real CSI callback registration happens in wifi_c6_init path. */
    ESP_LOGI(TAG, "real CSI stream requested (esp_wifi_set_csi_cb wiring in wifi_c6_init)");
#endif
    return ESP_OK;
}

esp_err_t wifi_csi_stop(void)
{
    if (s_csi_task) {
        vTaskDelete(s_csi_task);
        s_csi_task = NULL;
    }
    return ESP_OK;
}
