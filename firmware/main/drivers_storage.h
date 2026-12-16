#pragma once

#include <stdbool.h>
#include "esp_err.h"

/**
 * Storage driver: LittleFS on the internal "storage" flash partition is
 * always mounted (holds XML/fonts/images for the UI when the runtime-XML
 * path is used). The TF/SDMMC card (4-bit, pads 67-72) is mounted on top
 * when CONFIG_BSP_REAL_SDMMC=y and its GPIOs are filled in; otherwise the
 * file manager simply browses the LittleFS volume.
 */
esp_err_t storage_init(void);
bool storage_sd_mounted(void);
const char *storage_flash_path(void); /* always "/littlefs" after init */
const char *storage_sd_path(void);    /* BOARD_SDMMC_GPIO_BASE when mounted */
