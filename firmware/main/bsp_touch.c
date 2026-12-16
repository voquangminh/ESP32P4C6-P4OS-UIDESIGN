/**
 * Touch input: GT911 over the shared I2C bus (GPIO7 SDA / GPIO8 SCL).
 *
 * Default path (CONFIG_BSP_REAL_TOUCH=n): dummy pointer indev that always
 * reports "released", so LVGL runs without a touch controller attached.
 * The real path is intentionally left as a bring-up stub: wire
 * esp_lcd_touch_new_i2c_gt911() with the confirmed address/INT/RST from
 * board_config.h and register it with lvgl_port_add_touch() (or
 * lv_indev_set_read_cb below) once the schematic values are filled in.
 */

#include "bsp_touch.h"
#include "board_config.h"

#include "esp_log.h"
#include "sdkconfig.h"

static const char *TAG = "bsp_touch";

static lv_indev_t *s_indev;
static bool s_real;

static void dummy_read(lv_indev_t *indev, lv_indev_data_t *data)
{
    (void)indev;
    data->state = LV_INDEV_STATE_RELEASED;
    data->point.x = 0;
    data->point.y = 0;
}

#if CONFIG_BSP_REAL_TOUCH
static bool bsp_touch_create_gt911(lv_indev_t **out_indev)
{
    (void)out_indev;
    ESP_LOGE(TAG, "GT911 bring-up not wired yet (addr=0x%02X SDA=GPIO%d SCL=GPIO%d INT=%d RST=%d)",
             BOARD_TOUCH_I2C_ADDR, BOARD_I2C_SDA_GPIO, BOARD_I2C_SCL_GPIO,
             BOARD_TOUCH_INT_GPIO, BOARD_TOUCH_RST_GPIO);
    ESP_LOGE(TAG, "add esp_lcd_touch_gt911 and esp_lcd_touch drivers, then register the indev here");
    return false;
}
#endif /* CONFIG_BSP_REAL_TOUCH */

lv_indev_t *bsp_touch_init(lv_display_t *disp)
{
    if (s_indev) {
        return s_indev;
    }

#if CONFIG_BSP_REAL_TOUCH
    if (bsp_touch_create_gt911(&s_indev) && s_indev) {
        lv_indev_set_display(s_indev, disp);
        s_real = true;
        ESP_LOGI(TAG, "real GT911 touch ready");
        return s_indev;
    }
    ESP_LOGW(TAG, "GT911 init unavailable, falling back to dummy indev");
#endif /* CONFIG_BSP_REAL_TOUCH */

    s_indev = lv_indev_create();
    if (!s_indev) {
        ESP_LOGE(TAG, "lv_indev_create failed");
        return NULL;
    }
    lv_indev_set_type(s_indev, LV_INDEV_TYPE_POINTER);
    lv_indev_set_display(s_indev, disp);
    lv_indev_set_read_cb(s_indev, dummy_read);
    s_real = false;
    ESP_LOGW(TAG, "using dummy touch indev (demo fallback)");
    return s_indev;
}

bool bsp_touch_is_real(void)
{
    return s_real;
}
