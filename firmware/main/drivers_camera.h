#pragma once

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include "esp_err.h"

/**
 * MIPI-CSI camera (camera.xml). Demo stub by default: init succeeds and
 * frame grabs return NULL (UI shows its placeholder). The real path
 * (CONFIG_BSP_REAL_CAMERA) targets esp_video on ESP-IDF >= 5.3 with the
 * CSI pads from board_config.h; wire the sensor driver there.
 */
esp_err_t camera_init(void);
bool camera_is_real(void);

/** Grab one frame into `out` (caller-provided buffer). Returns bytes copied, 0 in demo mode. */
size_t camera_grab_frame(uint8_t *out, size_t max_len);
