#pragma once

#include "lvgl.h"
#include <stdbool.h>

/**
 * Initialize touch input and register it with LVGL for `disp`.
 *
 * Default path (CONFIG_BSP_REAL_TOUCH=n): a no-touch dummy pointer indev
 * (reports "released" forever) so LVGL is fully operational without the
 * GT911 controller. Enable CONFIG_BSP_REAL_TOUCH once the GT911 I2C wiring
 * (addr/INT/RST in board_config.h) is confirmed.
 *
 * @return LVGL indev handle, or NULL on failure.
 */
lv_indev_t *bsp_touch_init(lv_display_t *disp);

/** True when the real GT911 path is active. */
bool bsp_touch_is_real(void);
