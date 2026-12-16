#pragma once

#include "lvgl.h"
#include <stdbool.h>

/**
 * Initialize the 720x720 display and register it with LVGL.
 *
 * Default path (CONFIG_BSP_REAL_DISPLAY=n): a dummy LVGL display backed by
 * PSRAM framebuffers so the whole UI stack runs on the bench without panel
 * hardware. Enable CONFIG_BSP_REAL_DISPLAY and provide the ST7703 panel
 * bring-up (see bsp_display.c) for the real MIPI-DSI panel.
 *
 * @return LVGL display handle, or NULL on failure.
 */
lv_display_t *bsp_display_init(void);

/** True when the real MIPI-DSI panel path is active. */
bool bsp_display_is_real(void);
