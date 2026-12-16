#include <lvgl.h>
#include <stdio.h>
#include <string.h>

/* Hàm đổi giao diện 1 nhóm nút (Chỉ nút clicked_btn sáng xanh Cyan, các nút khác tối lại) */
static void select_exclusive_button(lv_obj_t * clicked_btn, const char * group_names[], int count)
{
    lv_obj_t * screen = lv_screen_active();

    for (int i = 0; i < count; i++) {
        lv_obj_t * btn = lv_obj_find_by_name(screen, group_names[i]);
        if (!btn) continue;

        bool is_selected = (btn == clicked_btn);

        if (is_selected) {
            /* Trạng thái ĐANG CHỌN: Nền xanh Cyan + Bóng phát sáng */
            lv_obj_set_style_bg_color(btn, lv_color_hex(0x54dfff), 0);
            lv_obj_set_style_border_width(btn, 0, 0);
            lv_obj_set_style_shadow_width(btn, 16, 0);
            lv_obj_set_style_shadow_ofs_y(btn, 5, 0);
            lv_obj_set_style_shadow_color(btn, lv_color_hex(0x54dfff), 0);
            lv_obj_set_style_shadow_opa(btn, 110, 0);
        } else {
            /* Trạng thái BÌNH THƯỜNG: Nền tối + Đổ bóng 3D tối */
            lv_obj_set_style_bg_color(btn, lv_color_hex(0x14212e), 0);
            lv_obj_set_style_border_color(btn, lv_color_hex(0x334c6e), 0);
            lv_obj_set_style_border_width(btn, 1, 0);
            lv_obj_set_style_shadow_width(btn, 12, 0);
            lv_obj_set_style_shadow_ofs_y(btn, 4, 0);
            lv_obj_set_style_shadow_color(btn, lv_color_hex(0x02060a), 0);
            lv_obj_set_style_shadow_opa(btn, 220, 0);
        }

        /* Đổi màu tất cả các label bên trong nút */
        uint32_t child_cnt = lv_obj_get_child_count(btn);
        for (uint32_t c = 0; c < child_cnt; c++) {
            lv_obj_t * child = lv_obj_get_child(btn, c);
            if (lv_obj_check_type(child, &lv_label_class)) {
                lv_obj_set_style_text_color(child, lv_color_hex(is_selected ? 0x07131d : 0xe8f2f8), 0);
            }
        }
    }
}

/* 1. Xử lý nhóm Color Mode (Dark / Light / Eye Care) */
static void on_color_mode_clicked(lv_event_t * e)
{
    lv_obj_t * btn = lv_event_get_target(e);
    const char * modes[3] = { "btn_disp_dark", "btn_disp_light", "btn_disp_eyecare" };
    select_exclusive_button(btn, modes, 3);
}

/* 2. Xử lý nhóm Screen Timeout (15s / 30s / 1 min / Never) */
static void on_timeout_clicked(lv_event_t * e)
{
    lv_obj_t * btn = lv_event_get_target(e);
    const char * timeouts[4] = { "btn_to_15s", "btn_to_30s", "btn_to_1m", "btn_to_never" };
    select_exclusive_button(btn, timeouts, 4);

    lv_obj_t * lbl = lv_obj_find_by_name(lv_screen_active(), "lbl_disp_timeout");
    const char * name = lv_obj_get_name(btn);
    if (lbl && name) {
        if (strcmp(name, "btn_to_15s") == 0)        lv_label_set_text(lbl, "15 sec");
        else if (strcmp(name, "btn_to_30s") == 0)   lv_label_set_text(lbl, "30 sec");
        else if (strcmp(name, "btn_to_1m") == 0)    lv_label_set_text(lbl, "1 min");
        else if (strcmp(name, "btn_to_never") == 0) lv_label_set_text(lbl, "Never");
    }
}

