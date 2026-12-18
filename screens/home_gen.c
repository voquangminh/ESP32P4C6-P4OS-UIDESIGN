/**
 * @file home_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "home_gen.h"
#include "../myuidesign.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/

extern void ui_theme_screen_loaded(lv_event_t * e);

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * home_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t home_dock_press;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&home_dock_press);

        lv_style_set_opa(&home_dock_press, 210);
        lv_style_set_translate_y(&home_dock_press, 2);
        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "home_#");
        lv_obj_set_scrollbar_mode(lv_obj_0, LV_SCROLLBAR_MODE_OFF);
        lv_obj_set_scrollable(lv_obj_0, false);
        lv_obj_set_style_bg_color(lv_obj_0, lv_color_hex(0x071224), 0);
        lv_obj_set_style_bg_opa(lv_obj_0, 255, 0);
        lv_obj_set_style_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_layout(lv_obj_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_pad_all(lv_obj_0, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_0, 12, 0);
        lv_obj_set_style_text_color(lv_obj_0, lv_color_hex(0xe8f2f8), 0);
        lv_obj_remove_theme(lv_obj_0, LV_PART_MAIN);
        lv_obj_remove_theme(lv_obj_0, LV_PART_SCROLLBAR);
        lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_1, lv_pct(100));
        lv_obj_set_height(lv_obj_1, 38);
        lv_obj_set_scrollable(lv_obj_1, false);
        lv_obj_set_style_bg_color(lv_obj_1, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_1, 255, 0);
        lv_obj_set_style_border_color(lv_obj_1, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_1, 1, 0);
        lv_obj_set_style_radius(lv_obj_1, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_1, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_1, 10, 0);
        lv_obj_remove_theme(lv_obj_1, LV_PART_MAIN);
        lv_obj_t * lv_obj_2 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_2, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_2, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_2, false);
        lv_obj_set_align(lv_obj_2, LV_ALIGN_LEFT_MID);
        lv_obj_set_style_bg_opa(lv_obj_2, 0, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_2, 8, 0);
        lv_obj_set_style_layout(lv_obj_2, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_2, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_2, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_2);
        lv_obj_set_width(lv_obj_3, 9);
        lv_obj_set_height(lv_obj_3, 9);
        lv_obj_set_scrollable(lv_obj_3, false);
        lv_obj_set_style_bg_color(lv_obj_3, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_3, 255, 0);
        lv_obj_set_style_border_width(lv_obj_3, 0, 0);
        lv_obj_set_style_radius(lv_obj_3, 5, 0);
        lv_obj_remove_theme(lv_obj_3, LV_PART_MAIN);
        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_2);
        lv_label_set_text(lv_label_0, "P4OS");
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0x54dfff), 0);
        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_2);
        lv_label_set_text(lv_label_1, "|");
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0x263852), 0);
        lv_obj_t * lbl_home_clock = lv_label_create(lv_obj_2);
        lv_obj_set_name(lbl_home_clock, "lbl_home_clock");
        lv_label_set_text(lbl_home_clock, "23:59 - Sat, Dec 12");
        lv_obj_set_style_text_color(lbl_home_clock, lv_color_hex(0xe8f2f8), 0);
        lv_obj_t * lv_obj_4 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_4, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_4, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_4, false);
        lv_obj_set_align(lv_obj_4, LV_ALIGN_RIGHT_MID);
        lv_obj_set_style_bg_opa(lv_obj_4, 0, 0);
        lv_obj_set_style_border_width(lv_obj_4, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_4, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_4, 10, 0);
        lv_obj_set_style_layout(lv_obj_4, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_4, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_4, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * img_wifi_28 = lv_image_create(lv_obj_4);
        lv_obj_set_name(img_wifi_28, "img_wifi_28");
        lv_obj_set_width(img_wifi_28, 28);
        lv_obj_set_height(img_wifi_28, 28);
        lv_obj_set_scrollable(img_wifi_28, false);
        lv_obj_set_clickable(img_wifi_28, false);
        lv_obj_set_style_image_recolor(img_wifi_28, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_image_recolor_opa(img_wifi_28, 255, 0);
        lv_obj_t * img_bluetooth_28 = lv_image_create(lv_obj_4);
        lv_obj_set_name(img_bluetooth_28, "img_bluetooth_28");
        lv_obj_set_width(img_bluetooth_28, 28);
        lv_obj_set_height(img_bluetooth_28, 28);
        lv_obj_set_scrollable(img_bluetooth_28, false);
        lv_obj_set_clickable(img_bluetooth_28, false);
        lv_obj_set_style_image_recolor(img_bluetooth_28, lv_color_hex(0x65d9ff), 0);
        lv_obj_set_style_image_recolor_opa(img_bluetooth_28, 255, 0);
        lv_obj_t * img_bell_off = lv_image_create(lv_obj_4);
        lv_obj_set_name(img_bell_off, "img_bell_off");
        lv_obj_set_width(img_bell_off, 28);
        lv_obj_set_height(img_bell_off, 28);
        lv_obj_set_scrollable(img_bell_off, false);
        lv_obj_set_clickable(img_bell_off, false);
        lv_obj_set_style_image_recolor(img_bell_off, lv_color_hex(0xffc16e), 0);
        lv_obj_set_style_image_recolor_opa(img_bell_off, 255, 0);
        lv_obj_t * lbl_status_vol = lv_label_create(lv_obj_4);
        lv_obj_set_name(lbl_status_vol, "lbl_status_vol");
        lv_label_set_text(lbl_status_vol, " 75%");
        lv_obj_set_style_text_color(lbl_status_vol, lv_color_hex(0xe8f2f8), 0);
        lv_obj_t * lbl_home_bat = lv_label_create(lv_obj_4);
        lv_obj_set_name(lbl_home_bat, "lbl_home_bat");
        lv_label_set_text(lbl_home_bat, "84%");
        lv_obj_set_style_text_color(lbl_home_bat, lv_color_hex(0x75e3b0), 0);
        lv_obj_t * btn_status_theme = lv_button_create(lv_obj_4);
        lv_obj_set_name(btn_status_theme, "btn_status_theme");
        lv_obj_set_width(btn_status_theme, 26);
        lv_obj_set_height(btn_status_theme, 26);
        lv_obj_set_style_bg_color(btn_status_theme, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_status_theme, 255, 0);
        lv_obj_set_style_border_color(btn_status_theme, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_status_theme, 1, 0);
        lv_obj_set_style_radius(btn_status_theme, 50, 0);
        lv_obj_set_style_pad_all(btn_status_theme, 0, 0);
        lv_obj_set_style_shadow_color(btn_status_theme, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_status_theme, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_status_theme, 4, 0);
        lv_obj_set_style_shadow_opa(btn_status_theme, 120, 0);
        lv_obj_remove_theme(btn_status_theme, LV_PART_MAIN);
        lv_obj_remove_theme(btn_status_theme, LV_STATE_PRESSED);
        lv_obj_add_style(btn_status_theme, &home_dock_press, LV_STATE_PRESSED);
        lv_obj_t * img_brightness_6 = lv_image_create(btn_status_theme);
        lv_obj_set_name(img_brightness_6, "img_brightness_6");
        lv_obj_set_width(img_brightness_6, 28);
        lv_obj_set_height(img_brightness_6, 28);
        lv_obj_set_scrollable(img_brightness_6, false);
        lv_obj_set_clickable(img_brightness_6, false);
        lv_obj_set_align(img_brightness_6, LV_ALIGN_CENTER);
        lv_obj_set_style_image_recolor(img_brightness_6, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_image_recolor_opa(img_brightness_6, 255, 0);
        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_5, lv_pct(100));
        lv_obj_set_height(lv_obj_5, 2);
        lv_obj_set_scrollable(lv_obj_5, false);
        lv_obj_set_clickable(lv_obj_5, false);
        lv_obj_set_style_bg_color(lv_obj_5, lv_color_hex(0xfbbf24), 0);
        lv_obj_set_style_bg_opa(lv_obj_5, 255, 0);
        lv_obj_set_style_bg_grad_color(lv_obj_5, lv_color_hex(0x38bdf8), 0);
        lv_obj_set_style_bg_grad_dir(lv_obj_5, LV_GRAD_DIR_HOR, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_set_style_radius(lv_obj_5, 1, 0);
        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_6, lv_pct(100));
        lv_obj_set_scrollable(lv_obj_6, false);
        lv_obj_set_style_flex_grow(lv_obj_6, 1, 0);
        lv_obj_set_style_bg_opa(lv_obj_6, 0, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_6, 12, 0);
        lv_obj_set_style_layout(lv_obj_6, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_6, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_6);
        lv_obj_set_width(lv_obj_7, lv_pct(100));
        lv_obj_set_height(lv_obj_7, 130);
        lv_obj_set_scrollable(lv_obj_7, false);
        lv_obj_set_style_bg_opa(lv_obj_7, 0, 0);
        lv_obj_set_style_border_width(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_7, 12, 0);
        lv_obj_set_style_layout(lv_obj_7, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_7, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * app_wifi = app_tile_create(lv_obj_7, "app_wifi", "wifi", "WI-FI", lv_color_hex(0x1ee3cf), "CSI Sensing", lv_color_hex(0x0284c7));
        lv_obj_t * app_bt = app_tile_create(lv_obj_7, "app_bt", "bluetooth", "BLUETOOTH", lv_color_hex(0x38bdf8), "2 Devices", lv_color_hex(0x2563eb));
        lv_obj_t * app_sound = app_tile_create(lv_obj_7, "app_sound", "volume_high", "SOUND", lv_color_hex(0xa78bfa), "ES8311 EQ", lv_color_hex(0x6d28d9));
        lv_obj_t * lv_obj_8 = lv_obj_create(lv_obj_6);
        lv_obj_set_width(lv_obj_8, lv_pct(100));
        lv_obj_set_height(lv_obj_8, 130);
        lv_obj_set_scrollable(lv_obj_8, false);
        lv_obj_set_style_bg_opa(lv_obj_8, 0, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_8, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_8, 12, 0);
        lv_obj_set_style_layout(lv_obj_8, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_8, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * app_camera = app_tile_create(lv_obj_8, "app_camera", "camera", "CAMERA", lv_color_hex(0xfb7185), "MIPI-CSI", lv_color_hex(0xe11d48));
        lv_obj_t * app_files = app_tile_create(lv_obj_8, "app_files", "folder", "FILES", lv_color_hex(0xfde047), "Storage", lv_color_hex(0xd97706));
        lv_obj_t * app_scope = app_tile_create(lv_obj_8, "app_scope", "sine_wave", "PINOUT", lv_color_hex(0xfbbf24), "4CH Analyzer", lv_color_hex(0xea580c));
        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_6);
        lv_obj_set_width(lv_obj_9, lv_pct(100));
        lv_obj_set_height(lv_obj_9, 130);
        lv_obj_set_scrollable(lv_obj_9, false);
        lv_obj_set_style_bg_opa(lv_obj_9, 0, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_9, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_9, 12, 0);
        lv_obj_set_style_layout(lv_obj_9, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_9, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * app_display = app_tile_create(lv_obj_9, "app_display", "monitor", "DISPLAY", lv_color_hex(0x38bdf8), "MIPI-DSI 720p", lv_color_hex(0x2563eb));
        lv_obj_t * app_battery = app_tile_create(lv_obj_9, "app_battery", "battery_high", "BATTERY", lv_color_hex(0x34d399), "85% • Eco", lv_color_hex(0x059669));
        lv_obj_t * app_calculator = app_tile_create(lv_obj_9, "app_calculator", "calculator", "CALCULATOR", lv_color_hex(0xfbbf24), "Tools", lv_color_hex(0xea580c));
        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_6);
        lv_obj_set_width(lv_obj_10, lv_pct(100));
        lv_obj_set_height(lv_obj_10, 130);
        lv_obj_set_scrollable(lv_obj_10, false);
        lv_obj_set_style_bg_opa(lv_obj_10, 0, 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_10, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_10, 12, 0);
        lv_obj_set_style_layout(lv_obj_10, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_10, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * app_music = app_tile_create(lv_obj_10, "app_music", "music", "MUSIC", lv_color_hex(0xa78bfa), "ES8311 Codec", lv_color_hex(0x6d28d9));
        lv_obj_t * app_weather = app_tile_create(lv_obj_10, "app_weather", "weather_partly_cloudy", "WEATHER", lv_color_hex(0x1ee3cf), "Today", lv_color_hex(0x0284c7));
        lv_obj_t * app_settings = app_tile_create(lv_obj_10, "app_settings", "cog", "SETTINGS", lv_color_hex(0xfde047), "System Config", lv_color_hex(0xd97706));
        lv_obj_t * lv_obj_11 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_11, lv_pct(100));
        lv_obj_set_height(lv_obj_11, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_11, false);
        lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 255, 0);
        lv_obj_set_style_border_color(lv_obj_11, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_11, 1, 0);
        lv_obj_set_style_radius(lv_obj_11, 50, 0);
        lv_obj_set_style_pad_all(lv_obj_11, 8, 0);
        lv_obj_set_style_pad_column(lv_obj_11, 10, 0);
        lv_obj_set_style_layout(lv_obj_11, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_11, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * dock_home = lv_button_create(lv_obj_11);
        lv_obj_set_name(dock_home, "dock_home");
        lv_obj_set_height(dock_home, 40);
        lv_obj_set_style_flex_grow(dock_home, 1, 0);
        lv_obj_set_style_bg_color(dock_home, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(dock_home, 255, 0);
        lv_obj_set_style_border_width(dock_home, 1, 0);
        lv_obj_set_style_radius(dock_home, 50, 0);
        lv_obj_set_style_shadow_color(dock_home, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(dock_home, 12, 0);
        lv_obj_set_style_shadow_offset_y(dock_home, 4, 0);
        lv_obj_set_style_shadow_opa(dock_home, 120, 0);
        lv_obj_set_style_border_color(dock_home, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(dock_home, 85, 0);
        lv_obj_remove_theme(dock_home, LV_PART_MAIN);
        lv_obj_remove_theme(dock_home, LV_STATE_PRESSED);
        lv_obj_add_style(dock_home, &home_dock_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_2 = lv_label_create(dock_home);
        lv_label_set_text(lv_label_2, "  Home");
        lv_obj_set_scrollable(lv_label_2, false);
        lv_obj_set_clickable(lv_label_2, false);
        lv_obj_set_align(lv_label_2, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0x07131d), 0);
        lv_obj_t * dock_wifi = lv_button_create(lv_obj_11);
        lv_obj_set_name(dock_wifi, "dock_wifi");
        lv_obj_set_height(dock_wifi, 40);
        lv_obj_set_style_flex_grow(dock_wifi, 1, 0);
        lv_obj_set_style_bg_color(dock_wifi, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(dock_wifi, 255, 0);
        lv_obj_set_style_border_color(dock_wifi, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(dock_wifi, 1, 0);
        lv_obj_set_style_radius(dock_wifi, 50, 0);
        lv_obj_set_style_shadow_color(dock_wifi, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(dock_wifi, 12, 0);
        lv_obj_set_style_shadow_offset_y(dock_wifi, 4, 0);
        lv_obj_set_style_shadow_opa(dock_wifi, 120, 0);
        lv_obj_remove_theme(dock_wifi, LV_PART_MAIN);
        lv_obj_remove_theme(dock_wifi, LV_STATE_PRESSED);
        lv_obj_add_style(dock_wifi, &home_dock_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_3 = lv_label_create(dock_wifi);
        lv_label_set_text(lv_label_3, "  Wi-Fi CSI");
        lv_obj_set_scrollable(lv_label_3, false);
        lv_obj_set_clickable(lv_label_3, false);
        lv_obj_set_align(lv_label_3, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0xe8f2f8), 0);
        lv_obj_t * dock_settings = lv_button_create(lv_obj_11);
        lv_obj_set_name(dock_settings, "dock_settings");
        lv_obj_set_height(dock_settings, 40);
        lv_obj_set_style_flex_grow(dock_settings, 1, 0);
        lv_obj_set_style_bg_color(dock_settings, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(dock_settings, 255, 0);
        lv_obj_set_style_border_color(dock_settings, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(dock_settings, 1, 0);
        lv_obj_set_style_radius(dock_settings, 50, 0);
        lv_obj_set_style_shadow_color(dock_settings, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(dock_settings, 12, 0);
        lv_obj_set_style_shadow_offset_y(dock_settings, 4, 0);
        lv_obj_set_style_shadow_opa(dock_settings, 120, 0);
        lv_obj_remove_theme(dock_settings, LV_PART_MAIN);
        lv_obj_remove_theme(dock_settings, LV_STATE_PRESSED);
        lv_obj_add_style(dock_settings, &home_dock_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_4 = lv_label_create(dock_settings);
        lv_label_set_text(lv_label_4, "  Settings");
        lv_obj_set_scrollable(lv_label_4, false);
        lv_obj_set_clickable(lv_label_4, false);
        lv_obj_set_align(lv_label_4, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0xe8f2f8), 0);
        lv_obj_add_event_cb(lv_obj_0, ui_theme_screen_loaded, LV_EVENT_SCREEN_LOADED, NULL);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

