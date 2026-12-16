/**
 * Storage: LittleFS ("storage" partition, always mounted) + optional
 * TF/SDMMC card. The file manager browses the littlefs volume; when the
 * SD card path is enabled and a card mounts, files are served from there.
 */

#include "drivers_storage.h"
#include "board_config.h"

#include "esp_log.h"
#include "esp_littlefs.h"
#include <stdio.h>
#include "sdkconfig.h"

#if CONFIG_BSP_REAL_SDMMC
#include "driver/sdmmc_host.h"
#include "driver/sdspi_host.h"
#include "esp_vfs_fat.h"
#include "sdmmc_cmd.h"
#endif

static const char *TAG = "drv_storage";

static bool s_sd_mounted;

esp_err_t storage_init(void)
{
    const esp_vfs_littlefs_conf_t conf = {
        .base_path = "/littlefs",
        .partition_label = "storage",
        .format_if_mount_failed = 1,
        .read_only = 0,
    };
    esp_err_t err = esp_vfs_littlefs_register(&conf);
    if (err != ESP_OK) {
        ESP_LOGE(TAG, "littlefs mount failed: %s", esp_err_to_name(err));
        return err;
    }
    ESP_LOGI(TAG, "littlefs mounted at /littlefs");

#if CONFIG_BSP_REAL_SDMMC
    if (BOARD_SDMMC_CLK_GPIO >= 0 && BOARD_SDMMC_CMD_GPIO >= 0 && BOARD_SDMMC_D0_GPIO >= 0) {
        sdmmc_host_t host = SDMMC_HOST_DEFAULT();
        sdmmc_slot_config_t slot = SDMMC_SLOT_CONFIG_DEFAULT();
        slot.clk = (gpio_num_t)BOARD_SDMMC_CLK_GPIO;
        slot.cmd = (gpio_num_t)BOARD_SDMMC_CMD_GPIO;
        slot.d0 = (gpio_num_t)BOARD_SDMMC_D0_GPIO;
        slot.d1 = (gpio_num_t)(-1);
        slot.d2 = (gpio_num_t)(-1);
        slot.d3 = (gpio_num_t)(-1);
        slot.width = 1;

        sdmmc_card_t *card = NULL;
        esp_err_t serr = esp_vfs_fat_sdmmc_mount(BOARD_SDMMC_GPIO_BASE, &host, &slot, &card);
        if (serr == ESP_OK) {
            s_sd_mounted = true;
            ESP_LOGI(TAG, "TF/SDMMC mounted at %s", BOARD_SDMMC_GPIO_BASE);
            sdmmc_card_print_info(stdout, card);
        } else {
            ESP_LOGW(TAG, "TF/SDMMC mount failed (%s); staying on littlefs", esp_err_to_name(serr));
        }
    } else {
        ESP_LOGW(TAG, "SDMMC GPIOs not filled in board_config.h; TF demo mode");
    }
#else
    ESP_LOGW(TAG, "demo storage: TF/SDMMC disabled (CONFIG_BSP_REAL_SDMMC=n)");
#endif
    return ESP_OK;
}

bool storage_sd_mounted(void)
{
    return s_sd_mounted;
}

const char *storage_flash_path(void)
{
    return "/littlefs";
}

const char *storage_sd_path(void)
{
    return BOARD_SDMMC_GPIO_BASE;
}