/* 3. Xử lý nhóm Text Size (Small / Normal / Large / Big) */
static void on_textsize_clicked(lv_event_t * e)
{
    lv_obj_t * btn = lv_event_get_target(e);
    const char * sizes[4] = { "btn_ts_small", "btn_ts_normal", "btn_ts_large", "btn_ts_xl" };
    select_exclusive_button(btn, sizes, 4);

    lv_obj_t * lbl = lv_obj_find_by_name(lv_screen_active(), "lbl_disp_textsize");
    const char * name = lv_obj_get_name(btn);
    if (lbl && name) {
        if (strcmp(name, "btn_ts_small") == 0)       lv_label_set_text(lbl, "Small (85%)");
        else if (strcmp(name, "btn_ts_normal") == 0) lv_label_set_text(lbl, "Normal (100%)");
        else if (strcmp(name, "btn_ts_large") == 0)  lv_label_set_text(lbl, "Large (115%)");
        else if (strcmp(name, "btn_ts_xl") == 0)     lv_label_set_text(lbl, "Big (130%)");
    }
}

/* 4. Xử lý Slider Brightness & nút - / + */
static void update_brightness_ui(int val)
{
    if (val < 5) val = 5;
    if (val > 100) val = 100;

    lv_obj_t * screen = lv_screen_active();
    lv_obj_t * slider = lv_obj_find_by_name(screen, "slider_brightness");
    lv_obj_t * lbl    = lv_obj_find_by_name(screen, "lbl_disp_bright");

    if (slider) lv_slider_set_value(slider, val, LV_ANIM_ON);
    if (lbl)    lv_label_set_text_fmt(lbl, "%d%%", val);
}

static void on_bright_slider_changed(lv_event_t * e)
{
    lv_obj_t * slider = lv_event_get_target(e);
    update_brightness_ui(lv_slider_get_value(slider));
}

static void on_bright_step_clicked(lv_event_t * e)
{
    lv_obj_t * btn    = lv_event_get_target(e);
    lv_obj_t * slider = lv_obj_find_by_name(lv_screen_active(), "slider_brightness");
    if (!slider) return;

    int cur = lv_slider_get_value(slider);
    if (strcmp(lv_obj_get_name(btn), "btn_bright_minus") == 0) update_brightness_ui(cur - 5);
    else update_brightness_ui(cur + 5);
}

/* Gọi hàm này sau khi nạp màn hình display.xml */
void display_init_runtime(lv_obj_t * screen)
{
    const char * modes[3]    = { "btn_disp_dark", "btn_disp_light", "btn_disp_eyecare" };
    const char * timeouts[4] = { "btn_to_15s", "btn_to_30s", "btn_to_1m", "btn_to_never" };
    const char * sizes[4]    = { "btn_ts_small", "btn_ts_normal", "btn_ts_large", "btn_ts_xl" };

    for (int i = 0; i < 3; i++) {
        lv_obj_t * b = lv_obj_find_by_name(screen, modes[i]);
        if (b) lv_obj_add_event_cb(b, on_color_mode_clicked, LV_EVENT_CLICKED, NULL);
    }
    for (int i = 0; i < 4; i++) {
        lv_obj_t * b = lv_obj_find_by_name(screen, timeouts[i]);
        if (b) lv_obj_add_event_cb(b, on_timeout_clicked, LV_EVENT_CLICKED, NULL);
    }
    for (int i = 0; i < 4; i++) {
        lv_obj_t * b = lv_obj_find_by_name(screen, sizes[i]);
        if (b) lv_obj_add_event_cb(b, on_textsize_clicked, LV_EVENT_CLICKED, NULL);
    }

    lv_obj_t * slider = lv_obj_find_by_name(screen, "slider_brightness");
    lv_obj_t * b_min  = lv_obj_find_by_name(screen, "btn_bright_minus");
    lv_obj_t * b_pls  = lv_obj_find_by_name(screen, "btn_bright_plus");

    if (slider) lv_obj_add_event_cb(slider, on_bright_slider_changed, LV_EVENT_VALUE_CHANGED, NULL);
    if (b_min)  lv_obj_add_event_cb(b_min, on_bright_step_clicked, LV_EVENT_CLICKED, NULL);
    if (b_pls)  lv_obj_add_event_cb(b_pls, on_bright_step_clicked, LV_EVENT_CLICKED, NULL);
}
