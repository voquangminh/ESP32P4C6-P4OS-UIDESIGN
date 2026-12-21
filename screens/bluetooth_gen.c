/**
 * @file bluetooth_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "bluetooth_gen.h"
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

lv_obj_t * bluetooth_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t bluetooth_tab_checked;
    static lv_style_t bluetooth_btn_press;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&bluetooth_tab_checked);
        lv_style_init(&bluetooth_btn_press);

        lv_style_set_text_color(&bluetooth_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_color(&bluetooth_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_width(&bluetooth_tab_checked, 3);
        lv_style_set_border_side(&bluetooth_tab_checked, LV_BORDER_SIDE_BOTTOM);
        lv_style_set_opa(&bluetooth_btn_press, 180);
        lv_style_set_translate_y(&bluetooth_btn_press, 2);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "bluetooth_#");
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
        lv_obj_t * bt_tabview = lv_tabview_create(lv_obj_0);
        lv_obj_set_name(bt_tabview, "bt_tabview");
        lv_obj_set_width(bt_tabview, lv_pct(100));
        lv_obj_set_height(bt_tabview, lv_pct(100));
        lv_tabview_set_tab_bar_position(bt_tabview, LV_DIR_TOP);
        lv_obj_set_style_bg_color(bt_tabview, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(bt_tabview, 255, 0);
        lv_obj_set_style_radius(bt_tabview, 14, 0);
        lv_obj_set_style_clip_corner(bt_tabview, true, 0);
        lv_obj_set_style_border_color(bt_tabview, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(bt_tabview, 1, 0);
        lv_obj_t * lv_tabview_tab_bar_0 = lv_tabview_get_tab_bar(bt_tabview);
        lv_obj_set_style_bg_color(lv_tabview_tab_bar_0, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_tabview_tab_bar_0, 255, 0);
        lv_obj_set_style_text_color(lv_tabview_tab_bar_0, lv_color_hex(0x8ea4b8), 0);
        lv_obj_add_style(lv_tabview_tab_bar_0, &bluetooth_tab_checked, LV_STATE_CHECKED);
        lv_obj_t * lv_tabview_tab_0 = lv_tabview_add_tab(bt_tabview, " Discover");
        lv_obj_set_style_layout(lv_tabview_tab_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_0, 10, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_0, 10, 0);
        lv_obj_t * lv_obj_1 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_1, lv_pct(100));
        lv_obj_set_height(lv_obj_1, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_1, false);
        lv_obj_set_style_bg_opa(lv_obj_1, 0, 0);
        lv_obj_set_style_border_width(lv_obj_1, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_1, 0, 0);
        lv_obj_set_style_layout(lv_obj_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_1, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_1, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_1, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_2 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_2, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_2, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_2, false);
        lv_obj_set_style_bg_opa(lv_obj_2, 0, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_2, 10, 0);
        lv_obj_set_style_layout(lv_obj_2, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_2, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_2, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * sw_bt_enable = lv_switch_create(lv_obj_2);
        lv_obj_set_name(sw_bt_enable, "sw_bt_enable");
        lv_obj_set_width(sw_bt_enable, 54);
        lv_obj_set_height(sw_bt_enable, 28);
        lv_obj_set_checked(sw_bt_enable, true);
        lv_obj_set_style_bg_color(sw_bt_enable, lv_color_hex(0x263852), 0);
        lv_obj_set_style_bg_opa(sw_bt_enable, 255, 0);

        lv_obj_t * lbl_bt_sw = lv_label_create(lv_obj_2);
        lv_obj_set_name(lbl_bt_sw, "lbl_bt_sw");
        lv_label_set_text(lbl_bt_sw, "Bluetooth ON");
        lv_obj_set_style_text_color(lbl_bt_sw, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_3, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_3, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_3, false);
        lv_obj_set_style_bg_opa(lv_obj_3, 0, 0);
        lv_obj_set_style_border_width(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_3, 10, 0);
        lv_obj_set_style_layout(lv_obj_3, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_3, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_3, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * spinner_6 = lv_spinner_create(lv_obj_3);
        lv_obj_set_name(spinner_6, "spinner_6");
        lv_obj_set_width(spinner_6, 28);
        lv_obj_set_height(spinner_6, 28);
        lv_obj_set_scrollable(spinner_6, false);
        lv_obj_set_style_bg_color(spinner_6, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(spinner_6, 0, 0);
        lv_obj_set_style_radius(spinner_6, 50, 0);

        lv_obj_t * btn_bt_scan = lv_button_create(lv_obj_3);
        lv_obj_set_name(btn_bt_scan, "btn_bt_scan");
        lv_obj_set_width(btn_bt_scan, 100);
        lv_obj_set_height(btn_bt_scan, 36);
        lv_obj_set_style_radius(btn_bt_scan, 18, 0);
        lv_obj_set_style_bg_color(btn_bt_scan, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_bt_scan, 1, 0);
        lv_obj_set_style_shadow_color(btn_bt_scan, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_bt_scan, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_bt_scan, 4, 0);
        lv_obj_set_style_shadow_opa(btn_bt_scan, 120, 0);
        lv_obj_set_style_border_color(btn_bt_scan, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(btn_bt_scan, 85, 0);
        lv_obj_add_style(btn_bt_scan, &bluetooth_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_0 = lv_label_create(btn_bt_scan);
        lv_label_set_text(lv_label_0, "Scan");
        lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_0, false);
        lv_obj_set_scrollable(lv_label_0, false);

        lv_obj_t * lv_obj_4 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_4, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_4, 1, 0);
        lv_obj_set_scrollable(lv_obj_4, false);
        lv_obj_set_style_bg_color(lv_obj_4, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_border_color(lv_obj_4, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_4, 1, 0);
        lv_obj_set_style_radius(lv_obj_4, 12, 0);
        lv_obj_set_style_pad_all(lv_obj_4, 10, 0);
        lv_obj_set_style_layout(lv_obj_4, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_4, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_row(lv_obj_4, 10, 0);
        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_4);
        lv_obj_set_width(lv_obj_5, lv_pct(100));
        lv_obj_set_height(lv_obj_5, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_5, false);
        lv_obj_set_style_bg_opa(lv_obj_5, 0, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_5, 0, 0);
        lv_obj_set_style_layout(lv_obj_5, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_5, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_row(lv_obj_5, 6, 0);
        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_6, lv_pct(100));
        lv_obj_set_height(lv_obj_6, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_6, false);
        lv_obj_set_style_bg_opa(lv_obj_6, 0, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_left(lv_obj_6, 4, 0);
        lv_obj_set_style_pad_right(lv_obj_6, 4, 0);
        lv_obj_set_style_layout(lv_obj_6, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_6, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_6, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_6);
        lv_label_set_text(lv_label_1, "Connected Device");
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_bt_conn_status = lv_label_create(lv_obj_6);
        lv_obj_set_name(lbl_bt_conn_status, "lbl_bt_conn_status");
        lv_label_set_text(lbl_bt_conn_status, "Connected");
        lv_obj_set_style_text_color(lbl_bt_conn_status, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * card_connected_bt = lv_obj_create(lv_obj_5);
        lv_obj_set_name(card_connected_bt, "card_connected_bt");
        lv_obj_set_width(card_connected_bt, lv_pct(100));
        lv_obj_set_height(card_connected_bt, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(card_connected_bt, false);
        lv_obj_set_style_bg_color(card_connected_bt, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_border_color(card_connected_bt, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_border_width(card_connected_bt, 1, 0);
        lv_obj_set_style_radius(card_connected_bt, 14, 0);
        lv_obj_set_style_pad_top(card_connected_bt, 8, 0);
        lv_obj_set_style_pad_bottom(card_connected_bt, 8, 0);
        lv_obj_set_style_pad_left(card_connected_bt, 12, 0);
        lv_obj_set_style_pad_right(card_connected_bt, 12, 0);
        lv_obj_set_style_pad_column(card_connected_bt, 10, 0);
        lv_obj_set_style_layout(card_connected_bt, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(card_connected_bt, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(card_connected_bt, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * dot_conn_bt = lv_obj_create(card_connected_bt);
        lv_obj_set_name(dot_conn_bt, "dot_conn_bt");
        lv_obj_set_width(dot_conn_bt, 30);
        lv_obj_set_height(dot_conn_bt, 30);
        lv_obj_set_scrollable(dot_conn_bt, false);
        lv_obj_set_style_bg_color(dot_conn_bt, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_border_width(dot_conn_bt, 0, 0);
        lv_obj_set_style_radius(dot_conn_bt, 15, 0);
        lv_obj_t * lv_label_2 = lv_label_create(dot_conn_bt);
        lv_label_set_text(lv_label_2, "");
        lv_obj_set_align(lv_label_2, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0x07131d), 0);

        lv_obj_t * lv_obj_7 = lv_obj_create(card_connected_bt);
        lv_obj_set_height(lv_obj_7, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_7, false);
        lv_obj_set_style_flex_grow(lv_obj_7, 1, 0);
        lv_obj_set_style_bg_opa(lv_obj_7, 0, 0);
        lv_obj_set_style_border_width(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_7, 0, 0);
        lv_obj_set_style_layout(lv_obj_7, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_7, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_row(lv_obj_7, 2, 0);
        lv_obj_t * lbl_bt_conn_name = lv_label_create(lv_obj_7);
        lv_obj_set_name(lbl_bt_conn_name, "lbl_bt_conn_name");
        lv_obj_set_width(lbl_bt_conn_name, lv_pct(100));
        lv_label_set_long_mode(lbl_bt_conn_name, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lbl_bt_conn_name, "AirPods Pro");
        lv_obj_set_style_text_color(lbl_bt_conn_name, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lbl_bt_conn_info = lv_label_create(lv_obj_7);
        lv_obj_set_name(lbl_bt_conn_info, "lbl_bt_conn_info");
        lv_obj_set_width(lbl_bt_conn_info, lv_pct(100));
        lv_label_set_long_mode(lbl_bt_conn_info, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lbl_bt_conn_info, "28:11:A5:89:4C:02  -48 dBm  Audio");
        lv_obj_set_style_text_color(lbl_bt_conn_info, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lbl_bt_conn_rssi = lv_label_create(card_connected_bt);
        lv_obj_set_name(lbl_bt_conn_rssi, "lbl_bt_conn_rssi");
        lv_label_set_text(lbl_bt_conn_rssi, "-48 dBm");
        lv_obj_set_style_text_color(lbl_bt_conn_rssi, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_8 = lv_obj_create(lv_obj_4);
        lv_obj_set_width(lv_obj_8, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_8, 1, 0);
        lv_obj_set_scrollable(lv_obj_8, false);
        lv_obj_set_style_bg_opa(lv_obj_8, 0, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_8, 0, 0);
        lv_obj_set_style_layout(lv_obj_8, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_8, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_row(lv_obj_8, 6, 0);
        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_8);
        lv_obj_set_width(lv_obj_9, lv_pct(100));
        lv_obj_set_height(lv_obj_9, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_9, false);
        lv_obj_set_style_bg_opa(lv_obj_9, 0, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_pad_left(lv_obj_9, 4, 0);
        lv_obj_set_style_pad_right(lv_obj_9, 4, 0);
        lv_obj_set_style_layout(lv_obj_9, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_9, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_9, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lv_label_3 = lv_label_create(lv_obj_9);
        lv_label_set_text(lv_label_3, "Other Devices");
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_4 = lv_label_create(lv_obj_9);
        lv_label_set_text(lv_label_4, "Auto-sort 5s");
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0x54dfff), 0);

        lv_obj_t * list_other_bt = lv_obj_create(lv_obj_8);
        lv_obj_set_name(list_other_bt, "list_other_bt");
        lv_obj_set_width(list_other_bt, lv_pct(100));
        lv_obj_set_style_flex_grow(list_other_bt, 1, 0);
        lv_obj_set_scrollable(list_other_bt, true);
        lv_obj_set_scrollbar_mode(list_other_bt, LV_SCROLLBAR_MODE_AUTO);
        lv_obj_set_style_bg_opa(list_other_bt, 0, 0);
        lv_obj_set_style_border_width(list_other_bt, 0, 0);
        lv_obj_set_style_pad_all(list_other_bt, 0, 0);
        lv_obj_set_style_layout(list_other_bt, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(list_other_bt, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_row(list_other_bt, 6, 0);
        lv_obj_t * bt_item_0 = lv_obj_create(list_other_bt);
        lv_obj_set_name(bt_item_0, "bt_item_0");
        lv_obj_set_width(bt_item_0, lv_pct(100));
        lv_obj_set_height(bt_item_0, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(bt_item_0, false);
        lv_obj_set_style_bg_color(bt_item_0, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_border_color(bt_item_0, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(bt_item_0, 1, 0);
        lv_obj_set_style_radius(bt_item_0, 14, 0);
        lv_obj_set_style_pad_top(bt_item_0, 6, 0);
        lv_obj_set_style_pad_bottom(bt_item_0, 6, 0);
        lv_obj_set_style_pad_left(bt_item_0, 12, 0);
        lv_obj_set_style_pad_right(bt_item_0, 12, 0);
        lv_obj_set_style_pad_column(bt_item_0, 10, 0);
        lv_obj_set_style_layout(bt_item_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(bt_item_0, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(bt_item_0, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_10 = lv_obj_create(bt_item_0);
        lv_obj_set_width(lv_obj_10, 28);
        lv_obj_set_height(lv_obj_10, 28);
        lv_obj_set_scrollable(lv_obj_10, false);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_set_style_radius(lv_obj_10, 14, 0);
        lv_obj_t * lv_label_5 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_5, "");
        lv_obj_set_align(lv_label_5, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0x07131d), 0);

        lv_obj_t * lv_obj_11 = lv_obj_create(bt_item_0);
        lv_obj_set_height(lv_obj_11, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_11, false);
        lv_obj_set_style_flex_grow(lv_obj_11, 1, 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 0, 0);
        lv_obj_set_style_border_width(lv_obj_11, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_11, 0, 0);
        lv_obj_set_style_layout(lv_obj_11, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_11, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_row(lv_obj_11, 2, 0);
        lv_obj_t * lv_label_6 = lv_label_create(lv_obj_11);
        lv_obj_set_width(lv_label_6, lv_pct(100));
        lv_label_set_long_mode(lv_label_6, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lv_label_6, "JBL Flip 6");
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_label_7 = lv_label_create(lv_obj_11);
        lv_obj_set_width(lv_label_7, lv_pct(100));
        lv_label_set_long_mode(lv_label_7, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lv_label_7, "F8:DF:15:32:7B:9A  -56 dBm  Speaker");
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_8 = lv_label_create(bt_item_0);
        lv_label_set_text(lv_label_8, "-56 dBm");
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0x54dfff), 0);

        lv_obj_t * bt_item_1 = lv_obj_create(list_other_bt);
        lv_obj_set_name(bt_item_1, "bt_item_1");
        lv_obj_set_width(bt_item_1, lv_pct(100));
        lv_obj_set_height(bt_item_1, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(bt_item_1, false);
        lv_obj_set_style_bg_color(bt_item_1, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_border_color(bt_item_1, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(bt_item_1, 1, 0);
        lv_obj_set_style_radius(bt_item_1, 14, 0);
        lv_obj_set_style_pad_top(bt_item_1, 6, 0);
        lv_obj_set_style_pad_bottom(bt_item_1, 6, 0);
        lv_obj_set_style_pad_left(bt_item_1, 12, 0);
        lv_obj_set_style_pad_right(bt_item_1, 12, 0);
        lv_obj_set_style_pad_column(bt_item_1, 10, 0);
        lv_obj_set_style_layout(bt_item_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(bt_item_1, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(bt_item_1, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_12 = lv_obj_create(bt_item_1);
        lv_obj_set_width(lv_obj_12, 28);
        lv_obj_set_height(lv_obj_12, 28);
        lv_obj_set_scrollable(lv_obj_12, false);
        lv_obj_set_style_bg_color(lv_obj_12, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_12, 0, 0);
        lv_obj_set_style_radius(lv_obj_12, 14, 0);
        lv_obj_t * lv_label_9 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_9, "");
        lv_obj_set_align(lv_label_9, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_obj_13 = lv_obj_create(bt_item_1);
        lv_obj_set_height(lv_obj_13, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_13, false);
        lv_obj_set_style_flex_grow(lv_obj_13, 1, 0);
        lv_obj_set_style_bg_opa(lv_obj_13, 0, 0);
        lv_obj_set_style_border_width(lv_obj_13, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 0, 0);
        lv_obj_set_style_layout(lv_obj_13, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_13, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_row(lv_obj_13, 2, 0);
        lv_obj_t * lv_label_10 = lv_label_create(lv_obj_13);
        lv_obj_set_width(lv_label_10, lv_pct(100));
        lv_label_set_long_mode(lv_label_10, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lv_label_10, "Logitech MX Master 3");
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_label_11 = lv_label_create(lv_obj_13);
        lv_obj_set_width(lv_label_11, lv_pct(100));
        lv_label_set_long_mode(lv_label_11, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lv_label_11, "C4:9D:ED:11:88:4F  -68 dBm  HID");
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_12 = lv_label_create(bt_item_1);
        lv_label_set_text(lv_label_12, "-68 dBm");
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * bt_item_2 = lv_obj_create(list_other_bt);
        lv_obj_set_name(bt_item_2, "bt_item_2");
        lv_obj_set_width(bt_item_2, lv_pct(100));
        lv_obj_set_height(bt_item_2, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(bt_item_2, false);
        lv_obj_set_style_bg_color(bt_item_2, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_border_color(bt_item_2, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(bt_item_2, 1, 0);
        lv_obj_set_style_radius(bt_item_2, 14, 0);
        lv_obj_set_style_pad_top(bt_item_2, 6, 0);
        lv_obj_set_style_pad_bottom(bt_item_2, 6, 0);
        lv_obj_set_style_pad_left(bt_item_2, 12, 0);
        lv_obj_set_style_pad_right(bt_item_2, 12, 0);
        lv_obj_set_style_pad_column(bt_item_2, 10, 0);
        lv_obj_set_style_layout(bt_item_2, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(bt_item_2, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(bt_item_2, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_14 = lv_obj_create(bt_item_2);
        lv_obj_set_width(lv_obj_14, 28);
        lv_obj_set_height(lv_obj_14, 28);
        lv_obj_set_scrollable(lv_obj_14, false);
        lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_14, 0, 0);
        lv_obj_set_style_radius(lv_obj_14, 14, 0);
        lv_obj_t * lv_label_13 = lv_label_create(lv_obj_14);
        lv_label_set_text(lv_label_13, "");
        lv_obj_set_align(lv_label_13, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_obj_15 = lv_obj_create(bt_item_2);
        lv_obj_set_height(lv_obj_15, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_15, false);
        lv_obj_set_style_flex_grow(lv_obj_15, 1, 0);
        lv_obj_set_style_bg_opa(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_set_style_layout(lv_obj_15, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_15, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_row(lv_obj_15, 2, 0);
        lv_obj_t * lv_label_14 = lv_label_create(lv_obj_15);
        lv_obj_set_width(lv_label_14, lv_pct(100));
        lv_label_set_long_mode(lv_label_14, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lv_label_14, "Mi Smart Band 8");
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_label_15 = lv_label_create(lv_obj_15);
        lv_obj_set_width(lv_label_15, lv_pct(100));
        lv_label_set_long_mode(lv_label_15, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lv_label_15, "E2:4A:77:09:BC:12  -79 dBm  BLE");
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_16 = lv_label_create(bt_item_2);
        lv_label_set_text(lv_label_16, "-79 dBm");
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_tabview_tab_1 = lv_tabview_add_tab(bt_tabview, " Nearby");
        lv_obj_set_style_layout(lv_tabview_tab_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_1, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_1, 10, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_1, 10, 0);
        lv_obj_t * lv_obj_16 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_16, lv_pct(100));
        lv_obj_set_height(lv_obj_16, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_16, false);
        lv_obj_set_style_bg_opa(lv_obj_16, 0, 0);
        lv_obj_set_style_border_width(lv_obj_16, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_16, 0, 0);
        lv_obj_set_style_layout(lv_obj_16, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_16, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_16, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_main_place(lv_obj_16, LV_FLEX_ALIGN_END, 0);
        lv_obj_set_style_pad_column(lv_obj_16, 10, 0);
        lv_obj_t * spinner_7 = lv_spinner_create(lv_obj_16);
        lv_obj_set_name(spinner_7, "spinner_7");
        lv_obj_set_width(spinner_7, 28);
        lv_obj_set_height(spinner_7, 28);
        lv_obj_set_scrollable(spinner_7, false);
        lv_obj_set_style_bg_color(spinner_7, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(spinner_7, 0, 0);
        lv_obj_set_style_radius(spinner_7, 50, 0);

        lv_obj_t * btn_bt_radar_refresh = lv_button_create(lv_obj_16);
        lv_obj_set_name(btn_bt_radar_refresh, "btn_bt_radar_refresh");
        lv_obj_set_width(btn_bt_radar_refresh, 110);
        lv_obj_set_height(btn_bt_radar_refresh, 36);
        lv_obj_set_style_radius(btn_bt_radar_refresh, 18, 0);
        lv_obj_set_style_bg_color(btn_bt_radar_refresh, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_bt_radar_refresh, 1, 0);
        lv_obj_set_style_shadow_color(btn_bt_radar_refresh, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_bt_radar_refresh, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_bt_radar_refresh, 4, 0);
        lv_obj_set_style_shadow_opa(btn_bt_radar_refresh, 120, 0);
        lv_obj_set_style_border_color(btn_bt_radar_refresh, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(btn_bt_radar_refresh, 85, 0);
        lv_obj_add_style(btn_bt_radar_refresh, &bluetooth_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_17 = lv_label_create(btn_bt_radar_refresh);
        lv_label_set_text(lv_label_17, "Refresh");
        lv_obj_set_align(lv_label_17, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_17, false);
        lv_obj_set_scrollable(lv_label_17, false);

        lv_obj_t * lv_obj_17 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_17, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_17, 1, 0);
        lv_obj_set_scrollable(lv_obj_17, false);
        lv_obj_set_style_bg_color(lv_obj_17, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_border_color(lv_obj_17, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_17, 1, 0);
        lv_obj_set_style_radius(lv_obj_17, 12, 0);
        lv_obj_set_style_pad_all(lv_obj_17, 12, 0);
        lv_obj_set_style_layout(lv_obj_17, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_17, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_17, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_main_place(lv_obj_17, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lv_obj_18 = lv_obj_create(lv_obj_17);
        lv_obj_set_width(lv_obj_18, lv_pct(100));
        lv_obj_set_height(lv_obj_18, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_18, false);
        lv_obj_set_style_bg_opa(lv_obj_18, 0, 0);
        lv_obj_set_style_border_width(lv_obj_18, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_18, 0, 0);
        lv_obj_set_style_layout(lv_obj_18, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_18, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_18, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_18, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_label_18 = lv_label_create(lv_obj_18);
        lv_label_set_text(lv_label_18, "BLE Proximity Radar");
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lbl_bt_radar_targets = lv_label_create(lv_obj_18);
        lv_obj_set_name(lbl_bt_radar_targets, "lbl_bt_radar_targets");
        lv_label_set_text(lbl_bt_radar_targets, "4 Devices");
        lv_obj_set_style_text_color(lbl_bt_radar_targets, lv_color_hex(0x54dfff), 0);

        lv_obj_t * bt_radar_circle = lv_obj_create(lv_obj_17);
        lv_obj_set_name(bt_radar_circle, "bt_radar_circle");
        lv_obj_set_width(bt_radar_circle, 480);
        lv_obj_set_height(bt_radar_circle, 480);
        lv_obj_set_scrollable(bt_radar_circle, false);
        lv_obj_set_style_bg_color(bt_radar_circle, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(bt_radar_circle, 255, 0);
        lv_obj_set_style_border_color(bt_radar_circle, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(bt_radar_circle, 2, 0);
        lv_obj_set_style_radius(bt_radar_circle, 240, 0);
        lv_obj_set_style_clip_corner(bt_radar_circle, true, 0);
        lv_obj_set_style_pad_all(bt_radar_circle, 0, 0);
        lv_obj_t * lv_obj_19 = lv_obj_create(bt_radar_circle);
        lv_obj_set_width(lv_obj_19, 320);
        lv_obj_set_height(lv_obj_19, 320);
        lv_obj_set_align(lv_obj_19, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(lv_obj_19, false);
        lv_obj_set_style_bg_opa(lv_obj_19, 0, 0);
        lv_obj_set_style_border_color(lv_obj_19, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_19, 1, 0);
        lv_obj_set_style_radius(lv_obj_19, 160, 0);

        lv_obj_t * lv_obj_20 = lv_obj_create(bt_radar_circle);
        lv_obj_set_width(lv_obj_20, 160);
        lv_obj_set_height(lv_obj_20, 160);
        lv_obj_set_align(lv_obj_20, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(lv_obj_20, false);
        lv_obj_set_style_bg_opa(lv_obj_20, 0, 0);
        lv_obj_set_style_border_color(lv_obj_20, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_20, 1, 0);
        lv_obj_set_style_radius(lv_obj_20, 80, 0);

        lv_obj_t * lv_obj_21 = lv_obj_create(bt_radar_circle);
        lv_obj_set_width(lv_obj_21, 480);
        lv_obj_set_height(lv_obj_21, 1);
        lv_obj_set_align(lv_obj_21, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_21, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_21, 0, 0);

        lv_obj_t * lv_obj_22 = lv_obj_create(bt_radar_circle);
        lv_obj_set_width(lv_obj_22, 1);
        lv_obj_set_height(lv_obj_22, 480);
        lv_obj_set_align(lv_obj_22, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_22, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_22, 0, 0);

        lv_obj_t * bt_radar_sweep_arc = lv_arc_create(bt_radar_circle);
        lv_obj_set_name(bt_radar_sweep_arc, "bt_radar_sweep_arc");
        lv_obj_set_width(bt_radar_sweep_arc, 480);
        lv_obj_set_height(bt_radar_sweep_arc, 480);
        lv_obj_set_align(bt_radar_sweep_arc, LV_ALIGN_CENTER);
        lv_arc_set_start_angle(bt_radar_sweep_arc, 0);
        lv_arc_set_end_angle(bt_radar_sweep_arc, 45);
        lv_arc_set_bg_start_angle(bt_radar_sweep_arc, 0);
        lv_arc_set_bg_end_angle(bt_radar_sweep_arc, 360);
        lv_arc_set_rotation(bt_radar_sweep_arc, 0);
        lv_obj_set_clickable(bt_radar_sweep_arc, false);
        lv_obj_set_style_arc_width(bt_radar_sweep_arc, 240, 0);
        lv_obj_set_style_arc_color(bt_radar_sweep_arc, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_arc_opa(bt_radar_sweep_arc, 40, 0);
        lv_obj_remove_theme(bt_radar_sweep_arc, LV_PART_KNOB);
        lv_obj_remove_theme(bt_radar_sweep_arc, LV_PART_MAIN);

        lv_obj_t * bt_radar_pulse_ring = lv_obj_create(bt_radar_circle);
        lv_obj_set_name(bt_radar_pulse_ring, "bt_radar_pulse_ring");
        lv_obj_set_width(bt_radar_pulse_ring, 480);
        lv_obj_set_height(bt_radar_pulse_ring, 480);
        lv_obj_set_align(bt_radar_pulse_ring, LV_ALIGN_CENTER);
        lv_obj_set_clickable(bt_radar_pulse_ring, false);
        lv_obj_set_scrollable(bt_radar_pulse_ring, false);
        lv_obj_set_style_bg_opa(bt_radar_pulse_ring, 0, 0);
        lv_obj_set_style_border_color(bt_radar_pulse_ring, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_border_width(bt_radar_pulse_ring, 4, 0);
        lv_obj_set_style_border_opa(bt_radar_pulse_ring, 0, 0);
        lv_obj_set_style_radius(bt_radar_pulse_ring, 240, 0);
        lv_obj_set_style_transform_pivot_x(bt_radar_pulse_ring, lv_pct(50), 0);
        lv_obj_set_style_transform_pivot_y(bt_radar_pulse_ring, lv_pct(50), 0);
        lv_obj_set_style_transform_scale_x(bt_radar_pulse_ring, 16, 0);
        lv_obj_set_style_transform_scale_y(bt_radar_pulse_ring, 16, 0);

        lv_obj_t * lv_obj_23 = lv_obj_create(bt_radar_circle);
        lv_obj_set_width(lv_obj_23, 16);
        lv_obj_set_height(lv_obj_23, 16);
        lv_obj_set_align(lv_obj_23, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(lv_obj_23, false);
        lv_obj_set_style_bg_color(lv_obj_23, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_border_width(lv_obj_23, 0, 0);
        lv_obj_set_style_radius(lv_obj_23, 8, 0);

        lv_obj_t * lv_obj_24 = lv_obj_create(bt_radar_circle);
        lv_obj_set_width(lv_obj_24, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_24, LV_SIZE_CONTENT);
        lv_obj_set_x(lv_obj_24, 175);
        lv_obj_set_y(lv_obj_24, 145);
        lv_obj_set_scrollable(lv_obj_24, false);
        lv_obj_set_style_bg_opa(lv_obj_24, 0, 0);
        lv_obj_set_style_border_width(lv_obj_24, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_24, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_24, 5, 0);
        lv_obj_set_style_layout(lv_obj_24, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_24, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_24, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_25 = lv_obj_create(lv_obj_24);
        lv_obj_set_width(lv_obj_25, 12);
        lv_obj_set_height(lv_obj_25, 12);
        lv_obj_set_scrollable(lv_obj_25, false);
        lv_obj_set_style_bg_color(lv_obj_25, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_border_width(lv_obj_25, 0, 0);
        lv_obj_set_style_radius(lv_obj_25, 6, 0);

        lv_obj_t * lv_label_19 = lv_label_create(lv_obj_24);
        lv_label_set_text(lv_label_19, "-48dB");
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_26 = lv_obj_create(bt_radar_circle);
        lv_obj_set_width(lv_obj_26, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_26, LV_SIZE_CONTENT);
        lv_obj_set_x(lv_obj_26, 320);
        lv_obj_set_y(lv_obj_26, 185);
        lv_obj_set_scrollable(lv_obj_26, false);
        lv_obj_set_style_bg_opa(lv_obj_26, 0, 0);
        lv_obj_set_style_border_width(lv_obj_26, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_26, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_26, 5, 0);
        lv_obj_set_style_layout(lv_obj_26, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_26, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_26, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_27 = lv_obj_create(lv_obj_26);
        lv_obj_set_width(lv_obj_27, 12);
        lv_obj_set_height(lv_obj_27, 12);
        lv_obj_set_scrollable(lv_obj_27, false);
        lv_obj_set_style_bg_color(lv_obj_27, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(lv_obj_27, 0, 0);
        lv_obj_set_style_radius(lv_obj_27, 6, 0);

        lv_obj_t * lv_label_20 = lv_label_create(lv_obj_26);
        lv_label_set_text(lv_label_20, "-56dB");
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_28 = lv_obj_create(bt_radar_circle);
        lv_obj_set_width(lv_obj_28, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_28, LV_SIZE_CONTENT);
        lv_obj_set_x(lv_obj_28, 105);
        lv_obj_set_y(lv_obj_28, 340);
        lv_obj_set_scrollable(lv_obj_28, false);
        lv_obj_set_style_bg_opa(lv_obj_28, 0, 0);
        lv_obj_set_style_border_width(lv_obj_28, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_28, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_28, 5, 0);
        lv_obj_set_style_layout(lv_obj_28, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_28, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_28, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_29 = lv_obj_create(lv_obj_28);
        lv_obj_set_width(lv_obj_29, 12);
        lv_obj_set_height(lv_obj_29, 12);
        lv_obj_set_scrollable(lv_obj_29, false);
        lv_obj_set_style_bg_color(lv_obj_29, lv_color_hex(0xffc16e), 0);
        lv_obj_set_style_border_width(lv_obj_29, 0, 0);
        lv_obj_set_style_radius(lv_obj_29, 6, 0);

        lv_obj_t * lv_label_21 = lv_label_create(lv_obj_28);
        lv_label_set_text(lv_label_21, "-79dB");
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_obj_30 = lv_obj_create(bt_radar_circle);
        lv_obj_set_width(lv_obj_30, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_30, LV_SIZE_CONTENT);
        lv_obj_set_x(lv_obj_30, 285);
        lv_obj_set_y(lv_obj_30, 330);
        lv_obj_set_scrollable(lv_obj_30, false);
        lv_obj_set_style_bg_opa(lv_obj_30, 0, 0);
        lv_obj_set_style_border_width(lv_obj_30, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_30, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_30, 5, 0);
        lv_obj_set_style_layout(lv_obj_30, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_30, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_30, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_31 = lv_obj_create(lv_obj_30);
        lv_obj_set_width(lv_obj_31, 12);
        lv_obj_set_height(lv_obj_31, 12);
        lv_obj_set_scrollable(lv_obj_31, false);
        lv_obj_set_style_bg_color(lv_obj_31, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(lv_obj_31, 0, 0);
        lv_obj_set_style_radius(lv_obj_31, 6, 0);

        lv_obj_t * lv_label_22 = lv_label_create(lv_obj_30);
        lv_label_set_text(lv_label_22, "-68dB");
        lv_obj_set_style_text_color(lv_label_22, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_label_23 = lv_label_create(lv_obj_17);
        lv_label_set_text(lv_label_23, "Center: Very Close (-30 dBm)  •  Edge: Far (-90 dBm)");
        lv_obj_set_style_text_color(lv_label_23, lv_color_hex(0x8ea4b8), 0);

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

