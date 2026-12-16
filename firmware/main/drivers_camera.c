/**
 * MIPI-CSI camera stub with demo fallback (camera.xml).
 * Real capture needs esp_video + the exact sensor init sequence for the
 * module on this board; until CONFIG_BSP_REAL_CAMERA is enabled and that
 * sequence is wired below, grabs return no frame and the UI demo stands.
 */

#include "drivers_camera.h"
#include "board_config.h"

#include "esp_log.h"
#include "sdkconfig.h"

static const char *TAG = "drv_camera";

static bool s_real;

esp_err_t camera_init(void)
{
#if CONFIG_BSP_REAL_CAMERA
    /* TODO(board-bringup): esp_video CSI init with BOARD_CSI_*_PAD lanes
     * (D0 pads %d/%d, CLK pads %d/%d) + sensor power/reset GPIOs from the
     * schematic, then start streaming into a PSRAM frame buffer. */
    ESP_LOGE(TAG, "CSI sensor init sequence not wired yet (D0 pads %d/%d CLK %d/%d)",
             BOARD_CSI_D0N_PAD, BOARD_CSI_D0P_PAD, BOARD_CSI_CLKN_PAD, BOARD_CSI_CLKP_PAD);
    s_real = false;
    return ESP_OK;
#else
    s_real = false;
    ESP_LOGW(TAG, "demo camera mode (CONFIG_BSP_REAL_CAMERA=n)");
    return ESP_OK;
#endif
}

bool camera_is_real(void)
{
    return s_real;
}

size_t camera_grab_frame(uint8_t *out, size_t max_len)
{
    (void)out;
    (void)max_len;
    return 0; /* no frame available in demo mode */
}
