#pragma once

#include <stdbool.h>
#include <stdint.h>
#include "esp_err.h"

/**
 * ESP32-C6 Wi-Fi driver (wifi.xml: Networks/Channels/Radar/Status/CSI).
 *
 * With CONFIG_BSP_WIFI_C6_HOSTED=n the driver runs fully simulated:
 * a canned scan table (SSID/RSSI/channel), and a demo CSI task that feeds
 * synthetic 52-subcarrier amplitude/phase samples to the registered
 * callback every 100ms. The UI canvases keep their own built-in demo
 * waveforms regardless; this layer is where real esp_hosted scan results
 * and esp_wifi_set_csi_cb samples are published for the UI to consume.
 */
typedef void (*wifi_csi_cb_t)(const float *amp, const float *phase, uint16_t count);

typedef struct {
    char ssid[33];
    int8_t rssi;
    uint8_t channel;
} wifi_ap_info_t;

esp_err_t wifi_c6_init(void);
bool wifi_c6_is_real(void);
bool wifi_c6_is_connected(void);

/** Copy up to `max` scan results; returns the number copied. */
uint8_t wifi_c6_scan(wifi_ap_info_t *out, uint8_t max);

/** Register the CSI sample callback (demo task or esp_wifi CSI when real). */
esp_err_t wifi_c6_set_csi_cb(wifi_csi_cb_t cb);
esp_err_t wifi_csi_start(void);
esp_err_t wifi_csi_stop(void);
