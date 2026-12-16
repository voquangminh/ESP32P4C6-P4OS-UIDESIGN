/**
 * 720x720 display bring-up.
 *
 * Demo/default path: dummy LVGL display with PSRAM framebuffers. This keeps
 * the full UI stack (screens, canvases, timers) runnable on the bench and in
 * CI-less environments before panel hardware is validated.
 *
 * Real path (CONFIG_BSP_REAL_DISPLAY): ST7703 over 2-lane MIPI-DSI with
 * esp_lvgl_port + PPA/DMA2D acceleration and double PSRAM framebuffers.
 * The panel vendor-init sequence for this exact board module must be
 * dropped into bsp_display_create_panel() below (from the panel vendor
 * example / esp_lcd_st7703 component); until then the real path logs and
 * falls back to the dummy display instead of driving a black panel.
 */

#include "bsp_display.h"
#include "board_config.h"
#include "drivers_system.h"

#include <stdlib.h>

#include "esp_heap_caps.h"
#include "esp_lcd_panel_io.h"
#include "esp_lcd_panel_ops.h"
#include "esp_log.h"
#include "sdkconfig.h"

#if CONFIG_BSP_REAL_DISPLAY
#include "esp_lcd_mipi_dsi.h"
#include "esp_lvgl_port.h"
#endif

static const char *TAG = "bsp_display";

static lv_display_t *s_display;
static bool s_real;

static void *psram_alloc(size_t size)
{
    void *p = heap_caps_malloc(size, MALLOC_CAP_SPIRAM | MALLOC_CAP_8BIT);
    if (!p) {
        p = heap_caps_malloc(size, MALLOC_CAP_8BIT);
    }
    return p;
}

static void dummy_flush(lv_display_t *disp, const lv_area_t *area, uint8_t *px_map)
{
    (void)disp;
    (void)area;
    (void)px_map;
    system_note_frame();
    lv_display_flush_ready(disp);
}

static lv_display_t *bsp_display_create_dummy(void)
{
    /* Two full 720x720 RGB565 framebuffers in PSRAM (reused for the
     * lifetime of the device; never freed on screen transitions). */
    const size_t frame_bytes = (size_t)BOARD_DISPLAY_W * BOARD_DISPLAY_H * 2;
    void *buf1 = psram_alloc(frame_bytes);
    void *buf2 = psram_alloc(frame_bytes);
    if (!buf1 || !buf2) {
        ESP_LOGE(TAG, "dummy framebuffer alloc failed (%u bytes x2)", (unsigned)frame_bytes);
        free(buf1);
        free(buf2);
        return NULL;
    }

    lv_display_t *disp = lv_display_create(BOARD_DISPLAY_W, BOARD_DISPLAY_H);
    if (!disp) {
        ESP_LOGE(TAG, "lv_display_create failed");
        return NULL;
    }
    lv_display_set_buffers(disp, buf1, buf2, frame_bytes, LV_DISPLAY_RENDER_MODE_FULL);
    lv_display_set_flush_cb(disp, dummy_flush);
    ESP_LOGW(TAG, "using dummy display (demo fallback) %dx%d", BOARD_DISPLAY_W, BOARD_DISPLAY_H);
    return disp;
}

#if CONFIG_BSP_REAL_DISPLAY
/**
 * Create the ST7703 DSI panel + DBI IO + DPI panel handles for this board.
 * TODO(board-bringup): fill in the vendor init sequence / timing from the
 * panel example for this exact 720x720 ST7703 module, then register the
 * panel with esp_lvgl_port (lvgl_port_add_disp_dsi) with NUM_FBS=2 so the
 * framebuffers live in PSRAM and PPA/DMA2D accelerates the flush.
 * Returns false until that sequence is provided (caller falls back to dummy).
 */
static bool bsp_display_create_panel(esp_lcd_panel_io_handle_t *out_io,
                                     esp_lcd_panel_handle_t *out_panel)
{
    (void)out_io;
    (void)out_panel;
    ESP_LOGE(TAG, "ST7703 panel init sequence not provided yet; falling back to dummy display");
    ESP_LOGE(TAG, "DSI pads D0=%d/%d D1=%d/%d CLK=%d/%d, RST=GPIO%d BL=GPIO%d",
             BOARD_DSI_D0N_PAD, BOARD_DSI_D0P_PAD, BOARD_DSI_D1N_PAD, BOARD_DSI_D1P_PAD,
             BOARD_DSI_CLKN_PAD, BOARD_DSI_CLKP_PAD, BOARD_LCD_RST_GPIO, BOARD_LCD_BL_GPIO);
    return false;
}
#endif /* CONFIG_BSP_REAL_DISPLAY */

lv_display_t *bsp_display_init(void)
{
    if (s_display) {
        return s_display;
    }

#if CONFIG_BSP_REAL_DISPLAY
    {
        esp_lcd_panel_io_handle_t io = NULL;
        esp_lcd_panel_handle_t panel = NULL;
        if (bsp_display_create_panel(&io, &panel) && io && panel) {
            const lvgl_port_display_cfg_t port_cfg = {
                .io_handle = io,
                .panel_handle = panel,
                .control_handle = NULL,
                .buffer_size = BOARD_DISPLAY_W * BOARD_DISPLAY_H,
                .double_buffer = true,
                .hres = BOARD_DISPLAY_W,
                .vres = BOARD_DISPLAY_H,
                .monochrome = false,
                .color_format = LV_COLOR_FORMAT_RGB565,
                .rotation = {
                    .swap_xy = false,
                    .mirror_x = false,
                    .mirror_y = false,
                },
                .flags = {
                    .buff_dma = false,
                    .buff_spiram = true,
                    .sw_rotate = false,
                },
            };
            s_display = lvgl_port_add_disp_dsi(&port_cfg);
            if (s_display) {
                s_real = true;
                ESP_LOGI(TAG, "real MIPI-DSI display ready %dx%d", BOARD_DISPLAY_W, BOARD_DISPLAY_H);
                return s_display;
            }
            ESP_LOGE(TAG, "lvgl_port_add_disp_dsi failed, falling back to dummy");
        }
    }
#endif /* CONFIG_BSP_REAL_DISPLAY */

#if !CONFIG_BSP_REAL_DISPLAY
    s_display = bsp_display_create_dummy();
#else
    /* Real path unavailable: still boot with the dummy display so the
     * firmware is never hard-bricked by missing panel bring-up. */
    s_display = bsp_display_create_dummy();
#endif
    s_real = false;
    return s_display;
}

bool bsp_display_is_real(void)
{
    return s_real;
}
