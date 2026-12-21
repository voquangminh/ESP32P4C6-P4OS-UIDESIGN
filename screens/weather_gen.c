/**
 * @file weather_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "weather_gen.h"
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

lv_obj_t * weather_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t weather_btn_press;
    static lv_style_t arc_sec_ind;
    static lv_style_t arc_sec_knob;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&weather_btn_press);
        lv_style_init(&arc_sec_ind);
        lv_style_init(&arc_sec_knob);

        lv_style_set_opa(&weather_btn_press, 210);
        lv_style_set_translate_y(&weather_btn_press, 2);
        lv_style_set_arc_color(&arc_sec_ind, lv_color_hex(0x54dfff));
        lv_style_set_arc_width(&arc_sec_ind, 2);
        lv_style_set_bg_color(&arc_sec_knob, lv_color_hex(0x75e3b0));
        lv_style_set_bg_opa(&arc_sec_knob, 255);
        lv_style_set_border_color(&arc_sec_knob, lv_color_hex(0xffffff));
        lv_style_set_border_width(&arc_sec_knob, 2);
        lv_style_set_pad_all(&arc_sec_knob, 4);
        lv_style_set_radius(&arc_sec_knob, 10);

        lv_style_set_opa(&weather_btn_press, 210);
        lv_style_set_translate_y(&weather_btn_press, 2);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "weather_#");
        lv_obj_set_scrollbar_mode(lv_obj_0, LV_SCROLLBAR_MODE_OFF);
        lv_obj_set_scrollable(lv_obj_0, false);
        lv_obj_set_style_bg_color(lv_obj_0, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(lv_obj_0, 255, 0);
        lv_obj_set_style_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_layout(lv_obj_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_main_place(lv_obj_0, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_set_style_pad_top(lv_obj_0, 14, 0);
        lv_obj_set_style_pad_bottom(lv_obj_0, 14, 0);
        lv_obj_set_style_pad_left(lv_obj_0, 14, 0);
        lv_obj_set_style_pad_right(lv_obj_0, 14, 0);
        lv_obj_set_style_text_color(lv_obj_0, lv_color_hex(0xe8f2f8), 0);

        lv_obj_remove_theme(lv_obj_0, LV_PART_MAIN);
        lv_obj_remove_theme(lv_obj_0, LV_PART_SCROLLBAR);
        lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_1, lv_pct(100));
        lv_obj_set_height(lv_obj_1, 230);
        lv_obj_set_scrollable(lv_obj_1, false);
        lv_obj_set_style_bg_opa(lv_obj_1, 0, 0);
        lv_obj_set_style_border_width(lv_obj_1, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_1, 0, 0);
        lv_obj_remove_theme(lv_obj_1, LV_PART_MAIN);
        lv_obj_t * lv_obj_2 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_2, 151);
        lv_obj_set_height(lv_obj_2, 150);
        lv_obj_set_y(lv_obj_2, 0);
        lv_obj_set_align(lv_obj_2, LV_ALIGN_TOP_MID);
        lv_obj_set_scrollable(lv_obj_2, false);
        lv_obj_set_style_bg_color(lv_obj_2, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_2, 240, 0);
        lv_obj_set_style_border_color(lv_obj_2, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_2, 1, 0);
        lv_obj_set_style_radius(lv_obj_2, 50, 0);
        lv_obj_set_style_pad_all(lv_obj_2, 0, 0);
        lv_obj_remove_theme(lv_obj_2, LV_PART_MAIN);
        lv_obj_t * arc_sec_orbit = lv_arc_create(lv_obj_2);
        lv_obj_set_name(arc_sec_orbit, "arc_sec_orbit");
        lv_obj_set_width(arc_sec_orbit, 155);
        lv_obj_set_height(arc_sec_orbit, 155);
        lv_obj_set_align(arc_sec_orbit, LV_ALIGN_CENTER);
        lv_arc_set_min_value(arc_sec_orbit, 0);
        lv_arc_set_max_value(arc_sec_orbit, 60);
        lv_arc_set_value(arc_sec_orbit, 34);
        lv_arc_set_bg_start_angle(arc_sec_orbit, 0);
        lv_arc_set_bg_end_angle(arc_sec_orbit, 360);
        lv_arc_set_rotation(arc_sec_orbit, 270);
        lv_obj_set_clickable(arc_sec_orbit, false);
        lv_obj_set_style_arc_color(arc_sec_orbit, lv_color_hex(0x1c2e44), 0);
        lv_obj_set_style_arc_width(arc_sec_orbit, 2, 0);
        lv_obj_set_style_pad_all(arc_sec_orbit, 6, 0);
        lv_obj_set_x(arc_sec_orbit, 0);
        lv_obj_set_y(arc_sec_orbit, -3);
        lv_obj_add_style(arc_sec_orbit, &arc_sec_ind, LV_PART_INDICATOR);
        lv_obj_add_style(arc_sec_orbit, &arc_sec_knob, LV_PART_KNOB);

        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_2);
        lv_obj_set_width(lv_obj_3, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_3, LV_SIZE_CONTENT);
        lv_obj_set_align(lv_obj_3, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(lv_obj_3, false);
        lv_obj_set_style_bg_opa(lv_obj_3, 0, 0);
        lv_obj_set_style_border_width(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_3, 6, 0);
        lv_obj_set_style_layout(lv_obj_3, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_3, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_3, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_remove_theme(lv_obj_3, LV_PART_MAIN);
        lv_obj_t * lv_obj_4 = lv_obj_create(lv_obj_3);
        lv_obj_set_width(lv_obj_4, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_4, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_4, false);
        lv_obj_set_style_bg_opa(lv_obj_4, 0, 0);
        lv_obj_set_style_border_width(lv_obj_4, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_4, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_4, 8, 0);
        lv_obj_set_style_layout(lv_obj_4, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_4, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_4, LV_FLEX_ALIGN_END, 0);
        lv_obj_t * lbl_w_time = lv_label_create(lv_obj_4);
        lv_obj_set_name(lbl_w_time, "lbl_w_time");
        lv_label_set_text(lbl_w_time, "14:31");
        lv_obj_set_style_text_color(lbl_w_time, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_style_text_align(lbl_w_time, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_width(lbl_w_time, 55);
        lv_obj_set_height(lbl_w_time, 30);

        lv_obj_t * lbl_w_sec = lv_label_create(lv_obj_4);
        lv_obj_set_name(lbl_w_sec, "lbl_w_sec");
        lv_label_set_text(lbl_w_sec, "34");
        lv_obj_set_style_text_color(lbl_w_sec, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_3);
        lv_obj_set_width(lv_obj_5, 110);
        lv_obj_set_height(lv_obj_5, 1);
        lv_obj_set_style_bg_color(lv_obj_5, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_remove_theme(lv_obj_5, LV_PART_MAIN);

        lv_obj_t * lbl_w_date = lv_label_create(lv_obj_3);
        lv_obj_set_name(lbl_w_date, "lbl_w_date");
        lv_label_set_text(lbl_w_date, "Sun, 13 Dec 2026");
        lv_obj_set_style_text_color(lbl_w_date, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_6, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_6, LV_SIZE_CONTENT);
        lv_obj_set_y(lv_obj_6, 162);
        lv_obj_set_align(lv_obj_6, LV_ALIGN_TOP_MID);
        lv_obj_set_scrollable(lv_obj_6, false);
        lv_obj_set_style_bg_opa(lv_obj_6, 0, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_6, 10, 0);
        lv_obj_set_style_layout(lv_obj_6, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_6, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_6, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_6);
        lv_obj_set_width(lv_obj_7, 34);
        lv_obj_set_height(lv_obj_7, 34);
        lv_obj_set_scrollable(lv_obj_7, false);
        lv_obj_set_style_bg_color(lv_obj_7, lv_color_hex(0x2d8cf0), 0);
        lv_obj_set_style_bg_opa(lv_obj_7, 255, 0);
        lv_obj_set_style_border_width(lv_obj_7, 0, 0);
        lv_obj_set_style_radius(lv_obj_7, 17, 0);
        lv_obj_remove_theme(lv_obj_7, LV_PART_MAIN);
        lv_obj_t * lv_obj_8 = lv_obj_create(lv_obj_7);
        lv_obj_set_width(lv_obj_8, 18);
        lv_obj_set_height(lv_obj_8, 9);
        lv_obj_set_y(lv_obj_8, 2);
        lv_obj_set_align(lv_obj_8, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(lv_obj_8, false);
        lv_obj_set_style_bg_color(lv_obj_8, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_bg_opa(lv_obj_8, 255, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_set_style_radius(lv_obj_8, 4, 0);
        lv_obj_remove_theme(lv_obj_8, LV_PART_MAIN);

        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_7);
        lv_obj_set_width(lv_obj_9, 11);
        lv_obj_set_height(lv_obj_9, 11);
        lv_obj_set_x(lv_obj_9, -2);
        lv_obj_set_y(lv_obj_9, -2);
        lv_obj_set_align(lv_obj_9, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(lv_obj_9, false);
        lv_obj_set_style_bg_color(lv_obj_9, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_bg_opa(lv_obj_9, 255, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_radius(lv_obj_9, 5, 0);
        lv_obj_remove_theme(lv_obj_9, LV_PART_MAIN);

        lv_obj_t * lbl_w_cond = lv_label_create(lv_obj_6);
        lv_obj_set_name(lbl_w_cond, "lbl_w_cond");
        lv_label_set_text(lbl_w_cond, "Overcast Clouds 35°");
        lv_obj_set_style_text_color(lbl_w_cond, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lbl_w_status = lv_label_create(lv_obj_1);
        lv_obj_set_name(lbl_w_status, "lbl_w_status");
        lv_obj_set_y(lbl_w_status, 204);
        lv_obj_set_align(lbl_w_status, LV_ALIGN_TOP_MID);
        lv_label_set_text(lbl_w_status, "Weather updated");
        lv_obj_set_style_text_color(lbl_w_status, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_10, lv_pct(100));
        lv_obj_set_height(lv_obj_10, 72);
        lv_obj_set_scrollable(lv_obj_10, false);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_10, 240, 0);
        lv_obj_set_style_border_color(lv_obj_10, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_10, 1, 0);
        lv_obj_set_style_radius(lv_obj_10, 50, 0);
        lv_obj_set_style_pad_top(lv_obj_10, 10, 0);
        lv_obj_set_style_pad_bottom(lv_obj_10, 10, 0);
        lv_obj_set_style_pad_left(lv_obj_10, 12, 0);
        lv_obj_set_style_pad_right(lv_obj_10, 12, 0);
        lv_obj_set_style_layout(lv_obj_10, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_10, LV_FLEX_FLOW_ROW, 0);
        lv_obj_remove_theme(lv_obj_10, LV_PART_MAIN);
        lv_obj_t * lv_obj_11 = lv_obj_create(lv_obj_10);
        lv_obj_set_height(lv_obj_11, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_11, 1, 0);
        lv_obj_set_scrollable(lv_obj_11, false);
        lv_obj_set_style_bg_opa(lv_obj_11, 0, 0);
        lv_obj_set_style_border_width(lv_obj_11, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_11, 0, 0);
        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_11);
        lv_obj_set_width(lv_label_0, lv_pct(100));
        lv_obj_set_align(lv_label_0, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_0, "AQI");
        lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_w_aqi = lv_label_create(lv_obj_11);
        lv_obj_set_name(lbl_w_aqi, "lbl_w_aqi");
        lv_obj_set_width(lbl_w_aqi, lv_pct(100));
        lv_obj_set_align(lbl_w_aqi, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lbl_w_aqi, "68");
        lv_obj_set_style_text_align(lbl_w_aqi, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_w_aqi, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_obj_12 = lv_obj_create(lv_obj_10);
        lv_obj_set_height(lv_obj_12, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_12, 1, 0);
        lv_obj_set_scrollable(lv_obj_12, false);
        lv_obj_set_style_bg_opa(lv_obj_12, 0, 0);
        lv_obj_set_style_border_width(lv_obj_12, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_12, 0, 0);
        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_12);
        lv_obj_set_width(lv_label_1, lv_pct(100));
        lv_obj_set_align(lv_label_1, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_1, "PM2.5");
        lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_w_pm25 = lv_label_create(lv_obj_12);
        lv_obj_set_name(lbl_w_pm25, "lbl_w_pm25");
        lv_obj_set_width(lbl_w_pm25, lv_pct(100));
        lv_obj_set_align(lbl_w_pm25, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lbl_w_pm25, "10.4");
        lv_obj_set_style_text_align(lbl_w_pm25, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_w_pm25, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_13 = lv_obj_create(lv_obj_10);
        lv_obj_set_height(lv_obj_13, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_13, 1, 0);
        lv_obj_set_scrollable(lv_obj_13, false);
        lv_obj_set_style_bg_opa(lv_obj_13, 0, 0);
        lv_obj_set_style_border_width(lv_obj_13, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 0, 0);
        lv_obj_t * lv_label_2 = lv_label_create(lv_obj_13);
        lv_obj_set_width(lv_label_2, lv_pct(100));
        lv_obj_set_align(lv_label_2, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_2, "PM10");
        lv_obj_set_style_text_align(lv_label_2, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_w_pm10 = lv_label_create(lv_obj_13);
        lv_obj_set_name(lbl_w_pm10, "lbl_w_pm10");
        lv_obj_set_width(lbl_w_pm10, lv_pct(100));
        lv_obj_set_align(lbl_w_pm10, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lbl_w_pm10, "13.1");
        lv_obj_set_style_text_align(lbl_w_pm10, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_w_pm10, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lbl_w_source = lv_label_create(lv_obj_0);
        lv_obj_set_name(lbl_w_source, "lbl_w_source");
        lv_obj_set_width(lbl_w_source, lv_pct(100));
        lv_label_set_text(lbl_w_source, "TP.HCM - Open-Meteo");
        lv_obj_set_style_text_align(lbl_w_source, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_w_source, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_14, lv_pct(100));
        lv_obj_set_height(lv_obj_14, 72);
        lv_obj_set_scrollable(lv_obj_14, false);
        lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_14, 240, 0);
        lv_obj_set_style_border_color(lv_obj_14, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_14, 1, 0);
        lv_obj_set_style_radius(lv_obj_14, 50, 0);
        lv_obj_set_style_pad_top(lv_obj_14, 10, 0);
        lv_obj_set_style_pad_bottom(lv_obj_14, 10, 0);
        lv_obj_set_style_pad_left(lv_obj_14, 12, 0);
        lv_obj_set_style_pad_right(lv_obj_14, 12, 0);
        lv_obj_set_style_layout(lv_obj_14, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_14, LV_FLEX_FLOW_ROW, 0);
        lv_obj_remove_theme(lv_obj_14, LV_PART_MAIN);
        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_14);
        lv_obj_set_height(lv_obj_15, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_15, 1, 0);
        lv_obj_set_scrollable(lv_obj_15, false);
        lv_obj_set_style_bg_opa(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_t * lv_label_3 = lv_label_create(lv_obj_15);
        lv_obj_set_width(lv_label_3, lv_pct(100));
        lv_obj_set_align(lv_label_3, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_3, "Wind");
        lv_obj_set_style_text_align(lv_label_3, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_w_wind = lv_label_create(lv_obj_15);
        lv_obj_set_name(lbl_w_wind, "lbl_w_wind");
        lv_obj_set_width(lbl_w_wind, lv_pct(100));
        lv_obj_set_align(lbl_w_wind, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lbl_w_wind, "11 km/h");
        lv_obj_set_style_text_align(lbl_w_wind, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_w_wind, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(lv_obj_14);
        lv_obj_set_height(lv_obj_16, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_16, 1, 0);
        lv_obj_set_scrollable(lv_obj_16, false);
        lv_obj_set_style_bg_opa(lv_obj_16, 0, 0);
        lv_obj_set_style_border_width(lv_obj_16, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_16, 0, 0);
        lv_obj_t * lv_label_4 = lv_label_create(lv_obj_16);
        lv_obj_set_width(lv_label_4, lv_pct(100));
        lv_obj_set_align(lv_label_4, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_4, "Humidity");
        lv_obj_set_style_text_align(lv_label_4, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_w_hum = lv_label_create(lv_obj_16);
        lv_obj_set_name(lbl_w_hum, "lbl_w_hum");
        lv_obj_set_width(lbl_w_hum, lv_pct(100));
        lv_obj_set_align(lbl_w_hum, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lbl_w_hum, "44%");
        lv_obj_set_style_text_align(lbl_w_hum, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_w_hum, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_17 = lv_obj_create(lv_obj_14);
        lv_obj_set_height(lv_obj_17, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_17, 1, 0);
        lv_obj_set_scrollable(lv_obj_17, false);
        lv_obj_set_style_bg_opa(lv_obj_17, 0, 0);
        lv_obj_set_style_border_width(lv_obj_17, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_17, 0, 0);
        lv_obj_t * lv_label_5 = lv_label_create(lv_obj_17);
        lv_obj_set_width(lv_label_5, lv_pct(100));
        lv_obj_set_align(lv_label_5, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_5, "Feels Like");
        lv_obj_set_style_text_align(lv_label_5, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lbl_w_feel = lv_label_create(lv_obj_17);
        lv_obj_set_name(lbl_w_feel, "lbl_w_feel");
        lv_obj_set_width(lbl_w_feel, lv_pct(100));
        lv_obj_set_align(lbl_w_feel, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lbl_w_feel, "38°");
        lv_obj_set_style_text_align(lbl_w_feel, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_w_feel, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_18 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_18, lv_pct(100));
        lv_obj_set_height(lv_obj_18, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_18, false);
        lv_obj_set_style_bg_color(lv_obj_18, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_18, 240, 0);
        lv_obj_set_style_border_color(lv_obj_18, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_18, 1, 0);
        lv_obj_set_style_radius(lv_obj_18, 50, 0);
        lv_obj_set_style_pad_top(lv_obj_18, 12, 0);
        lv_obj_set_style_pad_bottom(lv_obj_18, 12, 0);
        lv_obj_set_style_pad_left(lv_obj_18, 6, 0);
        lv_obj_set_style_pad_right(lv_obj_18, 6, 0);
        lv_obj_set_style_layout(lv_obj_18, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_18, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_18, LV_FLEX_ALIGN_SPACE_EVENLY, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_18, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_remove_theme(lv_obj_18, LV_PART_MAIN);
        lv_obj_t * lv_obj_19 = lv_obj_create(lv_obj_18);
        lv_obj_set_height(lv_obj_19, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_19, 1, 0);
        lv_obj_set_scrollable(lv_obj_19, false);
        lv_obj_set_style_bg_opa(lv_obj_19, 0, 0);
        lv_obj_set_style_border_width(lv_obj_19, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_19, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_19, 8, 0);
        lv_obj_set_style_layout(lv_obj_19, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_19, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_main_place(lv_obj_19, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_19, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_20 = lv_obj_create(lv_obj_19);
        lv_obj_set_width(lv_obj_20, 40);
        lv_obj_set_height(lv_obj_20, 40);
        lv_obj_set_scrollable(lv_obj_20, false);
        lv_obj_set_style_bg_color(lv_obj_20, lv_color_hex(0x2d8cf0), 0);
        lv_obj_set_style_bg_opa(lv_obj_20, 255, 0);
        lv_obj_set_style_border_width(lv_obj_20, 0, 0);
        lv_obj_set_style_radius(lv_obj_20, 20, 0);
        lv_obj_remove_theme(lv_obj_20, LV_PART_MAIN);
        lv_obj_t * lv_obj_21 = lv_obj_create(lv_obj_20);
        lv_obj_set_width(lv_obj_21, 20);
        lv_obj_set_height(lv_obj_21, 10);
        lv_obj_set_y(lv_obj_21, 3);
        lv_obj_set_align(lv_obj_21, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_21, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_bg_opa(lv_obj_21, 255, 0);
        lv_obj_set_style_border_width(lv_obj_21, 0, 0);
        lv_obj_set_style_radius(lv_obj_21, 5, 0);
        lv_obj_remove_theme(lv_obj_21, LV_PART_MAIN);

        lv_obj_t * lv_obj_22 = lv_obj_create(lv_obj_20);
        lv_obj_set_width(lv_obj_22, 12);
        lv_obj_set_height(lv_obj_22, 12);
        lv_obj_set_x(lv_obj_22, -2);
        lv_obj_set_y(lv_obj_22, -2);
        lv_obj_set_align(lv_obj_22, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_22, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_bg_opa(lv_obj_22, 255, 0);
        lv_obj_set_style_border_width(lv_obj_22, 0, 0);
        lv_obj_set_style_radius(lv_obj_22, 6, 0);
        lv_obj_remove_theme(lv_obj_22, LV_PART_MAIN);

        lv_obj_t * lbl_fc_1 = lv_label_create(lv_obj_19);
        lv_obj_set_name(lbl_fc_1, "lbl_fc_1");
        lv_obj_set_width(lbl_fc_1, lv_pct(100));
        lv_label_set_text(lbl_fc_1, "14h 35° 46%");
        lv_obj_set_style_text_align(lbl_fc_1, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_fc_1, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_23 = lv_obj_create(lv_obj_18);
        lv_obj_set_height(lv_obj_23, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_23, 1, 0);
        lv_obj_set_scrollable(lv_obj_23, false);
        lv_obj_set_style_bg_opa(lv_obj_23, 0, 0);
        lv_obj_set_style_border_width(lv_obj_23, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_23, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_23, 8, 0);
        lv_obj_set_style_layout(lv_obj_23, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_23, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_main_place(lv_obj_23, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_23, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_24 = lv_obj_create(lv_obj_23);
        lv_obj_set_width(lv_obj_24, 40);
        lv_obj_set_height(lv_obj_24, 40);
        lv_obj_set_scrollable(lv_obj_24, false);
        lv_obj_set_style_bg_color(lv_obj_24, lv_color_hex(0x2d8cf0), 0);
        lv_obj_set_style_bg_opa(lv_obj_24, 255, 0);
        lv_obj_set_style_border_width(lv_obj_24, 0, 0);
        lv_obj_set_style_radius(lv_obj_24, 20, 0);
        lv_obj_remove_theme(lv_obj_24, LV_PART_MAIN);
        lv_obj_t * lv_obj_25 = lv_obj_create(lv_obj_24);
        lv_obj_set_width(lv_obj_25, 20);
        lv_obj_set_height(lv_obj_25, 10);
        lv_obj_set_y(lv_obj_25, 3);
        lv_obj_set_align(lv_obj_25, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_25, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_bg_opa(lv_obj_25, 255, 0);
        lv_obj_set_style_border_width(lv_obj_25, 0, 0);
        lv_obj_set_style_radius(lv_obj_25, 5, 0);
        lv_obj_remove_theme(lv_obj_25, LV_PART_MAIN);

        lv_obj_t * lv_obj_26 = lv_obj_create(lv_obj_24);
        lv_obj_set_width(lv_obj_26, 12);
        lv_obj_set_height(lv_obj_26, 12);
        lv_obj_set_x(lv_obj_26, -2);
        lv_obj_set_y(lv_obj_26, -2);
        lv_obj_set_align(lv_obj_26, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_26, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_bg_opa(lv_obj_26, 255, 0);
        lv_obj_set_style_border_width(lv_obj_26, 0, 0);
        lv_obj_set_style_radius(lv_obj_26, 6, 0);
        lv_obj_remove_theme(lv_obj_26, LV_PART_MAIN);

        lv_obj_t * lbl_fc_2 = lv_label_create(lv_obj_23);
        lv_obj_set_name(lbl_fc_2, "lbl_fc_2");
        lv_obj_set_width(lbl_fc_2, lv_pct(100));
        lv_label_set_text(lbl_fc_2, "15h 35° 53%");
        lv_obj_set_style_text_align(lbl_fc_2, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_fc_2, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_27 = lv_obj_create(lv_obj_18);
        lv_obj_set_height(lv_obj_27, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_27, 1, 0);
        lv_obj_set_scrollable(lv_obj_27, false);
        lv_obj_set_style_bg_opa(lv_obj_27, 0, 0);
        lv_obj_set_style_border_width(lv_obj_27, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_27, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_27, 8, 0);
        lv_obj_set_style_layout(lv_obj_27, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_27, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_main_place(lv_obj_27, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_27, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_28 = lv_obj_create(lv_obj_27);
        lv_obj_set_width(lv_obj_28, 40);
        lv_obj_set_height(lv_obj_28, 40);
        lv_obj_set_scrollable(lv_obj_28, false);
        lv_obj_set_style_bg_color(lv_obj_28, lv_color_hex(0x2d8cf0), 0);
        lv_obj_set_style_bg_opa(lv_obj_28, 255, 0);
        lv_obj_set_style_border_width(lv_obj_28, 0, 0);
        lv_obj_set_style_radius(lv_obj_28, 20, 0);
        lv_obj_remove_theme(lv_obj_28, LV_PART_MAIN);
        lv_obj_t * lv_obj_29 = lv_obj_create(lv_obj_28);
        lv_obj_set_width(lv_obj_29, 20);
        lv_obj_set_height(lv_obj_29, 10);
        lv_obj_set_y(lv_obj_29, 1);
        lv_obj_set_align(lv_obj_29, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_29, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_bg_opa(lv_obj_29, 255, 0);
        lv_obj_set_style_border_width(lv_obj_29, 0, 0);
        lv_obj_set_style_radius(lv_obj_29, 5, 0);
        lv_obj_remove_theme(lv_obj_29, LV_PART_MAIN);

        lv_obj_t * lv_obj_30 = lv_obj_create(lv_obj_28);
        lv_obj_set_width(lv_obj_30, 12);
        lv_obj_set_height(lv_obj_30, 12);
        lv_obj_set_x(lv_obj_30, -2);
        lv_obj_set_y(lv_obj_30, -3);
        lv_obj_set_align(lv_obj_30, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_30, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_bg_opa(lv_obj_30, 255, 0);
        lv_obj_set_style_border_width(lv_obj_30, 0, 0);
        lv_obj_set_style_radius(lv_obj_30, 6, 0);
        lv_obj_remove_theme(lv_obj_30, LV_PART_MAIN);

        lv_obj_t * lv_obj_31 = lv_obj_create(lv_obj_28);
        lv_obj_set_width(lv_obj_31, 4);
        lv_obj_set_height(lv_obj_31, 6);
        lv_obj_set_y(lv_obj_31, 9);
        lv_obj_set_align(lv_obj_31, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_31, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_31, 255, 0);
        lv_obj_set_style_border_width(lv_obj_31, 0, 0);
        lv_obj_set_style_radius(lv_obj_31, 2, 0);
        lv_obj_remove_theme(lv_obj_31, LV_PART_MAIN);

        lv_obj_t * lbl_fc_3 = lv_label_create(lv_obj_27);
        lv_obj_set_name(lbl_fc_3, "lbl_fc_3");
        lv_obj_set_width(lbl_fc_3, lv_pct(100));
        lv_label_set_text(lbl_fc_3, "16h 34° 53%");
        lv_obj_set_style_text_align(lbl_fc_3, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_fc_3, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_32 = lv_obj_create(lv_obj_18);
        lv_obj_set_height(lv_obj_32, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_32, 1, 0);
        lv_obj_set_scrollable(lv_obj_32, false);
        lv_obj_set_style_bg_opa(lv_obj_32, 0, 0);
        lv_obj_set_style_border_width(lv_obj_32, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_32, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_32, 8, 0);
        lv_obj_set_style_layout(lv_obj_32, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_32, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_main_place(lv_obj_32, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_32, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_33 = lv_obj_create(lv_obj_32);
        lv_obj_set_width(lv_obj_33, 40);
        lv_obj_set_height(lv_obj_33, 40);
        lv_obj_set_scrollable(lv_obj_33, false);
        lv_obj_set_style_bg_color(lv_obj_33, lv_color_hex(0x2d8cf0), 0);
        lv_obj_set_style_bg_opa(lv_obj_33, 255, 0);
        lv_obj_set_style_border_width(lv_obj_33, 0, 0);
        lv_obj_set_style_radius(lv_obj_33, 20, 0);
        lv_obj_remove_theme(lv_obj_33, LV_PART_MAIN);
        lv_obj_t * lv_obj_34 = lv_obj_create(lv_obj_33);
        lv_obj_set_width(lv_obj_34, 20);
        lv_obj_set_height(lv_obj_34, 10);
        lv_obj_set_y(lv_obj_34, 1);
        lv_obj_set_align(lv_obj_34, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_34, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_bg_opa(lv_obj_34, 255, 0);
        lv_obj_set_style_border_width(lv_obj_34, 0, 0);
        lv_obj_set_style_radius(lv_obj_34, 5, 0);
        lv_obj_remove_theme(lv_obj_34, LV_PART_MAIN);

        lv_obj_t * lv_obj_35 = lv_obj_create(lv_obj_33);
        lv_obj_set_width(lv_obj_35, 12);
        lv_obj_set_height(lv_obj_35, 12);
        lv_obj_set_x(lv_obj_35, -2);
        lv_obj_set_y(lv_obj_35, -3);
        lv_obj_set_align(lv_obj_35, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_35, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_bg_opa(lv_obj_35, 255, 0);
        lv_obj_set_style_border_width(lv_obj_35, 0, 0);
        lv_obj_set_style_radius(lv_obj_35, 6, 0);
        lv_obj_remove_theme(lv_obj_35, LV_PART_MAIN);

        lv_obj_t * lv_obj_36 = lv_obj_create(lv_obj_33);
        lv_obj_set_width(lv_obj_36, 4);
        lv_obj_set_height(lv_obj_36, 6);
        lv_obj_set_y(lv_obj_36, 9);
        lv_obj_set_align(lv_obj_36, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_36, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_36, 255, 0);
        lv_obj_set_style_border_width(lv_obj_36, 0, 0);
        lv_obj_set_style_radius(lv_obj_36, 2, 0);
        lv_obj_remove_theme(lv_obj_36, LV_PART_MAIN);

        lv_obj_t * lbl_fc_4 = lv_label_create(lv_obj_32);
        lv_obj_set_name(lbl_fc_4, "lbl_fc_4");
        lv_obj_set_width(lbl_fc_4, lv_pct(100));
        lv_label_set_text(lbl_fc_4, "17h 32° 41%");
        lv_obj_set_style_text_align(lbl_fc_4, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_fc_4, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_37 = lv_obj_create(lv_obj_18);
        lv_obj_set_height(lv_obj_37, LV_SIZE_CONTENT);
        lv_obj_set_style_flex_grow(lv_obj_37, 1, 0);
        lv_obj_set_scrollable(lv_obj_37, false);
        lv_obj_set_style_bg_opa(lv_obj_37, 0, 0);
        lv_obj_set_style_border_width(lv_obj_37, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_37, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_37, 8, 0);
        lv_obj_set_style_layout(lv_obj_37, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_37, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_main_place(lv_obj_37, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_37, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_38 = lv_obj_create(lv_obj_37);
        lv_obj_set_width(lv_obj_38, 40);
        lv_obj_set_height(lv_obj_38, 40);
        lv_obj_set_scrollable(lv_obj_38, false);
        lv_obj_set_style_bg_color(lv_obj_38, lv_color_hex(0x2d8cf0), 0);
        lv_obj_set_style_bg_opa(lv_obj_38, 255, 0);
        lv_obj_set_style_border_width(lv_obj_38, 0, 0);
        lv_obj_set_style_radius(lv_obj_38, 20, 0);
        lv_obj_remove_theme(lv_obj_38, LV_PART_MAIN);
        lv_obj_t * lv_obj_39 = lv_obj_create(lv_obj_38);
        lv_obj_set_width(lv_obj_39, 16);
        lv_obj_set_height(lv_obj_39, 16);
        lv_obj_set_align(lv_obj_39, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_39, lv_color_hex(0xffc16e), 0);
        lv_obj_set_style_bg_opa(lv_obj_39, 255, 0);
        lv_obj_set_style_border_width(lv_obj_39, 0, 0);
        lv_obj_set_style_radius(lv_obj_39, 8, 0);
        lv_obj_remove_theme(lv_obj_39, LV_PART_MAIN);

        lv_obj_t * lbl_fc_5 = lv_label_create(lv_obj_37);
        lv_obj_set_name(lbl_fc_5, "lbl_fc_5");
        lv_obj_set_width(lbl_fc_5, lv_pct(100));
        lv_label_set_text(lbl_fc_5, "18h 30° 58%");
        lv_obj_set_style_text_align(lbl_fc_5, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_fc_5, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_40 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_40, lv_pct(100));
        lv_obj_set_height(lv_obj_40, 38);
        lv_obj_set_scrollable(lv_obj_40, false);
        lv_obj_set_style_bg_color(lv_obj_40, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_40, 255, 0);
        lv_obj_set_style_border_color(lv_obj_40, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_40, 1, 0);
        lv_obj_set_style_radius(lv_obj_40, 50, 0);
        lv_obj_remove_theme(lv_obj_40, LV_PART_MAIN);
        lv_obj_t * lbl_w_sys = lv_label_create(lv_obj_40);
        lv_obj_set_name(lbl_w_sys, "lbl_w_sys");
        lv_obj_set_align(lbl_w_sys, LV_ALIGN_CENTER);
        lv_label_set_text(lbl_w_sys, "FPS 60  |  Uptime 00:01:52");
        lv_obj_set_style_text_color(lbl_w_sys, lv_color_hex(0xe8f2f8), 0);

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

