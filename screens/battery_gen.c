/**
 * @file battery_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "battery_gen.h"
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

lv_obj_t * battery_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t bat_btn_press;
    static lv_style_t battery_tab_checked;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&bat_btn_press);
        lv_style_init(&battery_tab_checked);

        lv_style_set_opa(&bat_btn_press, 210);
        lv_style_set_translate_y(&bat_btn_press, 2);
        lv_style_set_text_color(&battery_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_color(&battery_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_width(&battery_tab_checked, 3);
        lv_style_set_border_side(&battery_tab_checked, LV_BORDER_SIDE_BOTTOM);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "battery_#");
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
        lv_obj_t * battery_tabview = lv_tabview_create(lv_obj_0);
        lv_obj_set_name(battery_tabview, "battery_tabview");
        lv_obj_set_width(battery_tabview, lv_pct(100));
        lv_obj_set_height(battery_tabview, lv_pct(100));
        lv_tabview_set_tab_bar_position(battery_tabview, LV_DIR_TOP);
        lv_obj_set_style_bg_color(battery_tabview, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(battery_tabview, 255, 0);
        lv_obj_set_style_radius(battery_tabview, 20, 0);
        lv_obj_set_style_clip_corner(battery_tabview, true, 0);
        lv_obj_set_style_border_color(battery_tabview, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(battery_tabview, 1, 0);
        lv_obj_t * lv_tabview_tab_bar_0 = lv_tabview_get_tab_bar(battery_tabview);
        lv_obj_set_style_bg_color(lv_tabview_tab_bar_0, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_tabview_tab_bar_0, 255, 0);
        lv_obj_set_style_text_color(lv_tabview_tab_bar_0, lv_color_hex(0x8ea4b8), 0);
        lv_obj_add_style(lv_tabview_tab_bar_0, &battery_tab_checked, LV_STATE_CHECKED);
        lv_obj_t * lv_tabview_tab_0 = lv_tabview_add_tab(battery_tabview, " Battery");
        lv_obj_set_scrollable(lv_tabview_tab_0, false);
        lv_obj_set_style_layout(lv_tabview_tab_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_0, 12, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_0, 12, 0);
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
        lv_obj_set_style_pad_row(lv_obj_1, 14, 0);
        lv_obj_set_style_layout(lv_obj_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_1, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_2 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_2, lv_pct(100));
        lv_obj_set_height(lv_obj_2, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_2, false);
        lv_obj_set_style_bg_opa(lv_obj_2, 0, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_2, 14, 0);
        lv_obj_set_style_layout(lv_obj_2, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_2, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_2, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_2);
        lv_obj_set_width(lv_obj_3, 86);
        lv_obj_set_height(lv_obj_3, 42);
        lv_obj_set_scrollable(lv_obj_3, false);
        lv_obj_set_style_bg_opa(lv_obj_3, 0, 0);
        lv_obj_set_style_border_width(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_3, 0, 0);
        lv_obj_remove_theme(lv_obj_3, LV_PART_MAIN);
        lv_obj_t * lv_obj_4 = lv_obj_create(lv_obj_3);
        lv_obj_set_width(lv_obj_4, 78);
        lv_obj_set_height(lv_obj_4, 42);
        lv_obj_set_align(lv_obj_4, LV_ALIGN_LEFT_MID);
        lv_obj_set_scrollable(lv_obj_4, false);
        lv_obj_set_style_bg_color(lv_obj_4, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_4, 255, 0);
        lv_obj_set_style_border_color(lv_obj_4, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_border_width(lv_obj_4, 2, 0);
        lv_obj_set_style_radius(lv_obj_4, 8, 0);
        lv_obj_set_style_pad_all(lv_obj_4, 4, 0);
        lv_obj_remove_theme(lv_obj_4, LV_PART_MAIN);
        lv_obj_t * bat_fill_bar = lv_obj_create(lv_obj_4);
        lv_obj_set_name(bat_fill_bar, "bat_fill_bar");
        lv_obj_set_width(bat_fill_bar, lv_pct(84));
        lv_obj_set_height(bat_fill_bar, lv_pct(100));
        lv_obj_set_align(bat_fill_bar, LV_ALIGN_LEFT_MID);
        lv_obj_set_scrollable(bat_fill_bar, false);
        lv_obj_set_style_bg_color(bat_fill_bar, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_bg_opa(bat_fill_bar, 255, 0);
        lv_obj_set_style_border_width(bat_fill_bar, 0, 0);
        lv_obj_set_style_radius(bat_fill_bar, 4, 0);
        lv_obj_remove_theme(bat_fill_bar, LV_PART_MAIN);

        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_3);
        lv_obj_set_width(lv_obj_5, 5);
        lv_obj_set_height(lv_obj_5, 16);
        lv_obj_set_align(lv_obj_5, LV_ALIGN_RIGHT_MID);
        lv_obj_set_scrollable(lv_obj_5, false);
        lv_obj_set_style_bg_color(lv_obj_5, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_bg_opa(lv_obj_5, 255, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_set_style_radius(lv_obj_5, 2, 0);
        lv_obj_remove_theme(lv_obj_5, LV_PART_MAIN);

        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_2);
        lv_obj_set_height(lv_obj_6, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_6, false);
        lv_obj_set_style_flex_grow(lv_obj_6, 1, 0);
        lv_obj_set_style_bg_opa(lv_obj_6, 0, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_6, 4, 0);
        lv_obj_set_style_layout(lv_obj_6, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_6, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lbl_bat_percent = lv_label_create(lv_obj_6);
        lv_obj_set_name(lbl_bat_percent, "lbl_bat_percent");
        lv_label_set_text(lbl_bat_percent, "84%");
        lv_obj_set_style_text_color(lbl_bat_percent, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lbl_bat_status = lv_label_create(lv_obj_6);
        lv_obj_set_name(lbl_bat_status, "lbl_bat_status");
        lv_label_set_text(lbl_bat_status, "Charging - USB-C (5V)");
        lv_obj_set_style_text_color(lbl_bat_status, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lbl_bat_remain = lv_label_create(lv_obj_6);
        lv_obj_set_name(lbl_bat_remain, "lbl_bat_remain");
        lv_label_set_text(lbl_bat_remain, "Est. 35 mins until full");
        lv_obj_set_style_text_color(lbl_bat_remain, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_7, lv_pct(100));
        lv_obj_set_height(lv_obj_7, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_7, false);
        lv_obj_set_style_bg_opa(lv_obj_7, 0, 0);
        lv_obj_set_style_border_width(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_7, 8, 0);
        lv_obj_set_style_layout(lv_obj_7, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_7, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * lv_obj_8 = lv_obj_create(lv_obj_7);
        lv_obj_set_height(lv_obj_8, 54);
        lv_obj_set_style_flex_grow(lv_obj_8, 1, 0);
        lv_obj_set_scrollable(lv_obj_8, false);
        lv_obj_set_style_bg_color(lv_obj_8, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_8, 255, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_set_style_radius(lv_obj_8, 50, 0);
        lv_obj_set_style_pad_top(lv_obj_8, 6, 0);
        lv_obj_set_style_pad_bottom(lv_obj_8, 6, 0);
        lv_obj_remove_theme(lv_obj_8, LV_PART_MAIN);
        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_8);
        lv_obj_set_width(lv_label_0, lv_pct(100));
        lv_obj_set_align(lv_label_0, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_0, "Voltage");
        lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_bat_volt = lv_label_create(lv_obj_8);
        lv_obj_set_name(lbl_bat_volt, "lbl_bat_volt");
        lv_obj_set_width(lbl_bat_volt, lv_pct(100));
        lv_obj_set_align(lbl_bat_volt, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lbl_bat_volt, "4.12 V");
        lv_obj_set_style_text_align(lbl_bat_volt, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_bat_volt, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_7);
        lv_obj_set_height(lv_obj_9, 54);
        lv_obj_set_style_flex_grow(lv_obj_9, 1, 0);
        lv_obj_set_scrollable(lv_obj_9, false);
        lv_obj_set_style_bg_color(lv_obj_9, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_9, 255, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_radius(lv_obj_9, 50, 0);
        lv_obj_set_style_pad_top(lv_obj_9, 6, 0);
        lv_obj_set_style_pad_bottom(lv_obj_9, 6, 0);
        lv_obj_remove_theme(lv_obj_9, LV_PART_MAIN);
        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_9);
        lv_obj_set_width(lv_label_1, lv_pct(100));
        lv_obj_set_align(lv_label_1, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_1, "Current");
        lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_bat_curr = lv_label_create(lv_obj_9);
        lv_obj_set_name(lbl_bat_curr, "lbl_bat_curr");
        lv_obj_set_width(lbl_bat_curr, lv_pct(100));
        lv_obj_set_align(lbl_bat_curr, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lbl_bat_curr, "+650 mA");
        lv_obj_set_style_text_align(lbl_bat_curr, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_bat_curr, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_7);
        lv_obj_set_height(lv_obj_10, 54);
        lv_obj_set_style_flex_grow(lv_obj_10, 1, 0);
        lv_obj_set_scrollable(lv_obj_10, false);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_10, 255, 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_set_style_radius(lv_obj_10, 50, 0);
        lv_obj_set_style_pad_top(lv_obj_10, 6, 0);
        lv_obj_set_style_pad_bottom(lv_obj_10, 6, 0);
        lv_obj_remove_theme(lv_obj_10, LV_PART_MAIN);
        lv_obj_t * lv_label_2 = lv_label_create(lv_obj_10);
        lv_obj_set_width(lv_label_2, lv_pct(100));
        lv_obj_set_align(lv_label_2, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_2, "Temp");
        lv_obj_set_style_text_align(lv_label_2, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_bat_temp = lv_label_create(lv_obj_10);
        lv_obj_set_name(lbl_bat_temp, "lbl_bat_temp");
        lv_obj_set_width(lbl_bat_temp, lv_pct(100));
        lv_obj_set_align(lbl_bat_temp, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lbl_bat_temp, "34.5 C");
        lv_obj_set_style_text_align(lbl_bat_temp, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_bat_temp, lv_color_hex(0xffc16e), 0);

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
        lv_obj_set_style_pad_row(lv_obj_11, 12, 0);
        lv_obj_set_style_layout(lv_obj_11, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_11, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_12 = lv_obj_create(lv_obj_11);
        lv_obj_set_width(lv_obj_12, lv_pct(100));
        lv_obj_set_height(lv_obj_12, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_12, false);
        lv_obj_set_style_bg_opa(lv_obj_12, 0, 0);
        lv_obj_set_style_border_width(lv_obj_12, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_12, 0, 0);
        lv_obj_set_style_layout(lv_obj_12, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_12, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_12, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lv_label_3 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_3, "Power Profile");
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lbl_pwr_freq = lv_label_create(lv_obj_12);
        lv_obj_set_name(lbl_pwr_freq, "lbl_pwr_freq");
        lv_label_set_text(lbl_pwr_freq, "CPU: 360 MHz");
        lv_obj_set_style_text_color(lbl_pwr_freq, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_13 = lv_obj_create(lv_obj_11);
        lv_obj_set_width(lv_obj_13, lv_pct(100));
        lv_obj_set_height(lv_obj_13, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_13, false);
        lv_obj_set_style_bg_opa(lv_obj_13, 0, 0);
        lv_obj_set_style_border_width(lv_obj_13, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_13, 10, 0);
        lv_obj_set_style_layout(lv_obj_13, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_13, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_pwr_save = lv_button_create(lv_obj_13);
        lv_obj_set_name(btn_pwr_save, "btn_pwr_save");
        lv_obj_set_height(btn_pwr_save, 54);
        lv_obj_set_style_flex_grow(btn_pwr_save, 1, 0);
        lv_obj_set_style_bg_color(btn_pwr_save, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_pwr_save, 255, 0);
        lv_obj_set_style_border_color(btn_pwr_save, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_pwr_save, 1, 0);
        lv_obj_set_style_radius(btn_pwr_save, 50, 0);
        lv_obj_set_style_pad_top(btn_pwr_save, 6, 0);
        lv_obj_set_style_pad_bottom(btn_pwr_save, 6, 0);
        lv_obj_set_style_shadow_color(btn_pwr_save, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_pwr_save, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_pwr_save, 4, 0);
        lv_obj_set_style_shadow_opa(btn_pwr_save, 120, 0);
        lv_obj_remove_theme(btn_pwr_save, LV_PART_MAIN);
        lv_obj_remove_theme(btn_pwr_save, LV_STATE_PRESSED);
        lv_obj_add_style(btn_pwr_save, &bat_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_4 = lv_label_create(btn_pwr_save);
        lv_obj_set_width(lv_label_4, lv_pct(100));
        lv_obj_set_align(lv_label_4, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_4, "Eco");
        lv_obj_set_style_text_align(lv_label_4, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_clickable(lv_label_4, false);
        lv_obj_set_scrollable(lv_label_4, false);

        lv_obj_t * lv_label_5 = lv_label_create(btn_pwr_save);
        lv_obj_set_width(lv_label_5, lv_pct(100));
        lv_obj_set_align(lv_label_5, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lv_label_5, "160 MHz");
        lv_obj_set_style_text_align(lv_label_5, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_5, false);
        lv_obj_set_scrollable(lv_label_5, false);

        lv_obj_t * btn_pwr_bal = lv_button_create(lv_obj_13);
        lv_obj_set_name(btn_pwr_bal, "btn_pwr_bal");
        lv_obj_set_height(btn_pwr_bal, 54);
        lv_obj_set_style_flex_grow(btn_pwr_bal, 1, 0);
        lv_obj_set_style_bg_color(btn_pwr_bal, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_pwr_bal, 255, 0);
        lv_obj_set_style_border_width(btn_pwr_bal, 1, 0);
        lv_obj_set_style_radius(btn_pwr_bal, 50, 0);
        lv_obj_set_style_pad_top(btn_pwr_bal, 6, 0);
        lv_obj_set_style_pad_bottom(btn_pwr_bal, 6, 0);
        lv_obj_set_style_shadow_color(btn_pwr_bal, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_pwr_bal, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_pwr_bal, 4, 0);
        lv_obj_set_style_shadow_opa(btn_pwr_bal, 120, 0);
        lv_obj_set_style_border_color(btn_pwr_bal, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(btn_pwr_bal, 85, 0);
        lv_obj_remove_theme(btn_pwr_bal, LV_PART_MAIN);
        lv_obj_remove_theme(btn_pwr_bal, LV_STATE_PRESSED);
        lv_obj_add_style(btn_pwr_bal, &bat_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_6 = lv_label_create(btn_pwr_bal);
        lv_obj_set_width(lv_label_6, lv_pct(100));
        lv_obj_set_align(lv_label_6, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_6, "Balanced");
        lv_obj_set_style_text_align(lv_label_6, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_6, false);
        lv_obj_set_scrollable(lv_label_6, false);

        lv_obj_t * lv_label_7 = lv_label_create(btn_pwr_bal);
        lv_obj_set_width(lv_label_7, lv_pct(100));
        lv_obj_set_align(lv_label_7, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lv_label_7, "360 MHz");
        lv_obj_set_style_text_align(lv_label_7, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_7, false);
        lv_obj_set_scrollable(lv_label_7, false);

        lv_obj_t * btn_pwr_perf = lv_button_create(lv_obj_13);
        lv_obj_set_name(btn_pwr_perf, "btn_pwr_perf");
        lv_obj_set_height(btn_pwr_perf, 54);
        lv_obj_set_style_flex_grow(btn_pwr_perf, 1, 0);
        lv_obj_set_style_bg_color(btn_pwr_perf, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_pwr_perf, 255, 0);
        lv_obj_set_style_border_color(btn_pwr_perf, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_pwr_perf, 1, 0);
        lv_obj_set_style_radius(btn_pwr_perf, 50, 0);
        lv_obj_set_style_pad_top(btn_pwr_perf, 6, 0);
        lv_obj_set_style_pad_bottom(btn_pwr_perf, 6, 0);
        lv_obj_set_style_shadow_color(btn_pwr_perf, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_pwr_perf, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_pwr_perf, 4, 0);
        lv_obj_set_style_shadow_opa(btn_pwr_perf, 120, 0);
        lv_obj_remove_theme(btn_pwr_perf, LV_PART_MAIN);
        lv_obj_remove_theme(btn_pwr_perf, LV_STATE_PRESSED);
        lv_obj_add_style(btn_pwr_perf, &bat_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_8 = lv_label_create(btn_pwr_perf);
        lv_obj_set_width(lv_label_8, lv_pct(100));
        lv_obj_set_align(lv_label_8, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_8, "Turbo");
        lv_obj_set_style_text_align(lv_label_8, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0xffc16e), 0);
        lv_obj_set_clickable(lv_label_8, false);
        lv_obj_set_scrollable(lv_label_8, false);

        lv_obj_t * lv_label_9 = lv_label_create(btn_pwr_perf);
        lv_obj_set_width(lv_label_9, lv_pct(100));
        lv_obj_set_align(lv_label_9, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lv_label_9, "400 MHz");
        lv_obj_set_style_text_align(lv_label_9, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_9, false);
        lv_obj_set_scrollable(lv_label_9, false);

        lv_obj_t * lv_obj_14 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_14, lv_pct(100));
        lv_obj_set_height(lv_obj_14, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_14, false);
        lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_14, 255, 0);
        lv_obj_set_style_border_color(lv_obj_14, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_14, 1, 0);
        lv_obj_set_style_radius(lv_obj_14, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_14, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_14, 10, 0);
        lv_obj_set_style_layout(lv_obj_14, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_14, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_14);
        lv_obj_set_width(lv_obj_15, lv_pct(100));
        lv_obj_set_height(lv_obj_15, 30);
        lv_obj_set_scrollable(lv_obj_15, false);
        lv_obj_set_style_bg_opa(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_t * lv_label_10 = lv_label_create(lv_obj_15);
        lv_obj_set_align(lv_label_10, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_10, "Show Battery Percentage");
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * sw_bat_pct = lv_switch_create(lv_obj_15);
        lv_obj_set_name(sw_bat_pct, "sw_bat_pct");
        lv_obj_set_align(sw_bat_pct, LV_ALIGN_RIGHT_MID);
        lv_obj_set_width(sw_bat_pct, 52);
        lv_obj_set_height(sw_bat_pct, 26);
        lv_obj_set_checked(sw_bat_pct, true);
        lv_obj_set_style_bg_color(sw_bat_pct, lv_color_hex(0x263852), 0);
        lv_obj_set_style_bg_opa(sw_bat_pct, 255, 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(lv_obj_14);
        lv_obj_set_width(lv_obj_16, lv_pct(100));
        lv_obj_set_height(lv_obj_16, 1);
        lv_obj_set_style_bg_color(lv_obj_16, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_16, 0, 0);

        lv_obj_t * lv_obj_17 = lv_obj_create(lv_obj_14);
        lv_obj_set_width(lv_obj_17, lv_pct(100));
        lv_obj_set_height(lv_obj_17, 30);
        lv_obj_set_scrollable(lv_obj_17, false);
        lv_obj_set_style_bg_opa(lv_obj_17, 0, 0);
        lv_obj_set_style_border_width(lv_obj_17, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_17, 0, 0);
        lv_obj_t * lv_label_11 = lv_label_create(lv_obj_17);
        lv_obj_set_align(lv_label_11, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_11, "Auto Eco Mode below 20%");
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * sw_bat_auto_eco = lv_switch_create(lv_obj_17);
        lv_obj_set_name(sw_bat_auto_eco, "sw_bat_auto_eco");
        lv_obj_set_align(sw_bat_auto_eco, LV_ALIGN_RIGHT_MID);
        lv_obj_set_width(sw_bat_auto_eco, 52);
        lv_obj_set_height(sw_bat_auto_eco, 26);
        lv_obj_set_checked(sw_bat_auto_eco, true);
        lv_obj_set_style_bg_color(sw_bat_auto_eco, lv_color_hex(0x263852), 0);
        lv_obj_set_style_bg_opa(sw_bat_auto_eco, 255, 0);

        lv_obj_t * lv_tabview_tab_1 = lv_tabview_add_tab(battery_tabview, " Power Rails");
        lv_obj_set_scrollable(lv_tabview_tab_1, false);
        lv_obj_set_style_layout(lv_tabview_tab_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_1, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_1, 12, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_1, 12, 0);
        lv_obj_t * lv_obj_18 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_18, lv_pct(100));
        lv_obj_set_height(lv_obj_18, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_18, false);
        lv_obj_set_style_bg_color(lv_obj_18, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_18, 255, 0);
        lv_obj_set_style_border_color(lv_obj_18, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_18, 1, 0);
        lv_obj_set_style_radius(lv_obj_18, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_18, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_18, 8, 0);
        lv_obj_set_style_layout(lv_obj_18, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_18, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_12 = lv_label_create(lv_obj_18);
        lv_label_set_text(lv_label_12, "Board Power Rails - LDO");
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_19 = lv_obj_create(lv_obj_18);
        lv_obj_set_width(lv_obj_19, lv_pct(100));
        lv_obj_set_height(lv_obj_19, 38);
        lv_obj_set_scrollable(lv_obj_19, false);
        lv_obj_set_style_bg_color(lv_obj_19, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_19, 255, 0);
        lv_obj_set_style_border_width(lv_obj_19, 0, 0);
        lv_obj_set_style_radius(lv_obj_19, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_19, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_19, 16, 0);
        lv_obj_remove_theme(lv_obj_19, LV_PART_MAIN);
        lv_obj_t * lv_label_13 = lv_label_create(lv_obj_19);
        lv_obj_set_align(lv_label_13, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_13, "USB VBUS Input");
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_14 = lv_label_create(lv_obj_19);
        lv_obj_set_align(lv_label_14, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_14, "5.04 V (Active)");
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_20 = lv_obj_create(lv_obj_18);
        lv_obj_set_width(lv_obj_20, lv_pct(100));
        lv_obj_set_height(lv_obj_20, 38);
        lv_obj_set_scrollable(lv_obj_20, false);
        lv_obj_set_style_bg_color(lv_obj_20, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_20, 255, 0);
        lv_obj_set_style_border_width(lv_obj_20, 0, 0);
        lv_obj_set_style_radius(lv_obj_20, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_20, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_20, 16, 0);
        lv_obj_remove_theme(lv_obj_20, LV_PART_MAIN);
        lv_obj_t * lv_label_15 = lv_label_create(lv_obj_20);
        lv_obj_set_align(lv_label_15, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_15, "System 3V3 LDO");
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_16 = lv_label_create(lv_obj_20);
        lv_obj_set_align(lv_label_16, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_16, "3.31 V (Normal)");
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_21 = lv_obj_create(lv_obj_18);
        lv_obj_set_width(lv_obj_21, lv_pct(100));
        lv_obj_set_height(lv_obj_21, 38);
        lv_obj_set_scrollable(lv_obj_21, false);
        lv_obj_set_style_bg_color(lv_obj_21, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_21, 255, 0);
        lv_obj_set_style_border_width(lv_obj_21, 0, 0);
        lv_obj_set_style_radius(lv_obj_21, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_21, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_21, 16, 0);
        lv_obj_remove_theme(lv_obj_21, LV_PART_MAIN);
        lv_obj_t * lv_label_17 = lv_label_create(lv_obj_21);
        lv_obj_set_align(lv_label_17, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_17, "MIPI DSI / CSI Rail");
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_18 = lv_label_create(lv_obj_21);
        lv_obj_set_align(lv_label_18, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_18, "1.80 V (Enabled)");
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_22 = lv_obj_create(lv_obj_18);
        lv_obj_set_width(lv_obj_22, lv_pct(100));
        lv_obj_set_height(lv_obj_22, 38);
        lv_obj_set_scrollable(lv_obj_22, false);
        lv_obj_set_style_bg_color(lv_obj_22, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_22, 255, 0);
        lv_obj_set_style_border_width(lv_obj_22, 0, 0);
        lv_obj_set_style_radius(lv_obj_22, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_22, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_22, 16, 0);
        lv_obj_remove_theme(lv_obj_22, LV_PART_MAIN);
        lv_obj_t * lv_label_19 = lv_label_create(lv_obj_22);
        lv_obj_set_align(lv_label_19, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_19, "ESP32-P4 Core VDD");
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_20 = lv_label_create(lv_obj_22);
        lv_obj_set_align(lv_label_20, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_20, "1.10 V (360 MHz)");
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_23 = lv_obj_create(lv_obj_18);
        lv_obj_set_width(lv_obj_23, lv_pct(100));
        lv_obj_set_height(lv_obj_23, 38);
        lv_obj_set_scrollable(lv_obj_23, false);
        lv_obj_set_style_bg_color(lv_obj_23, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_23, 255, 0);
        lv_obj_set_style_border_width(lv_obj_23, 0, 0);
        lv_obj_set_style_radius(lv_obj_23, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_23, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_23, 16, 0);
        lv_obj_remove_theme(lv_obj_23, LV_PART_MAIN);
        lv_obj_t * lv_label_21 = lv_label_create(lv_obj_23);
        lv_obj_set_align(lv_label_21, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_21, "Battery ADC Sense");
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_22 = lv_label_create(lv_obj_23);
        lv_obj_set_align(lv_label_22, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_22, "ADC1_CH6 (GPIO 22)");
        lv_obj_set_style_text_color(lv_label_22, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_obj_24 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_24, lv_pct(100));
        lv_obj_set_height(lv_obj_24, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_24, false);
        lv_obj_set_style_bg_color(lv_obj_24, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_24, 255, 0);
        lv_obj_set_style_border_color(lv_obj_24, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_24, 1, 0);
        lv_obj_set_style_radius(lv_obj_24, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_24, 14, 0);
        lv_obj_set_style_pad_column(lv_obj_24, 12, 0);
        lv_obj_set_style_layout(lv_obj_24, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_24, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_sys_sleep = lv_button_create(lv_obj_24);
        lv_obj_set_name(btn_sys_sleep, "btn_sys_sleep");
        lv_obj_set_height(btn_sys_sleep, 46);
        lv_obj_set_style_flex_grow(btn_sys_sleep, 1, 0);
        lv_obj_set_style_bg_color(btn_sys_sleep, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_sys_sleep, 255, 0);
        lv_obj_set_style_border_color(btn_sys_sleep, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_sys_sleep, 1, 0);
        lv_obj_set_style_radius(btn_sys_sleep, 50, 0);
        lv_obj_set_style_shadow_color(btn_sys_sleep, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_sys_sleep, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_sys_sleep, 4, 0);
        lv_obj_set_style_shadow_opa(btn_sys_sleep, 120, 0);
        lv_obj_add_style(btn_sys_sleep, &bat_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(btn_sys_sleep, LV_PART_MAIN);
        lv_obj_remove_theme(btn_sys_sleep, LV_STATE_PRESSED);
        lv_obj_t * lv_label_23 = lv_label_create(btn_sys_sleep);
        lv_label_set_text(lv_label_23, "Deep Sleep");
        lv_obj_set_align(lv_label_23, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_23, lv_color_hex(0x54dfff), 0);
        lv_obj_set_clickable(lv_label_23, false);
        lv_obj_set_scrollable(lv_label_23, false);

        lv_obj_t * btn_sys_reboot = lv_button_create(lv_obj_24);
        lv_obj_set_name(btn_sys_reboot, "btn_sys_reboot");
        lv_obj_set_height(btn_sys_reboot, 46);
        lv_obj_set_style_flex_grow(btn_sys_reboot, 1, 0);
        lv_obj_set_style_bg_color(btn_sys_reboot, lv_color_hex(0xf07178), 0);
        lv_obj_set_style_bg_opa(btn_sys_reboot, 255, 0);
        lv_obj_set_style_border_width(btn_sys_reboot, 1, 0);
        lv_obj_set_style_radius(btn_sys_reboot, 50, 0);
        lv_obj_set_style_shadow_color(btn_sys_reboot, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_sys_reboot, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_sys_reboot, 4, 0);
        lv_obj_set_style_shadow_opa(btn_sys_reboot, 120, 0);
        lv_obj_set_style_border_color(btn_sys_reboot, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(btn_sys_reboot, 85, 0);
        lv_obj_add_style(btn_sys_reboot, &bat_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(btn_sys_reboot, LV_PART_MAIN);
        lv_obj_remove_theme(btn_sys_reboot, LV_STATE_PRESSED);
        lv_obj_t * lv_label_24 = lv_label_create(btn_sys_reboot);
        lv_label_set_text(lv_label_24, "Restart System");
        lv_obj_set_align(lv_label_24, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_24, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_24, false);
        lv_obj_set_scrollable(lv_label_24, false);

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

