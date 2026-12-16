static int selected_gpio = 7; /* Mặc định đang đo IO7 */
static bool scope_paused = false;

static void scope_pin_clicked_event(lv_event_t * e)
{
    lv_obj_t * btn = lv_event_get_target(e);
    const char * pin_name = lv_obj_get_name(btn); /* Ví dụ: "IO7", "IO15" */
    if (!pin_name || pin_name[0] != 'I') return;

    selected_gpio = atoi(pin_name + 2);
    lv_obj_t * lbl = lv_obj_find_by_name(lv_screen_active(), "lbl_scope_selected");
    if (lbl) {
        lv_label_set_text_fmt(lbl, "Probing: %s - Digital 3.3V Logic", pin_name);
    }
}

/* Timer chạy mỗi 50ms (20 samples/s) cập nhật biểu đồ và số Volt */
static void scope_sample_timer_cb(lv_timer_t * timer)
{
    if (scope_paused) return;

    lv_obj_t * screen = (lv_obj_t *)lv_timer_get_user_data(timer);
    lv_obj_t * chart  = lv_obj_find_by_name(screen, "pin_scope_chart");
    if (!chart) return;

    /* Đọc thực tế từ phần cứng ESP32-P4 (thay bằng gpio_get_level / analogReadMilliVolts) */
    int gpio_lvl = gpio_get_level((gpio_num_t)selected_gpio);
    int mv_ch6   = 1650; /* analogReadMilliVolts(22) */
    int mv_ch7   = 2480; /* analogReadMilliVolts(23) */

    lv_obj_t * lbl_a6 = lv_obj_find_by_name(screen, "lbl_adc6_val");
    lv_obj_t * lbl_a7 = lv_obj_find_by_name(screen, "lbl_adc7_val");
    if (lbl_a6) lv_label_set_text_fmt(lbl_a6, "%.2f V (%d mV)", mv_ch6 / 1000.0f, mv_ch6);
    if (lbl_a7) lv_label_set_text_fmt(lbl_a7, "%.2f V (%d mV)", mv_ch7 / 1000.0f, mv_ch7);

    lv_chart_series_t * ser_gpio = lv_chart_get_series_next(chart, NULL);
    lv_chart_series_t * ser_adc6 = lv_chart_get_series_next(chart, ser_gpio);
    lv_chart_series_t * ser_adc7 = lv_chart_get_series_next(chart, ser_adc6);

    if (ser_gpio) lv_chart_set_next_value(chart, ser_gpio, gpio_lvl ? 3100 : 200);
    if (ser_adc6) lv_chart_set_next_value(chart, ser_adc6, mv_ch6);
    if (ser_adc7) lv_chart_set_next_value(chart, ser_adc7, mv_ch7);
}
