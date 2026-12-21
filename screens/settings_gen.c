/**
 * @file settings_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "settings_gen.h"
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

/* Private event code for a condition trigger. One per XML element, never per
 * instance, so it cannot run away. */
static lv_event_code_t settings_event_cb_trigger_code;
/* Private event code for a condition trigger. One per XML element, never per
 * instance, so it cannot run away. */
static lv_event_code_t settings_event_cb_trigger_code_2;

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * settings_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t settings_press;
    static lv_style_t settings_row;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&settings_press);
        lv_style_init(&settings_row);

        lv_style_set_opa(&settings_press, 180);
        lv_style_set_bg_color(&settings_press, lv_color_hex(0x1e3044));
        lv_style_set_border_color(&settings_press, lv_color_hex(0x54dfff));
        lv_style_set_translate_y(&settings_press, 2);
        lv_style_set_bg_color(&settings_row, lv_color_hex(0x14212e));
        lv_style_set_bg_opa(&settings_row, 255);
        lv_style_set_border_color(&settings_row, lv_color_hex(0x263852));
        lv_style_set_border_width(&settings_row, 1);
        lv_style_set_radius(&settings_row, 16);
        lv_style_set_pad_left(&settings_row, 16);
        lv_style_set_pad_right(&settings_row, 18);
        lv_style_set_pad_top(&settings_row, 10);
        lv_style_set_pad_bottom(&settings_row, 10);
        lv_style_set_pad_column(&settings_row, 16);
        lv_style_set_layout(&settings_row, LV_LAYOUT_FLEX);
        lv_style_set_flex_flow(&settings_row, LV_FLEX_FLOW_ROW);
        lv_style_set_flex_cross_place(&settings_row, LV_FLEX_ALIGN_CENTER);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "settings_#");
        lv_obj_set_scrollbar_mode(lv_obj_0, LV_SCROLLBAR_MODE_OFF);
        lv_obj_set_scrollable(lv_obj_0, false);
        lv_obj_set_style_bg_color(lv_obj_0, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(lv_obj_0, 255, 0);
        lv_obj_set_style_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_layout(lv_obj_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_pad_all(lv_obj_0, 0, 0);
        lv_obj_set_style_text_color(lv_obj_0, lv_color_hex(0xe8f2f8), 0);

        lv_obj_remove_theme(lv_obj_0, LV_PART_MAIN);
        lv_obj_remove_theme(lv_obj_0, LV_PART_SCROLLBAR);
        lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_1, lv_pct(100));
        lv_obj_set_height(lv_obj_1, 64);
        lv_obj_set_scrollable(lv_obj_1, false);
        lv_obj_set_style_bg_opa(lv_obj_1, 0, 0);
        lv_obj_set_style_border_width(lv_obj_1, 0, 0);
        lv_obj_set_style_pad_left(lv_obj_1, 14, 0);
        lv_obj_set_style_pad_right(lv_obj_1, 14, 0);
        lv_obj_set_style_pad_top(lv_obj_1, 10, 0);
        lv_obj_set_style_pad_bottom(lv_obj_1, 6, 0);
        lv_obj_set_style_layout(lv_obj_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_1, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_1, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_main_place(lv_obj_1, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lv_obj_2 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_2, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_2, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_2, false);
        lv_obj_set_style_bg_opa(lv_obj_2, 0, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_2, 14, 0);
        lv_obj_set_style_layout(lv_obj_2, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_2, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_2, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * btn_settings_back = lv_button_create(lv_obj_2);
        lv_obj_set_name(btn_settings_back, "btn_settings_back");
        lv_obj_set_width(btn_settings_back, 44);
        lv_obj_set_height(btn_settings_back, 44);
        lv_obj_set_style_bg_color(btn_settings_back, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_settings_back, 255, 0);
        lv_obj_set_style_border_color(btn_settings_back, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_settings_back, 1, 0);
        lv_obj_set_style_radius(btn_settings_back, 50, 0);
        lv_obj_set_style_shadow_color(btn_settings_back, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_settings_back, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_settings_back, 4, 0);
        lv_obj_set_style_shadow_opa(btn_settings_back, 120, 0);
        lv_obj_remove_theme(btn_settings_back, LV_PART_MAIN);
        lv_obj_remove_theme(btn_settings_back, LV_STATE_PRESSED);
        lv_obj_add_style(btn_settings_back, &settings_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(btn_settings_back, settings_back_cb, LV_EVENT_CLICKED, NULL);
        lv_obj_t * img_arrow_left = lv_image_create(btn_settings_back);
        lv_obj_set_name(img_arrow_left, "img_arrow_left");
        lv_obj_set_width(img_arrow_left, 28);
        lv_obj_set_height(img_arrow_left, 28);
        lv_obj_set_align(img_arrow_left, LV_ALIGN_CENTER);
        lv_obj_set_style_image_recolor(img_arrow_left, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_image_recolor_opa(img_arrow_left, 255, 0);
        lv_obj_set_clickable(img_arrow_left, false);
        lv_obj_set_scrollable(img_arrow_left, false);
        lv_image_set_src(img_arrow_left, arrow_left);

        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_2);
        lv_label_set_text(lv_label_0, "Settings");
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_3, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_3, 34);
        lv_obj_set_scrollable(lv_obj_3, false);
        lv_obj_set_style_bg_color(lv_obj_3, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_3, 255, 0);
        lv_obj_set_style_border_color(lv_obj_3, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_3, 1, 0);
        lv_obj_set_style_radius(lv_obj_3, 17, 0);
        lv_obj_set_style_pad_left(lv_obj_3, 12, 0);
        lv_obj_set_style_pad_right(lv_obj_3, 12, 0);
        lv_obj_set_style_layout(lv_obj_3, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_3, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_3, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_main_place(lv_obj_3, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_remove_theme(lv_obj_3, LV_PART_MAIN);
        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_3);
        lv_label_set_text(lv_label_1, "P4-C6 OS");
        lv_obj_set_align(lv_label_1, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0x54dfff), 0);

        lv_obj_t * settings_list = lv_obj_create(lv_obj_0);
        lv_obj_set_name(settings_list, "settings_list");
        lv_obj_set_width(settings_list, lv_pct(100));
        lv_obj_set_style_flex_grow(settings_list, 1, 0);
        lv_obj_set_scrollable(settings_list, true);
        lv_obj_set_style_bg_opa(settings_list, 0, 0);
        lv_obj_set_style_border_width(settings_list, 0, 0);
        lv_obj_set_style_pad_all(settings_list, 14, 0);
        lv_obj_set_style_pad_row(settings_list, 10, 0);
        lv_obj_set_style_layout(settings_list, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(settings_list, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_remove_theme(settings_list, LV_PART_MAIN);
        lv_obj_t * item_set_wifi = lv_button_create(settings_list);
        lv_obj_set_name(item_set_wifi, "item_set_wifi");
        lv_obj_set_width(item_set_wifi, lv_pct(100));
        lv_obj_set_height(item_set_wifi, 68);
        lv_obj_remove_theme(item_set_wifi, LV_PART_MAIN);
        lv_obj_remove_theme(item_set_wifi, LV_STATE_PRESSED);
        lv_obj_add_style(item_set_wifi, &settings_row, 0);
        lv_obj_add_style(item_set_wifi, &settings_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(item_set_wifi, settings_open_wifi_cb, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lv_obj_4 = lv_obj_create(item_set_wifi);
        lv_obj_set_width(lv_obj_4, 42);
        lv_obj_set_height(lv_obj_4, 42);
        lv_obj_set_scrollable(lv_obj_4, false);
        lv_obj_set_clickable(lv_obj_4, false);
        lv_obj_set_style_bg_color(lv_obj_4, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_4, 255, 0);
        lv_obj_set_style_border_width(lv_obj_4, 0, 0);
        lv_obj_set_style_radius(lv_obj_4, 50, 0);
        lv_obj_remove_theme(lv_obj_4, LV_PART_MAIN);
        lv_obj_t * img_wifi_28 = lv_image_create(lv_obj_4);
        lv_obj_set_name(img_wifi_28, "img_wifi_28");
        lv_obj_set_width(img_wifi_28, 28);
        lv_obj_set_height(img_wifi_28, 28);
        lv_obj_set_align(img_wifi_28, LV_ALIGN_CENTER);
        lv_obj_set_style_image_recolor(img_wifi_28, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_image_recolor_opa(img_wifi_28, 255, 0);
        lv_obj_set_clickable(img_wifi_28, false);
        lv_obj_set_scrollable(img_wifi_28, false);
        lv_image_set_src(img_wifi_28, wifi_28);

        lv_obj_t * lv_obj_5 = lv_obj_create(item_set_wifi);
        lv_obj_set_width(lv_obj_5, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_5, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_5, 1, 0);
        lv_obj_set_scrollable(lv_obj_5, false);
        lv_obj_set_clickable(lv_obj_5, false);
        lv_obj_set_style_bg_opa(lv_obj_5, 0, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_5, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_5, 4, 0);
        lv_obj_set_style_layout(lv_obj_5, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_5, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_2 = lv_label_create(lv_obj_5);
        lv_label_set_text(lv_label_2, "Wi-Fi");
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_2, false);
        lv_obj_set_scrollable(lv_label_2, false);

        lv_obj_t * lbl_set_wifi_sub = lv_label_create(lv_obj_5);
        lv_obj_set_name(lbl_set_wifi_sub, "lbl_set_wifi_sub");
        lv_label_set_text(lbl_set_wifi_sub, "Home_WiFi_5G • Connected");
        lv_obj_set_style_text_color(lbl_set_wifi_sub, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lbl_set_wifi_sub, false);
        lv_obj_set_scrollable(lbl_set_wifi_sub, false);

        lv_obj_t * lv_label_3 = lv_label_create(item_set_wifi);
        lv_label_set_text(lv_label_3, ">");
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_3, false);
        lv_obj_set_scrollable(lv_label_3, false);

        lv_obj_t * item_set_bt = lv_button_create(settings_list);
        lv_obj_set_name(item_set_bt, "item_set_bt");
        lv_obj_set_width(item_set_bt, lv_pct(100));
        lv_obj_set_height(item_set_bt, 68);
        lv_obj_remove_theme(item_set_bt, LV_PART_MAIN);
        lv_obj_remove_theme(item_set_bt, LV_STATE_PRESSED);
        lv_obj_add_style(item_set_bt, &settings_row, 0);
        lv_obj_add_style(item_set_bt, &settings_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(item_set_bt, settings_open_bt_cb, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lv_obj_6 = lv_obj_create(item_set_bt);
        lv_obj_set_width(lv_obj_6, 42);
        lv_obj_set_height(lv_obj_6, 42);
        lv_obj_set_scrollable(lv_obj_6, false);
        lv_obj_set_clickable(lv_obj_6, false);
        lv_obj_set_style_bg_color(lv_obj_6, lv_color_hex(0x3b82f6), 0);
        lv_obj_set_style_bg_opa(lv_obj_6, 255, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_radius(lv_obj_6, 50, 0);
        lv_obj_remove_theme(lv_obj_6, LV_PART_MAIN);
        lv_obj_t * img_bluetooth_28 = lv_image_create(lv_obj_6);
        lv_obj_set_name(img_bluetooth_28, "img_bluetooth_28");
        lv_obj_set_width(img_bluetooth_28, 28);
        lv_obj_set_height(img_bluetooth_28, 28);
        lv_obj_set_align(img_bluetooth_28, LV_ALIGN_CENTER);
        lv_obj_set_style_image_recolor(img_bluetooth_28, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_image_recolor_opa(img_bluetooth_28, 255, 0);
        lv_obj_set_clickable(img_bluetooth_28, false);
        lv_obj_set_scrollable(img_bluetooth_28, false);
        lv_image_set_src(img_bluetooth_28, bluetooth_28);

        lv_obj_t * lv_obj_7 = lv_obj_create(item_set_bt);
        lv_obj_set_width(lv_obj_7, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_7, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_7, 1, 0);
        lv_obj_set_scrollable(lv_obj_7, false);
        lv_obj_set_clickable(lv_obj_7, false);
        lv_obj_set_style_bg_opa(lv_obj_7, 0, 0);
        lv_obj_set_style_border_width(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_7, 4, 0);
        lv_obj_set_style_layout(lv_obj_7, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_7, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_4 = lv_label_create(lv_obj_7);
        lv_label_set_text(lv_label_4, "Bluetooth");
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_4, false);
        lv_obj_set_scrollable(lv_label_4, false);

        lv_obj_t * lbl_set_bt_sub = lv_label_create(lv_obj_7);
        lv_obj_set_name(lbl_set_bt_sub, "lbl_set_bt_sub");
        lv_label_set_text(lbl_set_bt_sub, "On • 2 Devices");
        lv_obj_set_style_text_color(lbl_set_bt_sub, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lbl_set_bt_sub, false);
        lv_obj_set_scrollable(lbl_set_bt_sub, false);

        lv_obj_t * lv_label_5 = lv_label_create(item_set_bt);
        lv_label_set_text(lv_label_5, ">");
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_5, false);
        lv_obj_set_scrollable(lv_label_5, false);

        lv_obj_t * item_set_display = lv_button_create(settings_list);
        lv_obj_set_name(item_set_display, "item_set_display");
        lv_obj_set_width(item_set_display, lv_pct(100));
        lv_obj_set_height(item_set_display, 68);
        lv_obj_remove_theme(item_set_display, LV_PART_MAIN);
        lv_obj_remove_theme(item_set_display, LV_STATE_PRESSED);
        lv_obj_add_style(item_set_display, &settings_row, 0);
        lv_obj_add_style(item_set_display, &settings_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(item_set_display, settings_open_display_cb, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lv_obj_8 = lv_obj_create(item_set_display);
        lv_obj_set_width(lv_obj_8, 42);
        lv_obj_set_height(lv_obj_8, 42);
        lv_obj_set_scrollable(lv_obj_8, false);
        lv_obj_set_clickable(lv_obj_8, false);
        lv_obj_set_style_bg_color(lv_obj_8, lv_color_hex(0xffc16e), 0);
        lv_obj_set_style_bg_opa(lv_obj_8, 255, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_set_style_radius(lv_obj_8, 50, 0);
        lv_obj_remove_theme(lv_obj_8, LV_PART_MAIN);
        lv_obj_t * img_monitor_28 = lv_image_create(lv_obj_8);
        lv_obj_set_name(img_monitor_28, "img_monitor_28");
        lv_obj_set_width(img_monitor_28, 28);
        lv_obj_set_height(img_monitor_28, 28);
        lv_obj_set_align(img_monitor_28, LV_ALIGN_CENTER);
        lv_obj_set_style_image_recolor(img_monitor_28, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_image_recolor_opa(img_monitor_28, 255, 0);
        lv_obj_set_clickable(img_monitor_28, false);
        lv_obj_set_scrollable(img_monitor_28, false);
        lv_image_set_src(img_monitor_28, monitor_28);

        lv_obj_t * lv_obj_9 = lv_obj_create(item_set_display);
        lv_obj_set_width(lv_obj_9, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_9, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_9, 1, 0);
        lv_obj_set_scrollable(lv_obj_9, false);
        lv_obj_set_clickable(lv_obj_9, false);
        lv_obj_set_style_bg_opa(lv_obj_9, 0, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_9, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_9, 4, 0);
        lv_obj_set_style_layout(lv_obj_9, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_9, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_6 = lv_label_create(lv_obj_9);
        lv_label_set_text(lv_label_6, "Display");
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_6, false);
        lv_obj_set_scrollable(lv_label_6, false);

        lv_obj_t * lv_label_7 = lv_label_create(lv_obj_9);
        lv_label_set_text(lv_label_7, "720x720 MIPI-DSI • Brightness & Sleep");
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_7, false);
        lv_obj_set_scrollable(lv_label_7, false);

        lv_obj_t * lv_label_8 = lv_label_create(item_set_display);
        lv_label_set_text(lv_label_8, ">");
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_8, false);
        lv_obj_set_scrollable(lv_label_8, false);

        lv_obj_t * item_set_theme = lv_button_create(settings_list);
        lv_obj_set_name(item_set_theme, "item_set_theme");
        lv_obj_set_width(item_set_theme, lv_pct(100));
        lv_obj_set_height(item_set_theme, 68);
        lv_obj_remove_theme(item_set_theme, LV_PART_MAIN);
        lv_obj_remove_theme(item_set_theme, LV_STATE_PRESSED);
        lv_obj_add_style(item_set_theme, &settings_row, 0);
        lv_obj_add_style(item_set_theme, &settings_press, LV_STATE_PRESSED);
        lv_obj_t * lv_obj_10 = lv_obj_create(item_set_theme);
        lv_obj_set_width(lv_obj_10, 42);
        lv_obj_set_height(lv_obj_10, 42);
        lv_obj_set_scrollable(lv_obj_10, false);
        lv_obj_set_clickable(lv_obj_10, false);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x2dd4bf), 0);
        lv_obj_set_style_bg_opa(lv_obj_10, 255, 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_set_style_radius(lv_obj_10, 50, 0);
        lv_obj_remove_theme(lv_obj_10, LV_PART_MAIN);
        lv_obj_t * img_theme_light_dark_28 = lv_image_create(lv_obj_10);
        lv_obj_set_name(img_theme_light_dark_28, "img_theme_light_dark_28");
        lv_obj_set_width(img_theme_light_dark_28, 28);
        lv_obj_set_height(img_theme_light_dark_28, 28);
        lv_obj_set_align(img_theme_light_dark_28, LV_ALIGN_CENTER);
        lv_obj_set_style_image_recolor(img_theme_light_dark_28, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_image_recolor_opa(img_theme_light_dark_28, 255, 0);
        lv_obj_set_clickable(img_theme_light_dark_28, false);
        lv_obj_set_scrollable(img_theme_light_dark_28, false);
        lv_image_set_src(img_theme_light_dark_28, theme_light_dark_28);

        lv_obj_t * lv_obj_11 = lv_obj_create(item_set_theme);
        lv_obj_set_width(lv_obj_11, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_11, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_11, 1, 0);
        lv_obj_set_scrollable(lv_obj_11, false);
        lv_obj_set_clickable(lv_obj_11, false);
        lv_obj_set_style_bg_opa(lv_obj_11, 0, 0);
        lv_obj_set_style_border_width(lv_obj_11, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_11, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_11, 4, 0);
        lv_obj_set_style_layout(lv_obj_11, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_11, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_9 = lv_label_create(lv_obj_11);
        lv_label_set_text(lv_label_9, "Appearance");
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_9, false);
        lv_obj_set_scrollable(lv_label_9, false);

        lv_obj_t * lv_label_10 = lv_label_create(lv_obj_11);
        lv_label_set_text(lv_label_10, "Dark / Light UI Theme");
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_10, false);
        lv_obj_set_scrollable(lv_label_10, false);

        lv_obj_t * sw_settings_theme = lv_switch_create(item_set_theme);
        lv_obj_set_name(sw_settings_theme, "sw_settings_theme");
        lv_obj_set_width(sw_settings_theme, 52);
        lv_obj_set_height(sw_settings_theme, 26);
        lv_obj_set_style_bg_color(sw_settings_theme, lv_color_hex(0x263852), 0);
        lv_obj_set_style_bg_opa(sw_settings_theme, 255, 0);
        lv_obj_add_event_cb(sw_settings_theme, ui_toggle_theme_cb, LV_EVENT_VALUE_CHANGED, NULL);

        lv_obj_t * item_set_sound = lv_button_create(settings_list);
        lv_obj_set_name(item_set_sound, "item_set_sound");
        lv_obj_set_width(item_set_sound, lv_pct(100));
        lv_obj_set_height(item_set_sound, 68);
        lv_obj_remove_theme(item_set_sound, LV_PART_MAIN);
        lv_obj_remove_theme(item_set_sound, LV_STATE_PRESSED);
        lv_obj_add_style(item_set_sound, &settings_row, 0);
        lv_obj_add_style(item_set_sound, &settings_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(item_set_sound, settings_open_sound_cb, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lv_obj_12 = lv_obj_create(item_set_sound);
        lv_obj_set_width(lv_obj_12, 42);
        lv_obj_set_height(lv_obj_12, 42);
        lv_obj_set_scrollable(lv_obj_12, false);
        lv_obj_set_clickable(lv_obj_12, false);
        lv_obj_set_style_bg_color(lv_obj_12, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_bg_opa(lv_obj_12, 255, 0);
        lv_obj_set_style_border_width(lv_obj_12, 0, 0);
        lv_obj_set_style_radius(lv_obj_12, 50, 0);
        lv_obj_remove_theme(lv_obj_12, LV_PART_MAIN);
        lv_obj_t * img_volume_high_28 = lv_image_create(lv_obj_12);
        lv_obj_set_name(img_volume_high_28, "img_volume_high_28");
        lv_obj_set_width(img_volume_high_28, 28);
        lv_obj_set_height(img_volume_high_28, 28);
        lv_obj_set_align(img_volume_high_28, LV_ALIGN_CENTER);
        lv_obj_set_style_image_recolor(img_volume_high_28, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_image_recolor_opa(img_volume_high_28, 255, 0);
        lv_obj_set_clickable(img_volume_high_28, false);
        lv_obj_set_scrollable(img_volume_high_28, false);
        lv_image_set_src(img_volume_high_28, volume_high_28);

        lv_obj_t * lv_obj_13 = lv_obj_create(item_set_sound);
        lv_obj_set_width(lv_obj_13, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_13, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_13, 1, 0);
        lv_obj_set_scrollable(lv_obj_13, false);
        lv_obj_set_clickable(lv_obj_13, false);
        lv_obj_set_style_bg_opa(lv_obj_13, 0, 0);
        lv_obj_set_style_border_width(lv_obj_13, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_13, 4, 0);
        lv_obj_set_style_layout(lv_obj_13, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_13, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_11 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_11, "Sound & Audio");
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_11, false);
        lv_obj_set_scrollable(lv_label_11, false);

        lv_obj_t * lv_label_12 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_12, "ES8311 Codec • Mic, Speaker & 3-Band EQ");
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_12, false);
        lv_obj_set_scrollable(lv_label_12, false);

        lv_obj_t * lv_label_13 = lv_label_create(item_set_sound);
        lv_label_set_text(lv_label_13, ">");
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_13, false);
        lv_obj_set_scrollable(lv_label_13, false);

        lv_obj_t * item_set_battery = lv_button_create(settings_list);
        lv_obj_set_name(item_set_battery, "item_set_battery");
        lv_obj_set_width(item_set_battery, lv_pct(100));
        lv_obj_set_height(item_set_battery, 68);
        lv_obj_remove_theme(item_set_battery, LV_PART_MAIN);
        lv_obj_remove_theme(item_set_battery, LV_STATE_PRESSED);
        lv_obj_add_style(item_set_battery, &settings_row, 0);
        lv_obj_add_style(item_set_battery, &settings_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(item_set_battery, settings_open_battery_cb, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lv_obj_14 = lv_obj_create(item_set_battery);
        lv_obj_set_width(lv_obj_14, 42);
        lv_obj_set_height(lv_obj_14, 42);
        lv_obj_set_scrollable(lv_obj_14, false);
        lv_obj_set_clickable(lv_obj_14, false);
        lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x22c55e), 0);
        lv_obj_set_style_bg_opa(lv_obj_14, 255, 0);
        lv_obj_set_style_border_width(lv_obj_14, 0, 0);
        lv_obj_set_style_radius(lv_obj_14, 50, 0);
        lv_obj_remove_theme(lv_obj_14, LV_PART_MAIN);
        lv_obj_t * img_battery_high_28 = lv_image_create(lv_obj_14);
        lv_obj_set_name(img_battery_high_28, "img_battery_high_28");
        lv_obj_set_width(img_battery_high_28, 28);
        lv_obj_set_height(img_battery_high_28, 28);
        lv_obj_set_align(img_battery_high_28, LV_ALIGN_CENTER);
        lv_obj_set_style_image_recolor(img_battery_high_28, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_image_recolor_opa(img_battery_high_28, 255, 0);
        lv_obj_set_clickable(img_battery_high_28, false);
        lv_obj_set_scrollable(img_battery_high_28, false);
        lv_image_set_src(img_battery_high_28, battery_high_28);

        lv_obj_t * lv_obj_15 = lv_obj_create(item_set_battery);
        lv_obj_set_width(lv_obj_15, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_15, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_15, 1, 0);
        lv_obj_set_scrollable(lv_obj_15, false);
        lv_obj_set_clickable(lv_obj_15, false);
        lv_obj_set_style_bg_opa(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_15, 4, 0);
        lv_obj_set_style_layout(lv_obj_15, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_15, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_14 = lv_label_create(lv_obj_15);
        lv_label_set_text(lv_label_14, "Battery & Power");
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_14, false);
        lv_obj_set_scrollable(lv_label_14, false);

        lv_obj_t * lbl_set_bat_sub = lv_label_create(lv_obj_15);
        lv_obj_set_name(lbl_set_bat_sub, "lbl_set_bat_sub");
        lv_label_set_text(lbl_set_bat_sub, "85% • Eco & Charging");
        lv_obj_set_style_text_color(lbl_set_bat_sub, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lbl_set_bat_sub, false);
        lv_obj_set_scrollable(lbl_set_bat_sub, false);

        lv_obj_t * lv_label_15 = lv_label_create(item_set_battery);
        lv_label_set_text(lv_label_15, ">");
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_15, false);
        lv_obj_set_scrollable(lv_label_15, false);

        lv_obj_t * item_set_pinout = lv_button_create(settings_list);
        lv_obj_set_name(item_set_pinout, "item_set_pinout");
        lv_obj_set_width(item_set_pinout, lv_pct(100));
        lv_obj_set_height(item_set_pinout, 68);
        lv_obj_remove_theme(item_set_pinout, LV_PART_MAIN);
        lv_obj_remove_theme(item_set_pinout, LV_STATE_PRESSED);
        lv_obj_add_style(item_set_pinout, &settings_row, 0);
        lv_obj_add_style(item_set_pinout, &settings_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(item_set_pinout, settings_open_pinout_cb, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lv_obj_16 = lv_obj_create(item_set_pinout);
        lv_obj_set_width(lv_obj_16, 42);
        lv_obj_set_height(lv_obj_16, 42);
        lv_obj_set_scrollable(lv_obj_16, false);
        lv_obj_set_clickable(lv_obj_16, false);
        lv_obj_set_style_bg_color(lv_obj_16, lv_color_hex(0xf97316), 0);
        lv_obj_set_style_bg_opa(lv_obj_16, 255, 0);
        lv_obj_set_style_border_width(lv_obj_16, 0, 0);
        lv_obj_set_style_radius(lv_obj_16, 50, 0);
        lv_obj_remove_theme(lv_obj_16, LV_PART_MAIN);
        lv_obj_t * img_sine_wave_28 = lv_image_create(lv_obj_16);
        lv_obj_set_name(img_sine_wave_28, "img_sine_wave_28");
        lv_obj_set_width(img_sine_wave_28, 28);
        lv_obj_set_height(img_sine_wave_28, 28);
        lv_obj_set_align(img_sine_wave_28, LV_ALIGN_CENTER);
        lv_obj_set_style_image_recolor(img_sine_wave_28, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_image_recolor_opa(img_sine_wave_28, 255, 0);
        lv_obj_set_clickable(img_sine_wave_28, false);
        lv_obj_set_scrollable(img_sine_wave_28, false);
        lv_image_set_src(img_sine_wave_28, sine_wave_28);

        lv_obj_t * lv_obj_17 = lv_obj_create(item_set_pinout);
        lv_obj_set_width(lv_obj_17, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_17, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_17, 1, 0);
        lv_obj_set_scrollable(lv_obj_17, false);
        lv_obj_set_clickable(lv_obj_17, false);
        lv_obj_set_style_bg_opa(lv_obj_17, 0, 0);
        lv_obj_set_style_border_width(lv_obj_17, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_17, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_17, 4, 0);
        lv_obj_set_style_layout(lv_obj_17, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_17, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_16 = lv_label_create(lv_obj_17);
        lv_label_set_text(lv_label_16, "Pinout & Scope");
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_16, false);
        lv_obj_set_scrollable(lv_label_16, false);

        lv_obj_t * lv_label_17 = lv_label_create(lv_obj_17);
        lv_label_set_text(lv_label_17, "ESP32-P4C6 Schematic & 4CH Analyzer");
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_17, false);
        lv_obj_set_scrollable(lv_label_17, false);

        lv_obj_t * lv_label_18 = lv_label_create(item_set_pinout);
        lv_label_set_text(lv_label_18, ">");
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_18, false);
        lv_obj_set_scrollable(lv_label_18, false);

        lv_obj_t * item_set_about = lv_button_create(settings_list);
        lv_obj_set_name(item_set_about, "item_set_about");
        lv_obj_set_width(item_set_about, lv_pct(100));
        lv_obj_set_height(item_set_about, 68);
        lv_obj_remove_theme(item_set_about, LV_PART_MAIN);
        lv_obj_remove_theme(item_set_about, LV_STATE_PRESSED);
        lv_obj_add_style(item_set_about, &settings_row, 0);
        lv_obj_add_style(item_set_about, &settings_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(item_set_about, settings_open_about_cb, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lv_obj_18 = lv_obj_create(item_set_about);
        lv_obj_set_width(lv_obj_18, 42);
        lv_obj_set_height(lv_obj_18, 42);
        lv_obj_set_scrollable(lv_obj_18, false);
        lv_obj_set_clickable(lv_obj_18, false);
        lv_obj_set_style_bg_color(lv_obj_18, lv_color_hex(0x38bdf8), 0);
        lv_obj_set_style_bg_opa(lv_obj_18, 255, 0);
        lv_obj_set_style_border_width(lv_obj_18, 0, 0);
        lv_obj_set_style_radius(lv_obj_18, 50, 0);
        lv_obj_remove_theme(lv_obj_18, LV_PART_MAIN);
        lv_obj_t * img_information = lv_image_create(lv_obj_18);
        lv_obj_set_name(img_information, "img_information");
        lv_obj_set_width(img_information, 28);
        lv_obj_set_height(img_information, 28);
        lv_obj_set_align(img_information, LV_ALIGN_CENTER);
        lv_obj_set_style_image_recolor(img_information, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_image_recolor_opa(img_information, 255, 0);
        lv_obj_set_clickable(img_information, false);
        lv_obj_set_scrollable(img_information, false);
        lv_image_set_src(img_information, information);

        lv_obj_t * lv_obj_19 = lv_obj_create(item_set_about);
        lv_obj_set_width(lv_obj_19, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_19, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_19, 1, 0);
        lv_obj_set_scrollable(lv_obj_19, false);
        lv_obj_set_clickable(lv_obj_19, false);
        lv_obj_set_style_bg_opa(lv_obj_19, 0, 0);
        lv_obj_set_style_border_width(lv_obj_19, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_19, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_19, 4, 0);
        lv_obj_set_style_layout(lv_obj_19, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_19, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_19 = lv_label_create(lv_obj_19);
        lv_label_set_text(lv_label_19, "About Device");
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_19, false);
        lv_obj_set_scrollable(lv_label_19, false);

        lv_obj_t * lv_label_20 = lv_label_create(lv_obj_19);
        lv_label_set_text(lv_label_20, "ESP32-P4 + C6 • Firmware, CPU & Memory");
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_20, false);
        lv_obj_set_scrollable(lv_label_20, false);

        lv_obj_t * lv_label_21 = lv_label_create(item_set_about);
        lv_label_set_text(lv_label_21, ">");
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_21, false);
        lv_obj_set_scrollable(lv_label_21, false);

        if(settings_event_cb_trigger_code == 0) settings_event_cb_trigger_code = lv_event_register_id();
        lv_obj_add_event_cb(lv_obj_0, settings_init_cb, settings_event_cb_trigger_code, NULL);
        if(true) lv_obj_send_event(lv_obj_0, settings_event_cb_trigger_code, NULL);
        if(settings_event_cb_trigger_code_2 == 0) settings_event_cb_trigger_code_2 = lv_event_register_id();
        lv_obj_add_event_cb(lv_obj_0, ui_theme_screen_loaded, settings_event_cb_trigger_code_2, NULL);
        if(true) lv_obj_send_event(lv_obj_0, settings_event_cb_trigger_code_2, NULL);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

