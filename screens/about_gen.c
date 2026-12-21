/**
 * @file about_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "about_gen.h"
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

lv_obj_t * about_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t about_btn_press;
    static lv_style_t about_tab_checked;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&about_btn_press);
        lv_style_init(&about_tab_checked);

        lv_style_set_opa(&about_btn_press, 210);
        lv_style_set_translate_y(&about_btn_press, 2);
        lv_style_set_text_color(&about_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_color(&about_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_width(&about_tab_checked, 3);
        lv_style_set_border_side(&about_tab_checked, LV_BORDER_SIDE_BOTTOM);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "about_#");
        lv_obj_set_scrollbar_mode(lv_obj_0, LV_SCROLLBAR_MODE_OFF);
        lv_obj_set_scrollable(lv_obj_0, false);
        lv_obj_set_style_bg_color(lv_obj_0, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(lv_obj_0, 255, 0);
        lv_obj_set_style_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_layout(lv_obj_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_pad_all(lv_obj_0, 10, 0);
        lv_obj_set_style_pad_row(lv_obj_0, 10, 0);
        lv_obj_set_style_text_color(lv_obj_0, lv_color_hex(0xe8f2f8), 0);

        lv_obj_remove_theme(lv_obj_0, LV_PART_MAIN);
        lv_obj_remove_theme(lv_obj_0, LV_PART_SCROLLBAR);
        lv_obj_t * about_tabview = lv_tabview_create(lv_obj_0);
        lv_obj_set_name(about_tabview, "about_tabview");
        lv_obj_set_width(about_tabview, lv_pct(100));
        lv_obj_set_height(about_tabview, lv_pct(100));
        lv_tabview_set_tab_bar_position(about_tabview, LV_DIR_TOP);
        lv_obj_set_style_bg_color(about_tabview, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(about_tabview, 255, 0);
        lv_obj_set_style_radius(about_tabview, 20, 0);
        lv_obj_set_style_clip_corner(about_tabview, true, 0);
        lv_obj_set_style_border_color(about_tabview, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(about_tabview, 1, 0);
        lv_obj_t * lv_tabview_tab_bar_0 = lv_tabview_get_tab_bar(about_tabview);
        lv_obj_set_style_bg_color(lv_tabview_tab_bar_0, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_tabview_tab_bar_0, 255, 0);
        lv_obj_set_style_text_color(lv_tabview_tab_bar_0, lv_color_hex(0x8ea4b8), 0);
        lv_obj_add_style(lv_tabview_tab_bar_0, &about_tab_checked, LV_STATE_CHECKED);
        lv_obj_t * lv_tabview_tab_0 = lv_tabview_add_tab(about_tabview, " System");
        lv_obj_set_scrollable(lv_tabview_tab_0, false);
        lv_obj_set_style_layout(lv_tabview_tab_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_0, 0, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_0, 0, 0);
        lv_obj_t * lv_obj_1 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_1, lv_pct(100));
        lv_obj_set_height(lv_obj_1, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_1, false);
        lv_obj_set_style_bg_color(lv_obj_1, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_1, 255, 0);
        lv_obj_set_style_border_color(lv_obj_1, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_1, 1, 0);
        lv_obj_set_style_radius(lv_obj_1, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_1, 14, 0);
        lv_obj_set_style_pad_column(lv_obj_1, 14, 0);
        lv_obj_set_style_layout(lv_obj_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_1, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_1, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_2 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_2, 64);
        lv_obj_set_height(lv_obj_2, 64);
        lv_obj_set_scrollable(lv_obj_2, false);
        lv_obj_set_style_bg_color(lv_obj_2, lv_color_hex(0x0277b8), 0);
        lv_obj_set_style_bg_opa(lv_obj_2, 255, 0);
        lv_obj_set_style_border_color(lv_obj_2, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(lv_obj_2, 2, 0);
        lv_obj_set_style_radius(lv_obj_2, 32, 0);
        lv_obj_remove_theme(lv_obj_2, LV_PART_MAIN);
        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_2);
        lv_label_set_text(lv_label_0, "P4OS");
        lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xffffff), 0);

        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_1);
        lv_obj_set_height(lv_obj_3, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_3, false);
        lv_obj_set_style_flex_grow(lv_obj_3, 1, 0);
        lv_obj_set_style_bg_opa(lv_obj_3, 0, 0);
        lv_obj_set_style_border_width(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_3, 4, 0);
        lv_obj_set_style_layout(lv_obj_3, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_3, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_3);
        lv_label_set_text(lv_label_1, "ESP32-P4C6");
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lbl_os_ver = lv_label_create(lv_obj_3);
        lv_obj_set_name(lbl_os_ver, "lbl_os_ver");
        lv_label_set_text(lbl_os_ver, "Firmware: P4OS v1.3.0 (Stable)");
        lv_obj_set_style_text_color(lbl_os_ver, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lbl_sys_uptime = lv_label_create(lv_obj_3);
        lv_obj_set_name(lbl_sys_uptime, "lbl_sys_uptime");
        lv_label_set_text(lbl_sys_uptime, "Uptime: 02d 14h 35m 12s");
        lv_obj_set_style_text_color(lbl_sys_uptime, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_4 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_4, lv_pct(100));
        lv_obj_set_height(lv_obj_4, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_4, false);
        lv_obj_set_style_bg_color(lv_obj_4, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_4, 255, 0);
        lv_obj_set_style_border_color(lv_obj_4, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_4, 1, 0);
        lv_obj_set_style_radius(lv_obj_4, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_4, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_4, 12, 0);
        lv_obj_set_style_layout(lv_obj_4, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_4, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_2 = lv_label_create(lv_obj_4);
        lv_label_set_text(lv_label_2, "System Resources");
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_4);
        lv_obj_set_width(lv_obj_5, lv_pct(100));
        lv_obj_set_height(lv_obj_5, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_5, false);
        lv_obj_set_style_bg_opa(lv_obj_5, 0, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_5, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_5, 4, 0);
        lv_obj_set_style_layout(lv_obj_5, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_5, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_6, lv_pct(100));
        lv_obj_set_height(lv_obj_6, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_6, false);
        lv_obj_set_style_bg_opa(lv_obj_6, 0, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_6, 0, 0);
        lv_obj_set_style_layout(lv_obj_6, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_6, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_6, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lv_label_3 = lv_label_create(lv_obj_6);
        lv_label_set_text(lv_label_3, "Internal SRAM");
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_sram_usage = lv_label_create(lv_obj_6);
        lv_obj_set_name(lbl_sram_usage, "lbl_sram_usage");
        lv_label_set_text(lbl_sram_usage, "312 KB / 768 KB (41%)");
        lv_obj_set_style_text_color(lbl_sram_usage, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * bar_sram = lv_bar_create(lv_obj_5);
        lv_obj_set_name(bar_sram, "bar_sram");
        lv_obj_set_width(bar_sram, lv_pct(100));
        lv_obj_set_height(bar_sram, 8);
        lv_bar_set_min_value(bar_sram, 0);
        lv_bar_set_max_value(bar_sram, 100);
        lv_bar_set_value(bar_sram, 41, false);
        lv_obj_set_style_bg_color(bar_sram, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(bar_sram, 255, 0);
        lv_obj_set_style_radius(bar_sram, 4, 0);

        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_4);
        lv_obj_set_width(lv_obj_7, lv_pct(100));
        lv_obj_set_height(lv_obj_7, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_7, false);
        lv_obj_set_style_bg_opa(lv_obj_7, 0, 0);
        lv_obj_set_style_border_width(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_7, 4, 0);
        lv_obj_set_style_layout(lv_obj_7, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_7, LV_FLEX_FLOW_COLUMN, 0);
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
        lv_obj_t * lv_label_4 = lv_label_create(lv_obj_8);
        lv_label_set_text(lv_label_4, "High-Speed PSRAM");
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_psram_usage = lv_label_create(lv_obj_8);
        lv_obj_set_name(lbl_psram_usage, "lbl_psram_usage");
        lv_label_set_text(lbl_psram_usage, "6.4 MB / 32.0 MB (20%)");
        lv_obj_set_style_text_color(lbl_psram_usage, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * bar_psram = lv_bar_create(lv_obj_7);
        lv_obj_set_name(bar_psram, "bar_psram");
        lv_obj_set_width(bar_psram, lv_pct(100));
        lv_obj_set_height(bar_psram, 8);
        lv_bar_set_min_value(bar_psram, 0);
        lv_bar_set_max_value(bar_psram, 100);
        lv_bar_set_value(bar_psram, 20, false);
        lv_obj_set_style_bg_color(bar_psram, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(bar_psram, 255, 0);
        lv_obj_set_style_radius(bar_psram, 4, 0);

        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_4);
        lv_obj_set_width(lv_obj_9, lv_pct(100));
        lv_obj_set_height(lv_obj_9, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_9, false);
        lv_obj_set_style_bg_opa(lv_obj_9, 0, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_9, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_9, 4, 0);
        lv_obj_set_style_layout(lv_obj_9, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_9, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_9);
        lv_obj_set_width(lv_obj_10, lv_pct(100));
        lv_obj_set_height(lv_obj_10, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_10, false);
        lv_obj_set_style_bg_opa(lv_obj_10, 0, 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_10, 0, 0);
        lv_obj_set_style_layout(lv_obj_10, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_10, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_10, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lv_label_5 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_5, "Flash Storage");
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_flash_usage = lv_label_create(lv_obj_10);
        lv_obj_set_name(lbl_flash_usage, "lbl_flash_usage");
        lv_label_set_text(lbl_flash_usage, "5.8 MB / 16.0 MB (36%)");
        lv_obj_set_style_text_color(lbl_flash_usage, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * bar_flash = lv_bar_create(lv_obj_9);
        lv_obj_set_name(bar_flash, "bar_flash");
        lv_obj_set_width(bar_flash, lv_pct(100));
        lv_obj_set_height(bar_flash, 8);
        lv_bar_set_min_value(bar_flash, 0);
        lv_bar_set_max_value(bar_flash, 100);
        lv_bar_set_value(bar_flash, 36, false);
        lv_obj_set_style_bg_color(bar_flash, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(bar_flash, 255, 0);
        lv_obj_set_style_radius(bar_flash, 4, 0);

        lv_obj_t * lv_obj_11 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_11, lv_pct(100));
        lv_obj_set_height(lv_obj_11, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_11, false);
        lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 255, 0);
        lv_obj_set_style_border_color(lv_obj_11, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_11, 1, 0);
        lv_obj_set_style_radius(lv_obj_11, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_11, 14, 0);
        lv_obj_set_style_pad_column(lv_obj_11, 12, 0);
        lv_obj_set_style_layout(lv_obj_11, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_11, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_check_update = lv_button_create(lv_obj_11);
        lv_obj_set_name(btn_check_update, "btn_check_update");
        lv_obj_set_height(btn_check_update, 46);
        lv_obj_set_style_flex_grow(btn_check_update, 1, 0);
        lv_obj_set_style_bg_color(btn_check_update, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_check_update, 255, 0);
        lv_obj_set_style_border_width(btn_check_update, 1, 0);
        lv_obj_set_style_radius(btn_check_update, 50, 0);
        lv_obj_set_style_shadow_color(btn_check_update, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_check_update, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_check_update, 4, 0);
        lv_obj_set_style_shadow_opa(btn_check_update, 120, 0);
        lv_obj_set_style_border_color(btn_check_update, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(btn_check_update, 85, 0);
        lv_obj_remove_theme(btn_check_update, LV_PART_MAIN);
        lv_obj_remove_theme(btn_check_update, LV_STATE_PRESSED);
        lv_obj_add_style(btn_check_update, &about_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_6 = lv_label_create(btn_check_update);
        lv_label_set_text(lv_label_6, "Check Update");
        lv_obj_set_align(lv_label_6, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_6, false);
        lv_obj_set_scrollable(lv_label_6, false);

        lv_obj_t * btn_export_log = lv_button_create(lv_obj_11);
        lv_obj_set_name(btn_export_log, "btn_export_log");
        lv_obj_set_height(btn_export_log, 46);
        lv_obj_set_style_flex_grow(btn_export_log, 1, 0);
        lv_obj_set_style_bg_color(btn_export_log, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_export_log, 255, 0);
        lv_obj_set_style_border_color(btn_export_log, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_export_log, 1, 0);
        lv_obj_set_style_radius(btn_export_log, 50, 0);
        lv_obj_set_style_shadow_color(btn_export_log, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_export_log, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_export_log, 4, 0);
        lv_obj_set_style_shadow_opa(btn_export_log, 120, 0);
        lv_obj_remove_theme(btn_export_log, LV_PART_MAIN);
        lv_obj_remove_theme(btn_export_log, LV_STATE_PRESSED);
        lv_obj_add_style(btn_export_log, &about_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_7 = lv_label_create(btn_export_log);
        lv_label_set_text(lv_label_7, "System Diagnostics");
        lv_obj_set_align(lv_label_7, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0x54dfff), 0);
        lv_obj_set_clickable(lv_label_7, false);
        lv_obj_set_scrollable(lv_label_7, false);

        lv_obj_t * lv_tabview_tab_1 = lv_tabview_add_tab(about_tabview, " Hardware");
        lv_obj_set_scrollable(lv_tabview_tab_1, false);
        lv_obj_set_style_layout(lv_tabview_tab_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_1, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_1, 12, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_1, 12, 0);
        lv_obj_t * lv_obj_12 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_12, lv_pct(100));
        lv_obj_set_height(lv_obj_12, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_12, false);
        lv_obj_set_style_bg_color(lv_obj_12, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_12, 255, 0);
        lv_obj_set_style_border_color(lv_obj_12, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_12, 1, 0);
        lv_obj_set_style_radius(lv_obj_12, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_12, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_12, 8, 0);
        lv_obj_set_style_layout(lv_obj_12, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_12, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_8 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_8, "Hardware and Firmware Specifications");
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_13 = lv_obj_create(lv_obj_12);
        lv_obj_set_width(lv_obj_13, lv_pct(100));
        lv_obj_set_height(lv_obj_13, 38);
        lv_obj_set_scrollable(lv_obj_13, false);
        lv_obj_set_style_bg_color(lv_obj_13, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_13, 255, 0);
        lv_obj_set_style_border_width(lv_obj_13, 0, 0);
        lv_obj_set_style_radius(lv_obj_13, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_13, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_13, 16, 0);
        lv_obj_remove_theme(lv_obj_13, LV_PART_MAIN);
        lv_obj_t * lv_label_9 = lv_label_create(lv_obj_13);
        lv_obj_set_align(lv_label_9, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_9, "Main Processor");
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_10 = lv_label_create(lv_obj_13);
        lv_obj_set_align(lv_label_10, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_10, "ESP32-P4 Dual RISC-V 360MHz");
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_12);
        lv_obj_set_width(lv_obj_14, lv_pct(100));
        lv_obj_set_height(lv_obj_14, 38);
        lv_obj_set_scrollable(lv_obj_14, false);
        lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_14, 255, 0);
        lv_obj_set_style_border_width(lv_obj_14, 0, 0);
        lv_obj_set_style_radius(lv_obj_14, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_14, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_14, 16, 0);
        lv_obj_remove_theme(lv_obj_14, LV_PART_MAIN);
        lv_obj_t * lv_label_11 = lv_label_create(lv_obj_14);
        lv_obj_set_align(lv_label_11, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_11, "Wireless Co-MCU");
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_12 = lv_label_create(lv_obj_14);
        lv_obj_set_align(lv_label_12, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_12, "ESP32-C6 (Wi-Fi 6 + BLE 5)");
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_12);
        lv_obj_set_width(lv_obj_15, lv_pct(100));
        lv_obj_set_height(lv_obj_15, 38);
        lv_obj_set_scrollable(lv_obj_15, false);
        lv_obj_set_style_bg_color(lv_obj_15, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_15, 255, 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);
        lv_obj_set_style_radius(lv_obj_15, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_15, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_15, 16, 0);
        lv_obj_remove_theme(lv_obj_15, LV_PART_MAIN);
        lv_obj_t * lv_label_13 = lv_label_create(lv_obj_15);
        lv_obj_set_align(lv_label_13, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_13, "Board Revision");
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_14 = lv_label_create(lv_obj_15);
        lv_obj_set_align(lv_label_14, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_14, "ESP32-P4C6 V1.3");
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(lv_obj_12);
        lv_obj_set_width(lv_obj_16, lv_pct(100));
        lv_obj_set_height(lv_obj_16, 38);
        lv_obj_set_scrollable(lv_obj_16, false);
        lv_obj_set_style_bg_color(lv_obj_16, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_16, 255, 0);
        lv_obj_set_style_border_width(lv_obj_16, 0, 0);
        lv_obj_set_style_radius(lv_obj_16, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_16, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_16, 16, 0);
        lv_obj_remove_theme(lv_obj_16, LV_PART_MAIN);
        lv_obj_t * lv_label_15 = lv_label_create(lv_obj_16);
        lv_obj_set_align(lv_label_15, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_15, "Wi-Fi MAC Address");
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_sys_mac = lv_label_create(lv_obj_16);
        lv_obj_set_name(lbl_sys_mac, "lbl_sys_mac");
        lv_obj_set_align(lbl_sys_mac, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lbl_sys_mac, "82:F1:B2:D1:FC:D7");
        lv_obj_set_style_text_color(lbl_sys_mac, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_17 = lv_obj_create(lv_obj_12);
        lv_obj_set_width(lv_obj_17, lv_pct(100));
        lv_obj_set_height(lv_obj_17, 38);
        lv_obj_set_scrollable(lv_obj_17, false);
        lv_obj_set_style_bg_color(lv_obj_17, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_17, 255, 0);
        lv_obj_set_style_border_width(lv_obj_17, 0, 0);
        lv_obj_set_style_radius(lv_obj_17, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_17, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_17, 16, 0);
        lv_obj_remove_theme(lv_obj_17, LV_PART_MAIN);
        lv_obj_t * lv_label_16 = lv_label_create(lv_obj_17);
        lv_obj_set_align(lv_label_16, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_16, "Graphics Engine");
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_17 = lv_label_create(lv_obj_17);
        lv_obj_set_align(lv_label_17, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_17, "LVGL v9.5 (PPA Accelerated)");
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_18 = lv_obj_create(lv_obj_12);
        lv_obj_set_width(lv_obj_18, lv_pct(100));
        lv_obj_set_height(lv_obj_18, 38);
        lv_obj_set_scrollable(lv_obj_18, false);
        lv_obj_set_style_bg_color(lv_obj_18, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_18, 255, 0);
        lv_obj_set_style_border_width(lv_obj_18, 0, 0);
        lv_obj_set_style_radius(lv_obj_18, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_18, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_18, 16, 0);
        lv_obj_remove_theme(lv_obj_18, LV_PART_MAIN);
        lv_obj_t * lv_label_18 = lv_label_create(lv_obj_18);
        lv_obj_set_align(lv_label_18, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_18, "Audio and Camera");
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_19 = lv_label_create(lv_obj_18);
        lv_obj_set_align(lv_label_19, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_19, "ES8311 I2S + MIPI CSI");
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_obj_19 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_19, lv_pct(100));
        lv_obj_set_height(lv_obj_19, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_19, false);
        lv_obj_set_style_bg_color(lv_obj_19, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_19, 255, 0);
        lv_obj_set_style_border_color(lv_obj_19, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_19, 1, 0);
        lv_obj_set_style_radius(lv_obj_19, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_19, 14, 0);
        lv_obj_set_style_layout(lv_obj_19, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_19, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_factory_reset = lv_button_create(lv_obj_19);
        lv_obj_set_name(btn_factory_reset, "btn_factory_reset");
        lv_obj_set_height(btn_factory_reset, 46);
        lv_obj_set_style_flex_grow(btn_factory_reset, 1, 0);
        lv_obj_set_style_bg_color(btn_factory_reset, lv_color_hex(0xf07178), 0);
        lv_obj_set_style_bg_opa(btn_factory_reset, 255, 0);
        lv_obj_set_style_border_width(btn_factory_reset, 1, 0);
        lv_obj_set_style_radius(btn_factory_reset, 50, 0);
        lv_obj_set_style_shadow_color(btn_factory_reset, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_factory_reset, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_factory_reset, 4, 0);
        lv_obj_set_style_shadow_opa(btn_factory_reset, 120, 0);
        lv_obj_set_style_border_color(btn_factory_reset, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(btn_factory_reset, 85, 0);
        lv_obj_add_style(btn_factory_reset, &about_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(btn_factory_reset, LV_PART_MAIN);
        lv_obj_remove_theme(btn_factory_reset, LV_STATE_PRESSED);
        lv_obj_t * lv_label_20 = lv_label_create(btn_factory_reset);
        lv_label_set_text(lv_label_20, "Factory Reset Settings");
        lv_obj_set_align(lv_label_20, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_20, false);
        lv_obj_set_scrollable(lv_label_20, false);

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

