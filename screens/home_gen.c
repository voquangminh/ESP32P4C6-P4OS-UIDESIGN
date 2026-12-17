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

        lv_style_set_opa(&home_dock_press, 180);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "home_#");
        lv_obj_set_scrollbar_mode(lv_obj_0, LV_SCROLLBAR_MODE_OFF);
        lv_obj_set_scrollable(lv_obj_0, false);
        lv_obj_set_style_bg_color(lv_obj_0, lv_color_hex(0x07131d), 0);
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
        lv_obj_set_align(lv_obj_2, LV_ALIGN_LEFT_MID);
        lv_obj_set_scrollable(lv_obj_2, false);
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
        lv_obj_set_align(lv_obj_4, LV_ALIGN_RIGHT_MID);
        lv_obj_set_scrollable(lv_obj_4, false);
        lv_obj_set_style_bg_opa(lv_obj_4, 0, 0);
        lv_obj_set_style_border_width(lv_obj_4, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_4, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_4, 10, 0);
        lv_obj_set_style_layout(lv_obj_4, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_4, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_4, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_label_2 = lv_label_create(lv_obj_4);
        lv_label_set_text(lv_label_2, "");
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_label_3 = lv_label_create(lv_obj_4);
        lv_label_set_text(lv_label_3, "BT");
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0x65d9ff), 0);

        lv_obj_t * lv_label_4 = lv_label_create(lv_obj_4);
        lv_label_set_text(lv_label_4, "");
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0xffc16e), 0);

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
        lv_obj_remove_theme(btn_status_theme, LV_PART_MAIN);
        lv_obj_remove_theme(btn_status_theme, LV_STATE_PRESSED);
        lv_obj_add_style(btn_status_theme, &home_dock_press, LV_STATE_PRESSED);
        lv_obj_t * lv_obj_5 = lv_obj_create(btn_status_theme);
        lv_obj_set_width(lv_obj_5, 14);
        lv_obj_set_height(lv_obj_5, 14);
        lv_obj_set_align(lv_obj_5, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(lv_obj_5, false);
        lv_obj_set_style_bg_color(lv_obj_5, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_5, 255, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_set_style_radius(lv_obj_5, 7, 0);
        lv_obj_remove_theme(lv_obj_5, LV_PART_MAIN);
        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_6, 10);
        lv_obj_set_height(lv_obj_6, 10);
        lv_obj_set_x(lv_obj_6, 3);
        lv_obj_set_y(lv_obj_6, -2);
        lv_obj_set_scrollable(lv_obj_6, false);
        lv_obj_set_style_bg_color(lv_obj_6, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_6, 255, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_radius(lv_obj_6, 5, 0);
        lv_obj_remove_theme(lv_obj_6, LV_PART_MAIN);

        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_7, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_7, 1, 0);
        lv_obj_set_scrollable(lv_obj_7, false);
        lv_obj_set_style_bg_opa(lv_obj_7, 0, 0);
        lv_obj_set_style_border_width(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_top(lv_obj_7, 14, 0);
        lv_obj_set_style_pad_bottom(lv_obj_7, 14, 0);
        lv_obj_set_style_pad_left(lv_obj_7, 24, 0);
        lv_obj_set_style_pad_right(lv_obj_7, 24, 0);
        lv_obj_set_style_layout(lv_obj_7, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_7, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_main_place(lv_obj_7, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lv_obj_8 = lv_obj_create(lv_obj_7);
        lv_obj_set_width(lv_obj_8, lv_pct(100));
        lv_obj_set_height(lv_obj_8, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_8, false);
        lv_obj_set_style_bg_opa(lv_obj_8, 0, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_8, 0, 0);
        lv_obj_set_style_layout(lv_obj_8, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_8, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_8, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        app_tile_create(lv_obj_8, "app_browser", "WEB", "Browser", lv_color_hex(0x54dfff));

        app_tile_create(lv_obj_8, "app_calculator", "+/-", "Calculator", lv_color_hex(0xffc16e));

        app_tile_create(lv_obj_8, "app_camera", "", "Camera", lv_color_hex(0xb49aff));

        app_tile_create(lv_obj_8, "app_livetv", "TV", "LiveTV", lv_color_hex(0xf07178));

        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_7);
        lv_obj_set_width(lv_obj_9, lv_pct(100));
        lv_obj_set_height(lv_obj_9, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_9, false);
        lv_obj_set_style_bg_opa(lv_obj_9, 0, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_9, 0, 0);
        lv_obj_set_style_layout(lv_obj_9, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_9, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_9, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        app_tile_create(lv_obj_9, "app_music", "", "Music", lv_color_hex(0xf5a6d8));

        app_tile_create(lv_obj_9, "app_nfc", "NFC", "NFC Reader", lv_color_hex(0x75e3b0));

        app_tile_create(lv_obj_9, "app_scope", "OSC", "Oscilloscope", lv_color_hex(0x54dfff));

        app_tile_create(lv_obj_9, "app_radio", "", "Radio", lv_color_hex(0xffc16e));

        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_7);
        lv_obj_set_width(lv_obj_10, lv_pct(100));
        lv_obj_set_height(lv_obj_10, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_10, false);
        lv_obj_set_style_bg_opa(lv_obj_10, 0, 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_10, 0, 0);
        lv_obj_set_style_layout(lv_obj_10, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_10, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_10, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        app_tile_create(lv_obj_10, "app_settings", "", "Settings", lv_color_hex(0xe8f2f8));

        app_tile_create(lv_obj_10, "app_weather", "28C", "Weather", lv_color_hex(0x65d9ff));

        app_tile_create(lv_obj_10, "app_youtube", "", "YouTube", lv_color_hex(0xf07178));

        app_tile_create(lv_obj_10, "app_files", "", "Files", lv_color_hex(0x75e3b0));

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
        lv_obj_set_style_border_width(dock_home, 0, 0);
        lv_obj_set_style_radius(dock_home, 50, 0);
        lv_obj_remove_theme(dock_home, LV_PART_MAIN);
        lv_obj_remove_theme(dock_home, LV_STATE_PRESSED);
        lv_obj_add_style(dock_home, &home_dock_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_5 = lv_label_create(dock_home);
        lv_label_set_text(lv_label_5, "  Home");
        lv_obj_set_align(lv_label_5, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0x07131d), 0);

        lv_obj_t * dock_wifi = lv_button_create(lv_obj_11);
        lv_obj_set_name(dock_wifi, "dock_wifi");
        lv_obj_set_height(dock_wifi, 40);
        lv_obj_set_style_flex_grow(dock_wifi, 1, 0);
        lv_obj_set_style_bg_color(dock_wifi, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(dock_wifi, 255, 0);
        lv_obj_set_style_border_color(dock_wifi, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(dock_wifi, 1, 0);
        lv_obj_set_style_radius(dock_wifi, 50, 0);
        lv_obj_remove_theme(dock_wifi, LV_PART_MAIN);
        lv_obj_remove_theme(dock_wifi, LV_STATE_PRESSED);
        lv_obj_add_style(dock_wifi, &home_dock_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_6 = lv_label_create(dock_wifi);
        lv_label_set_text(lv_label_6, "  Wi-Fi CSI");
        lv_obj_set_align(lv_label_6, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * dock_settings = lv_button_create(lv_obj_11);
        lv_obj_set_name(dock_settings, "dock_settings");
        lv_obj_set_height(dock_settings, 40);
        lv_obj_set_style_flex_grow(dock_settings, 1, 0);
        lv_obj_set_style_bg_color(dock_settings, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(dock_settings, 255, 0);
        lv_obj_set_style_border_color(dock_settings, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(dock_settings, 1, 0);
        lv_obj_set_style_radius(dock_settings, 50, 0);
        lv_obj_remove_theme(dock_settings, LV_PART_MAIN);
        lv_obj_remove_theme(dock_settings, LV_STATE_PRESSED);
        lv_obj_add_style(dock_settings, &home_dock_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_7 = lv_label_create(dock_settings);
        lv_label_set_text(lv_label_7, "  Settings");
        lv_obj_set_align(lv_label_7, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0xe8f2f8), 0);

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

