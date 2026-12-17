/**
 * @file calculator_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "calculator_gen.h"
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

lv_obj_t * calculator_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t calc_btn_press;
    static lv_style_t calculator_tab_checked;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&calc_btn_press);
        lv_style_init(&calculator_tab_checked);

        lv_style_set_opa(&calc_btn_press, 180);
        lv_style_set_text_color(&calculator_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_color(&calculator_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_width(&calculator_tab_checked, 3);
        lv_style_set_border_side(&calculator_tab_checked, LV_BORDER_SIDE_BOTTOM);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "calculator_#");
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
        lv_obj_t * calc_tabview = lv_tabview_create(lv_obj_0);
        lv_obj_set_name(calc_tabview, "calc_tabview");
        lv_obj_set_width(calc_tabview, lv_pct(100));
        lv_obj_set_height(calc_tabview, lv_pct(100));
        lv_tabview_set_tab_bar_position(calc_tabview, LV_DIR_TOP);
        lv_obj_set_style_bg_color(calc_tabview, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(calc_tabview, 255, 0);
        lv_obj_set_style_radius(calc_tabview, 14, 0);
        lv_obj_set_style_clip_corner(calc_tabview, true, 0);
        lv_obj_set_style_border_color(calc_tabview, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(calc_tabview, 1, 0);
        lv_obj_t * lv_tabview_tab_bar_0 = lv_tabview_get_tab_bar(calc_tabview);
        lv_obj_set_style_bg_color(lv_tabview_tab_bar_0, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_tabview_tab_bar_0, 255, 0);
        lv_obj_set_style_text_color(lv_tabview_tab_bar_0, lv_color_hex(0x8ea4b8), 0);
        lv_obj_add_style(lv_tabview_tab_bar_0, &calculator_tab_checked, LV_STATE_CHECKED);
        lv_obj_t * lv_tabview_tab_0 = lv_tabview_add_tab(calc_tabview, "+/- Standard");
        lv_obj_set_scrollable(lv_tabview_tab_0, false);
        lv_obj_set_style_layout(lv_tabview_tab_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_0, 12, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_0, 12, 0);
        lv_obj_t * lv_obj_1 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_1, lv_pct(100));
        lv_obj_set_height(lv_obj_1, 128);
        lv_obj_set_scrollable(lv_obj_1, false);
        lv_obj_set_style_bg_color(lv_obj_1, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_1, 255, 0);
        lv_obj_set_style_border_color(lv_obj_1, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_1, 1, 0);
        lv_obj_set_style_radius(lv_obj_1, 18, 0);
        lv_obj_set_style_pad_top(lv_obj_1, 16, 0);
        lv_obj_set_style_pad_bottom(lv_obj_1, 18, 0);
        lv_obj_set_style_pad_left(lv_obj_1, 22, 0);
        lv_obj_set_style_pad_right(lv_obj_1, 22, 0);
        lv_obj_remove_theme(lv_obj_1, LV_PART_MAIN);
        lv_obj_t * lbl_calc_expr = lv_label_create(lv_obj_1);
        lv_obj_set_name(lbl_calc_expr, "lbl_calc_expr");
        lv_obj_set_width(lbl_calc_expr, lv_pct(70));
        lv_obj_set_align(lbl_calc_expr, LV_ALIGN_TOP_RIGHT);
        lv_label_set_long_mode(lbl_calc_expr, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lbl_calc_expr, "1250 x 3.3 =");
        lv_obj_set_style_text_align(lbl_calc_expr, LV_TEXT_ALIGN_RIGHT, 0);
        lv_obj_set_style_text_color(lbl_calc_expr, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_style_transform_pivot_x(lbl_calc_expr, lv_pct(100), 0);
        lv_obj_set_style_transform_pivot_y(lbl_calc_expr, lv_pct(0), 0);

        lv_obj_t * lbl_calc_result = lv_label_create(lv_obj_1);
        lv_obj_set_name(lbl_calc_result, "lbl_calc_result");
        lv_obj_set_width(lbl_calc_result, lv_pct(40));
        lv_obj_set_align(lbl_calc_result, LV_ALIGN_BOTTOM_RIGHT);
        lv_label_set_long_mode(lbl_calc_result, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lbl_calc_result, "4,125");
        lv_obj_set_style_text_align(lbl_calc_result, LV_TEXT_ALIGN_RIGHT, 0);
        lv_obj_set_style_text_color(lbl_calc_result, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_transform_pivot_x(lbl_calc_result, lv_pct(100), 0);
        lv_obj_set_style_transform_pivot_y(lbl_calc_result, lv_pct(100), 0);

        lv_obj_t * lv_obj_2 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_2, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_2, 1, 0);
        lv_obj_set_scrollable(lv_obj_2, false);
        lv_obj_set_style_bg_opa(lv_obj_2, 0, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_2, 10, 0);
        lv_obj_set_style_layout(lv_obj_2, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_2, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_2);
        lv_obj_set_width(lv_obj_3, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_3, 1, 0);
        lv_obj_set_scrollable(lv_obj_3, false);
        lv_obj_set_style_bg_opa(lv_obj_3, 0, 0);
        lv_obj_set_style_border_width(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_3, 10, 0);
        lv_obj_set_style_layout(lv_obj_3, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_3, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_calc_clear = lv_button_create(lv_obj_3);
        lv_obj_set_name(btn_calc_clear, "btn_calc_clear");
        lv_obj_set_height(btn_calc_clear, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_clear, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_clear, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_calc_clear, 255, 0);
        lv_obj_set_style_border_color(btn_calc_clear, lv_color_hex(0xf07178), 0);
        lv_obj_set_style_border_width(btn_calc_clear, 1, 0);
        lv_obj_set_style_radius(btn_calc_clear, 50, 0);
        lv_obj_remove_theme(btn_calc_clear, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_clear, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_clear, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_0 = lv_label_create(btn_calc_clear);
        lv_label_set_text(lv_label_0, "C");
        lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xf07178), 0);

        lv_obj_t * btn_calc_del = lv_button_create(lv_obj_3);
        lv_obj_set_name(btn_calc_del, "btn_calc_del");
        lv_obj_set_height(btn_calc_del, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_del, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_del, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_calc_del, 255, 0);
        lv_obj_set_style_border_color(btn_calc_del, lv_color_hex(0xffc16e), 0);
        lv_obj_set_style_border_width(btn_calc_del, 1, 0);
        lv_obj_set_style_radius(btn_calc_del, 50, 0);
        lv_obj_remove_theme(btn_calc_del, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_del, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_del, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_1 = lv_label_create(btn_calc_del);
        lv_label_set_text(lv_label_1, "DEL");
        lv_obj_set_align(lv_label_1, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xffc16e), 0);

        lv_obj_t * btn_calc_pct = lv_button_create(lv_obj_3);
        lv_obj_set_name(btn_calc_pct, "btn_calc_pct");
        lv_obj_set_height(btn_calc_pct, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_pct, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_pct, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_calc_pct, 255, 0);
        lv_obj_set_style_border_color(btn_calc_pct, lv_color_hex(0xffc16e), 0);
        lv_obj_set_style_border_width(btn_calc_pct, 1, 0);
        lv_obj_set_style_radius(btn_calc_pct, 50, 0);
        lv_obj_remove_theme(btn_calc_pct, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_pct, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_pct, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_2 = lv_label_create(btn_calc_pct);
        lv_label_set_text(lv_label_2, "%");
        lv_obj_set_align(lv_label_2, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0xffc16e), 0);

        lv_obj_t * btn_calc_div = lv_button_create(lv_obj_3);
        lv_obj_set_name(btn_calc_div, "btn_calc_div");
        lv_obj_set_height(btn_calc_div, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_div, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_div, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_calc_div, 255, 0);
        lv_obj_set_style_border_color(btn_calc_div, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_calc_div, 1, 0);
        lv_obj_set_style_radius(btn_calc_div, 50, 0);
        lv_obj_remove_theme(btn_calc_div, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_div, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_div, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_3 = lv_label_create(btn_calc_div);
        lv_label_set_text(lv_label_3, "/");
        lv_obj_set_align(lv_label_3, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_4 = lv_obj_create(lv_obj_2);
        lv_obj_set_width(lv_obj_4, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_4, 1, 0);
        lv_obj_set_scrollable(lv_obj_4, false);
        lv_obj_set_style_bg_opa(lv_obj_4, 0, 0);
        lv_obj_set_style_border_width(lv_obj_4, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_4, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_4, 10, 0);
        lv_obj_set_style_layout(lv_obj_4, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_4, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_calc_7 = lv_button_create(lv_obj_4);
        lv_obj_set_name(btn_calc_7, "btn_calc_7");
        lv_obj_set_height(btn_calc_7, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_7, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_7, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_calc_7, 255, 0);
        lv_obj_set_style_border_color(btn_calc_7, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_calc_7, 1, 0);
        lv_obj_set_style_radius(btn_calc_7, 50, 0);
        lv_obj_remove_theme(btn_calc_7, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_7, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_7, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_4 = lv_label_create(btn_calc_7);
        lv_label_set_text(lv_label_4, "7");
        lv_obj_set_align(lv_label_4, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_calc_8 = lv_button_create(lv_obj_4);
        lv_obj_set_name(btn_calc_8, "btn_calc_8");
        lv_obj_set_height(btn_calc_8, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_8, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_8, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_calc_8, 255, 0);
        lv_obj_set_style_border_color(btn_calc_8, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_calc_8, 1, 0);
        lv_obj_set_style_radius(btn_calc_8, 50, 0);
        lv_obj_remove_theme(btn_calc_8, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_8, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_8, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_5 = lv_label_create(btn_calc_8);
        lv_label_set_text(lv_label_5, "8");
        lv_obj_set_align(lv_label_5, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_calc_9 = lv_button_create(lv_obj_4);
        lv_obj_set_name(btn_calc_9, "btn_calc_9");
        lv_obj_set_height(btn_calc_9, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_9, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_9, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_calc_9, 255, 0);
        lv_obj_set_style_border_color(btn_calc_9, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_calc_9, 1, 0);
        lv_obj_set_style_radius(btn_calc_9, 50, 0);
        lv_obj_remove_theme(btn_calc_9, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_9, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_9, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_6 = lv_label_create(btn_calc_9);
        lv_label_set_text(lv_label_6, "9");
        lv_obj_set_align(lv_label_6, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_calc_mul = lv_button_create(lv_obj_4);
        lv_obj_set_name(btn_calc_mul, "btn_calc_mul");
        lv_obj_set_height(btn_calc_mul, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_mul, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_mul, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_calc_mul, 255, 0);
        lv_obj_set_style_border_color(btn_calc_mul, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_calc_mul, 1, 0);
        lv_obj_set_style_radius(btn_calc_mul, 50, 0);
        lv_obj_remove_theme(btn_calc_mul, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_mul, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_mul, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_7 = lv_label_create(btn_calc_mul);
        lv_label_set_text(lv_label_7, "x");
        lv_obj_set_align(lv_label_7, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_2);
        lv_obj_set_width(lv_obj_5, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_5, 1, 0);
        lv_obj_set_scrollable(lv_obj_5, false);
        lv_obj_set_style_bg_opa(lv_obj_5, 0, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_5, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_5, 10, 0);
        lv_obj_set_style_layout(lv_obj_5, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_5, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_calc_4 = lv_button_create(lv_obj_5);
        lv_obj_set_name(btn_calc_4, "btn_calc_4");
        lv_obj_set_height(btn_calc_4, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_4, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_4, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_calc_4, 255, 0);
        lv_obj_set_style_border_color(btn_calc_4, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_calc_4, 1, 0);
        lv_obj_set_style_radius(btn_calc_4, 50, 0);
        lv_obj_remove_theme(btn_calc_4, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_4, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_4, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_8 = lv_label_create(btn_calc_4);
        lv_label_set_text(lv_label_8, "4");
        lv_obj_set_align(lv_label_8, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_calc_5 = lv_button_create(lv_obj_5);
        lv_obj_set_name(btn_calc_5, "btn_calc_5");
        lv_obj_set_height(btn_calc_5, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_5, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_5, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_calc_5, 255, 0);
        lv_obj_set_style_border_color(btn_calc_5, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_calc_5, 1, 0);
        lv_obj_set_style_radius(btn_calc_5, 50, 0);
        lv_obj_remove_theme(btn_calc_5, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_5, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_5, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_9 = lv_label_create(btn_calc_5);
        lv_label_set_text(lv_label_9, "5");
        lv_obj_set_align(lv_label_9, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_calc_6 = lv_button_create(lv_obj_5);
        lv_obj_set_name(btn_calc_6, "btn_calc_6");
        lv_obj_set_height(btn_calc_6, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_6, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_6, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_calc_6, 255, 0);
        lv_obj_set_style_border_color(btn_calc_6, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_calc_6, 1, 0);
        lv_obj_set_style_radius(btn_calc_6, 50, 0);
        lv_obj_remove_theme(btn_calc_6, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_6, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_6, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_10 = lv_label_create(btn_calc_6);
        lv_label_set_text(lv_label_10, "6");
        lv_obj_set_align(lv_label_10, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_calc_sub = lv_button_create(lv_obj_5);
        lv_obj_set_name(btn_calc_sub, "btn_calc_sub");
        lv_obj_set_height(btn_calc_sub, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_sub, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_sub, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_calc_sub, 255, 0);
        lv_obj_set_style_border_color(btn_calc_sub, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_calc_sub, 1, 0);
        lv_obj_set_style_radius(btn_calc_sub, 50, 0);
        lv_obj_remove_theme(btn_calc_sub, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_sub, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_sub, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_11 = lv_label_create(btn_calc_sub);
        lv_label_set_text(lv_label_11, "-");
        lv_obj_set_align(lv_label_11, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_2);
        lv_obj_set_width(lv_obj_6, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_6, 1, 0);
        lv_obj_set_scrollable(lv_obj_6, false);
        lv_obj_set_style_bg_opa(lv_obj_6, 0, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_6, 10, 0);
        lv_obj_set_style_layout(lv_obj_6, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_6, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_calc_1 = lv_button_create(lv_obj_6);
        lv_obj_set_name(btn_calc_1, "btn_calc_1");
        lv_obj_set_height(btn_calc_1, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_1, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_1, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_calc_1, 255, 0);
        lv_obj_set_style_border_color(btn_calc_1, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_calc_1, 1, 0);
        lv_obj_set_style_radius(btn_calc_1, 50, 0);
        lv_obj_remove_theme(btn_calc_1, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_1, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_1, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_12 = lv_label_create(btn_calc_1);
        lv_label_set_text(lv_label_12, "1");
        lv_obj_set_align(lv_label_12, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_calc_2 = lv_button_create(lv_obj_6);
        lv_obj_set_name(btn_calc_2, "btn_calc_2");
        lv_obj_set_height(btn_calc_2, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_2, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_2, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_calc_2, 255, 0);
        lv_obj_set_style_border_color(btn_calc_2, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_calc_2, 1, 0);
        lv_obj_set_style_radius(btn_calc_2, 50, 0);
        lv_obj_remove_theme(btn_calc_2, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_2, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_2, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_13 = lv_label_create(btn_calc_2);
        lv_label_set_text(lv_label_13, "2");
        lv_obj_set_align(lv_label_13, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_calc_3 = lv_button_create(lv_obj_6);
        lv_obj_set_name(btn_calc_3, "btn_calc_3");
        lv_obj_set_height(btn_calc_3, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_3, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_3, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_calc_3, 255, 0);
        lv_obj_set_style_border_color(btn_calc_3, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_calc_3, 1, 0);
        lv_obj_set_style_radius(btn_calc_3, 50, 0);
        lv_obj_remove_theme(btn_calc_3, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_3, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_3, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_14 = lv_label_create(btn_calc_3);
        lv_label_set_text(lv_label_14, "3");
        lv_obj_set_align(lv_label_14, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_calc_add = lv_button_create(lv_obj_6);
        lv_obj_set_name(btn_calc_add, "btn_calc_add");
        lv_obj_set_height(btn_calc_add, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_add, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_add, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_calc_add, 255, 0);
        lv_obj_set_style_border_color(btn_calc_add, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_calc_add, 1, 0);
        lv_obj_set_style_radius(btn_calc_add, 50, 0);
        lv_obj_remove_theme(btn_calc_add, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_add, LV_STATE_PRESSED);
        lv_obj_add_style(btn_calc_add, &calc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_15 = lv_label_create(btn_calc_add);
        lv_label_set_text(lv_label_15, "+");
        lv_obj_set_align(lv_label_15, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_2);
        lv_obj_set_width(lv_obj_7, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_7, 1, 0);
        lv_obj_set_scrollable(lv_obj_7, false);
        lv_obj_set_style_bg_opa(lv_obj_7, 0, 0);
        lv_obj_set_style_border_width(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_7, 10, 0);
        lv_obj_set_style_layout(lv_obj_7, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_7, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_calc_sign = lv_button_create(lv_obj_7);
        lv_obj_set_name(btn_calc_sign, "btn_calc_sign");
        lv_obj_set_height(btn_calc_sign, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_sign, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_sign, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_calc_sign, 255, 0);
        lv_obj_set_style_border_color(btn_calc_sign, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_calc_sign, 1, 0);
        lv_obj_set_style_radius(btn_calc_sign, 50, 0);
        lv_obj_remove_theme(btn_calc_sign, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_sign, LV_STATE_PRESSED);
        lv_obj_t * lv_label_16 = lv_label_create(btn_calc_sign);
        lv_label_set_text(lv_label_16, "+/-");
        lv_obj_set_align(lv_label_16, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * btn_calc_0 = lv_button_create(lv_obj_7);
        lv_obj_set_name(btn_calc_0, "btn_calc_0");
        lv_obj_set_height(btn_calc_0, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_0, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_0, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_calc_0, 255, 0);
        lv_obj_set_style_border_color(btn_calc_0, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_calc_0, 1, 0);
        lv_obj_set_style_radius(btn_calc_0, 50, 0);
        lv_obj_remove_theme(btn_calc_0, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_0, LV_STATE_PRESSED);
        lv_obj_t * lv_label_17 = lv_label_create(btn_calc_0);
        lv_label_set_text(lv_label_17, "0");
        lv_obj_set_align(lv_label_17, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_calc_dot = lv_button_create(lv_obj_7);
        lv_obj_set_name(btn_calc_dot, "btn_calc_dot");
        lv_obj_set_height(btn_calc_dot, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_dot, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_dot, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_calc_dot, 255, 0);
        lv_obj_set_style_border_color(btn_calc_dot, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_calc_dot, 1, 0);
        lv_obj_set_style_radius(btn_calc_dot, 50, 0);
        lv_obj_remove_theme(btn_calc_dot, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_dot, LV_STATE_PRESSED);
        lv_obj_t * lv_label_18 = lv_label_create(btn_calc_dot);
        lv_label_set_text(lv_label_18, ".");
        lv_obj_set_align(lv_label_18, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_calc_eq = lv_button_create(lv_obj_7);
        lv_obj_set_name(btn_calc_eq, "btn_calc_eq");
        lv_obj_set_height(btn_calc_eq, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_calc_eq, 1, 0);
        lv_obj_set_style_bg_color(btn_calc_eq, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_calc_eq, 255, 0);
        lv_obj_set_style_border_width(btn_calc_eq, 0, 0);
        lv_obj_set_style_radius(btn_calc_eq, 50, 0);
        lv_obj_remove_theme(btn_calc_eq, LV_PART_MAIN);
        lv_obj_remove_theme(btn_calc_eq, LV_STATE_PRESSED);
        lv_obj_t * lv_label_19 = lv_label_create(btn_calc_eq);
        lv_label_set_text(lv_label_19, "=");
        lv_obj_set_align(lv_label_19, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0x07131d), 0);

        lv_obj_t * lv_tabview_tab_1 = lv_tabview_add_tab(calc_tabview, "HEX Programmer");
        lv_obj_set_scrollable(lv_tabview_tab_1, false);
        lv_obj_set_style_layout(lv_tabview_tab_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_1, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_1, 12, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_1, 12, 0);
        lv_obj_t * lv_obj_8 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_8, lv_pct(100));
        lv_obj_set_height(lv_obj_8, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_8, false);
        lv_obj_set_style_bg_color(lv_obj_8, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_8, 255, 0);
        lv_obj_set_style_border_color(lv_obj_8, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_8, 1, 0);
        lv_obj_set_style_radius(lv_obj_8, 18, 0);
        lv_obj_set_style_pad_all(lv_obj_8, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_8, 8, 0);
        lv_obj_set_style_layout(lv_obj_8, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_8, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_8);
        lv_obj_set_width(lv_obj_9, lv_pct(100));
        lv_obj_set_height(lv_obj_9, 36);
        lv_obj_set_scrollable(lv_obj_9, false);
        lv_obj_set_style_bg_color(lv_obj_9, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_9, 255, 0);
        lv_obj_set_style_border_color(lv_obj_9, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(lv_obj_9, 1, 0);
        lv_obj_set_style_radius(lv_obj_9, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_9, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_9, 16, 0);
        lv_obj_remove_theme(lv_obj_9, LV_PART_MAIN);
        lv_obj_t * lv_label_20 = lv_label_create(lv_obj_9);
        lv_obj_set_align(lv_label_20, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_20, "HEX");
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lbl_prog_hex = lv_label_create(lv_obj_9);
        lv_obj_set_name(lbl_prog_hex, "lbl_prog_hex");
        lv_obj_set_align(lbl_prog_hex, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lbl_prog_hex, "0x0000 00FF");
        lv_obj_set_style_text_color(lbl_prog_hex, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_8);
        lv_obj_set_width(lv_obj_10, lv_pct(100));
        lv_obj_set_height(lv_obj_10, 36);
        lv_obj_set_scrollable(lv_obj_10, false);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_10, 255, 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_set_style_radius(lv_obj_10, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_10, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_10, 16, 0);
        lv_obj_remove_theme(lv_obj_10, LV_PART_MAIN);
        lv_obj_t * lv_label_21 = lv_label_create(lv_obj_10);
        lv_obj_set_align(lv_label_21, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_21, "DEC");
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lbl_prog_dec = lv_label_create(lv_obj_10);
        lv_obj_set_name(lbl_prog_dec, "lbl_prog_dec");
        lv_obj_set_align(lbl_prog_dec, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lbl_prog_dec, "255");
        lv_obj_set_style_text_color(lbl_prog_dec, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_11 = lv_obj_create(lv_obj_8);
        lv_obj_set_width(lv_obj_11, lv_pct(100));
        lv_obj_set_height(lv_obj_11, 36);
        lv_obj_set_scrollable(lv_obj_11, false);
        lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 255, 0);
        lv_obj_set_style_border_width(lv_obj_11, 0, 0);
        lv_obj_set_style_radius(lv_obj_11, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_11, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_11, 16, 0);
        lv_obj_remove_theme(lv_obj_11, LV_PART_MAIN);
        lv_obj_t * lv_label_22 = lv_label_create(lv_obj_11);
        lv_obj_set_align(lv_label_22, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_22, "BIN");
        lv_obj_set_style_text_color(lv_label_22, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lbl_prog_bin = lv_label_create(lv_obj_11);
        lv_obj_set_name(lbl_prog_bin, "lbl_prog_bin");
        lv_obj_set_align(lbl_prog_bin, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lbl_prog_bin, "0000 0000 1111 1111");
        lv_obj_set_style_text_color(lbl_prog_bin, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_obj_12 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_12, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_12, 1, 0);
        lv_obj_set_scrollable(lv_obj_12, false);
        lv_obj_set_style_bg_opa(lv_obj_12, 0, 0);
        lv_obj_set_style_border_width(lv_obj_12, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_12, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_12, 10, 0);
        lv_obj_set_style_layout(lv_obj_12, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_12, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_13 = lv_obj_create(lv_obj_12);
        lv_obj_set_width(lv_obj_13, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_13, 1, 0);
        lv_obj_set_scrollable(lv_obj_13, false);
        lv_obj_set_style_bg_opa(lv_obj_13, 0, 0);
        lv_obj_set_style_border_width(lv_obj_13, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_13, 8, 0);
        lv_obj_set_style_layout(lv_obj_13, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_13, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_hex_a = lv_button_create(lv_obj_13);
        lv_obj_set_name(btn_hex_a, "btn_hex_a");
        lv_obj_set_height(btn_hex_a, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_a, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_a, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_hex_a, 255, 0);
        lv_obj_set_style_border_color(btn_hex_a, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_hex_a, 1, 0);
        lv_obj_set_style_radius(btn_hex_a, 50, 0);
        lv_obj_remove_theme(btn_hex_a, LV_PART_MAIN);
        lv_obj_t * lv_label_23 = lv_label_create(btn_hex_a);
        lv_label_set_text(lv_label_23, "A");
        lv_obj_set_align(lv_label_23, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_23, lv_color_hex(0x54dfff), 0);

        lv_obj_t * btn_hex_b = lv_button_create(lv_obj_13);
        lv_obj_set_name(btn_hex_b, "btn_hex_b");
        lv_obj_set_height(btn_hex_b, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_b, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_b, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_hex_b, 255, 0);
        lv_obj_set_style_border_color(btn_hex_b, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_hex_b, 1, 0);
        lv_obj_set_style_radius(btn_hex_b, 50, 0);
        lv_obj_remove_theme(btn_hex_b, LV_PART_MAIN);
        lv_obj_t * lv_label_24 = lv_label_create(btn_hex_b);
        lv_label_set_text(lv_label_24, "B");
        lv_obj_set_align(lv_label_24, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_24, lv_color_hex(0x54dfff), 0);

        lv_obj_t * btn_hex_c = lv_button_create(lv_obj_13);
        lv_obj_set_name(btn_hex_c, "btn_hex_c");
        lv_obj_set_height(btn_hex_c, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_c, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_c, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_hex_c, 255, 0);
        lv_obj_set_style_border_color(btn_hex_c, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_hex_c, 1, 0);
        lv_obj_set_style_radius(btn_hex_c, 50, 0);
        lv_obj_remove_theme(btn_hex_c, LV_PART_MAIN);
        lv_obj_t * lv_label_25 = lv_label_create(btn_hex_c);
        lv_label_set_text(lv_label_25, "C");
        lv_obj_set_align(lv_label_25, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_25, lv_color_hex(0x54dfff), 0);

        lv_obj_t * btn_bit_and = lv_button_create(lv_obj_13);
        lv_obj_set_name(btn_bit_and, "btn_bit_and");
        lv_obj_set_height(btn_bit_and, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_bit_and, 1, 0);
        lv_obj_set_style_bg_color(btn_bit_and, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_bit_and, 255, 0);
        lv_obj_set_style_border_color(btn_bit_and, lv_color_hex(0xffc16e), 0);
        lv_obj_set_style_border_width(btn_bit_and, 1, 0);
        lv_obj_set_style_radius(btn_bit_and, 50, 0);
        lv_obj_remove_theme(btn_bit_and, LV_PART_MAIN);
        lv_obj_t * lv_label_26 = lv_label_create(btn_bit_and);
        lv_label_set_text(lv_label_26, "AND");
        lv_obj_set_align(lv_label_26, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_26, lv_color_hex(0xffc16e), 0);

        lv_obj_t * btn_hex_clr = lv_button_create(lv_obj_13);
        lv_obj_set_name(btn_hex_clr, "btn_hex_clr");
        lv_obj_set_height(btn_hex_clr, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_clr, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_clr, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_hex_clr, 255, 0);
        lv_obj_set_style_border_color(btn_hex_clr, lv_color_hex(0xf07178), 0);
        lv_obj_set_style_border_width(btn_hex_clr, 1, 0);
        lv_obj_set_style_radius(btn_hex_clr, 50, 0);
        lv_obj_remove_theme(btn_hex_clr, LV_PART_MAIN);
        lv_obj_t * lv_label_27 = lv_label_create(btn_hex_clr);
        lv_label_set_text(lv_label_27, "CLR");
        lv_obj_set_align(lv_label_27, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_27, lv_color_hex(0xf07178), 0);

        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_12);
        lv_obj_set_width(lv_obj_14, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_14, 1, 0);
        lv_obj_set_scrollable(lv_obj_14, false);
        lv_obj_set_style_bg_opa(lv_obj_14, 0, 0);
        lv_obj_set_style_border_width(lv_obj_14, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_14, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_14, 8, 0);
        lv_obj_set_style_layout(lv_obj_14, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_14, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_hex_d = lv_button_create(lv_obj_14);
        lv_obj_set_name(btn_hex_d, "btn_hex_d");
        lv_obj_set_height(btn_hex_d, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_d, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_d, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_hex_d, 255, 0);
        lv_obj_set_style_border_color(btn_hex_d, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_hex_d, 1, 0);
        lv_obj_set_style_radius(btn_hex_d, 50, 0);
        lv_obj_remove_theme(btn_hex_d, LV_PART_MAIN);
        lv_obj_t * lv_label_28 = lv_label_create(btn_hex_d);
        lv_label_set_text(lv_label_28, "D");
        lv_obj_set_align(lv_label_28, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_28, lv_color_hex(0x54dfff), 0);

        lv_obj_t * btn_hex_e = lv_button_create(lv_obj_14);
        lv_obj_set_name(btn_hex_e, "btn_hex_e");
        lv_obj_set_height(btn_hex_e, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_e, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_e, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_hex_e, 255, 0);
        lv_obj_set_style_border_color(btn_hex_e, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_hex_e, 1, 0);
        lv_obj_set_style_radius(btn_hex_e, 50, 0);
        lv_obj_remove_theme(btn_hex_e, LV_PART_MAIN);
        lv_obj_t * lv_label_29 = lv_label_create(btn_hex_e);
        lv_label_set_text(lv_label_29, "E");
        lv_obj_set_align(lv_label_29, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_29, lv_color_hex(0x54dfff), 0);

        lv_obj_t * btn_hex_f = lv_button_create(lv_obj_14);
        lv_obj_set_name(btn_hex_f, "btn_hex_f");
        lv_obj_set_height(btn_hex_f, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_f, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_f, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_hex_f, 255, 0);
        lv_obj_set_style_border_color(btn_hex_f, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_hex_f, 1, 0);
        lv_obj_set_style_radius(btn_hex_f, 50, 0);
        lv_obj_remove_theme(btn_hex_f, LV_PART_MAIN);
        lv_obj_t * lv_label_30 = lv_label_create(btn_hex_f);
        lv_label_set_text(lv_label_30, "F");
        lv_obj_set_align(lv_label_30, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_30, lv_color_hex(0x54dfff), 0);

        lv_obj_t * btn_bit_or = lv_button_create(lv_obj_14);
        lv_obj_set_name(btn_bit_or, "btn_bit_or");
        lv_obj_set_height(btn_bit_or, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_bit_or, 1, 0);
        lv_obj_set_style_bg_color(btn_bit_or, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_bit_or, 255, 0);
        lv_obj_set_style_border_color(btn_bit_or, lv_color_hex(0xffc16e), 0);
        lv_obj_set_style_border_width(btn_bit_or, 1, 0);
        lv_obj_set_style_radius(btn_bit_or, 50, 0);
        lv_obj_remove_theme(btn_bit_or, LV_PART_MAIN);
        lv_obj_t * lv_label_31 = lv_label_create(btn_bit_or);
        lv_label_set_text(lv_label_31, "OR");
        lv_obj_set_align(lv_label_31, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_31, lv_color_hex(0xffc16e), 0);

        lv_obj_t * btn_bit_xor = lv_button_create(lv_obj_14);
        lv_obj_set_name(btn_bit_xor, "btn_bit_xor");
        lv_obj_set_height(btn_bit_xor, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_bit_xor, 1, 0);
        lv_obj_set_style_bg_color(btn_bit_xor, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_bit_xor, 255, 0);
        lv_obj_set_style_border_color(btn_bit_xor, lv_color_hex(0xffc16e), 0);
        lv_obj_set_style_border_width(btn_bit_xor, 1, 0);
        lv_obj_set_style_radius(btn_bit_xor, 50, 0);
        lv_obj_remove_theme(btn_bit_xor, LV_PART_MAIN);
        lv_obj_t * lv_label_32 = lv_label_create(btn_bit_xor);
        lv_label_set_text(lv_label_32, "XOR");
        lv_obj_set_align(lv_label_32, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_32, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_12);
        lv_obj_set_width(lv_obj_15, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_15, 1, 0);
        lv_obj_set_scrollable(lv_obj_15, false);
        lv_obj_set_style_bg_opa(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_15, 8, 0);
        lv_obj_set_style_layout(lv_obj_15, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_15, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_hex_7 = lv_button_create(lv_obj_15);
        lv_obj_set_name(btn_hex_7, "btn_hex_7");
        lv_obj_set_height(btn_hex_7, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_7, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_7, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_hex_7, 255, 0);
        lv_obj_set_style_border_color(btn_hex_7, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_hex_7, 1, 0);
        lv_obj_set_style_radius(btn_hex_7, 50, 0);
        lv_obj_remove_theme(btn_hex_7, LV_PART_MAIN);
        lv_obj_t * lv_label_33 = lv_label_create(btn_hex_7);
        lv_label_set_text(lv_label_33, "7");
        lv_obj_set_align(lv_label_33, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_33, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_hex_8 = lv_button_create(lv_obj_15);
        lv_obj_set_name(btn_hex_8, "btn_hex_8");
        lv_obj_set_height(btn_hex_8, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_8, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_8, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_hex_8, 255, 0);
        lv_obj_set_style_border_color(btn_hex_8, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_hex_8, 1, 0);
        lv_obj_set_style_radius(btn_hex_8, 50, 0);
        lv_obj_remove_theme(btn_hex_8, LV_PART_MAIN);
        lv_obj_t * lv_label_34 = lv_label_create(btn_hex_8);
        lv_label_set_text(lv_label_34, "8");
        lv_obj_set_align(lv_label_34, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_34, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_hex_9 = lv_button_create(lv_obj_15);
        lv_obj_set_name(btn_hex_9, "btn_hex_9");
        lv_obj_set_height(btn_hex_9, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_9, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_9, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_hex_9, 255, 0);
        lv_obj_set_style_border_color(btn_hex_9, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_hex_9, 1, 0);
        lv_obj_set_style_radius(btn_hex_9, 50, 0);
        lv_obj_remove_theme(btn_hex_9, LV_PART_MAIN);
        lv_obj_t * lv_label_35 = lv_label_create(btn_hex_9);
        lv_label_set_text(lv_label_35, "9");
        lv_obj_set_align(lv_label_35, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_35, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_bit_lsh = lv_button_create(lv_obj_15);
        lv_obj_set_name(btn_bit_lsh, "btn_bit_lsh");
        lv_obj_set_height(btn_bit_lsh, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_bit_lsh, 1, 0);
        lv_obj_set_style_bg_color(btn_bit_lsh, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_bit_lsh, 255, 0);
        lv_obj_set_style_border_color(btn_bit_lsh, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_border_width(btn_bit_lsh, 1, 0);
        lv_obj_set_style_radius(btn_bit_lsh, 50, 0);
        lv_obj_remove_theme(btn_bit_lsh, LV_PART_MAIN);
        lv_obj_t * lv_label_36 = lv_label_create(btn_bit_lsh);
        lv_label_set_text(lv_label_36, "LSH");
        lv_obj_set_align(lv_label_36, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_36, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * btn_bit_rsh = lv_button_create(lv_obj_15);
        lv_obj_set_name(btn_bit_rsh, "btn_bit_rsh");
        lv_obj_set_height(btn_bit_rsh, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_bit_rsh, 1, 0);
        lv_obj_set_style_bg_color(btn_bit_rsh, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_bit_rsh, 255, 0);
        lv_obj_set_style_border_color(btn_bit_rsh, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_border_width(btn_bit_rsh, 1, 0);
        lv_obj_set_style_radius(btn_bit_rsh, 50, 0);
        lv_obj_remove_theme(btn_bit_rsh, LV_PART_MAIN);
        lv_obj_t * lv_label_37 = lv_label_create(btn_bit_rsh);
        lv_label_set_text(lv_label_37, "RSH");
        lv_obj_set_align(lv_label_37, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_37, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(lv_obj_12);
        lv_obj_set_width(lv_obj_16, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_16, 1, 0);
        lv_obj_set_scrollable(lv_obj_16, false);
        lv_obj_set_style_bg_opa(lv_obj_16, 0, 0);
        lv_obj_set_style_border_width(lv_obj_16, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_16, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_16, 8, 0);
        lv_obj_set_style_layout(lv_obj_16, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_16, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_hex_0 = lv_button_create(lv_obj_16);
        lv_obj_set_name(btn_hex_0, "btn_hex_0");
        lv_obj_set_height(btn_hex_0, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_0, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_0, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_hex_0, 255, 0);
        lv_obj_set_style_border_color(btn_hex_0, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_hex_0, 1, 0);
        lv_obj_set_style_radius(btn_hex_0, 50, 0);
        lv_obj_remove_theme(btn_hex_0, LV_PART_MAIN);
        lv_obj_t * lv_label_38 = lv_label_create(btn_hex_0);
        lv_label_set_text(lv_label_38, "0");
        lv_obj_set_align(lv_label_38, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_38, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_hex_1 = lv_button_create(lv_obj_16);
        lv_obj_set_name(btn_hex_1, "btn_hex_1");
        lv_obj_set_height(btn_hex_1, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_1, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_1, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_hex_1, 255, 0);
        lv_obj_set_style_border_color(btn_hex_1, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_hex_1, 1, 0);
        lv_obj_set_style_radius(btn_hex_1, 50, 0);
        lv_obj_remove_theme(btn_hex_1, LV_PART_MAIN);
        lv_obj_t * lv_label_39 = lv_label_create(btn_hex_1);
        lv_label_set_text(lv_label_39, "1");
        lv_obj_set_align(lv_label_39, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_39, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_hex_2 = lv_button_create(lv_obj_16);
        lv_obj_set_name(btn_hex_2, "btn_hex_2");
        lv_obj_set_height(btn_hex_2, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_2, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_2, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(btn_hex_2, 255, 0);
        lv_obj_set_style_border_color(btn_hex_2, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_hex_2, 1, 0);
        lv_obj_set_style_radius(btn_hex_2, 50, 0);
        lv_obj_remove_theme(btn_hex_2, LV_PART_MAIN);
        lv_obj_t * lv_label_40 = lv_label_create(btn_hex_2);
        lv_label_set_text(lv_label_40, "2");
        lv_obj_set_align(lv_label_40, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_40, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_bit_not = lv_button_create(lv_obj_16);
        lv_obj_set_name(btn_bit_not, "btn_bit_not");
        lv_obj_set_height(btn_bit_not, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_bit_not, 1, 0);
        lv_obj_set_style_bg_color(btn_bit_not, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_bit_not, 255, 0);
        lv_obj_set_style_border_color(btn_bit_not, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_border_width(btn_bit_not, 1, 0);
        lv_obj_set_style_radius(btn_bit_not, 50, 0);
        lv_obj_remove_theme(btn_bit_not, LV_PART_MAIN);
        lv_obj_t * lv_label_41 = lv_label_create(btn_bit_not);
        lv_label_set_text(lv_label_41, "NOT");
        lv_obj_set_align(lv_label_41, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_41, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * btn_hex_eq = lv_button_create(lv_obj_16);
        lv_obj_set_name(btn_hex_eq, "btn_hex_eq");
        lv_obj_set_height(btn_hex_eq, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_hex_eq, 1, 0);
        lv_obj_set_style_bg_color(btn_hex_eq, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_hex_eq, 255, 0);
        lv_obj_set_style_border_width(btn_hex_eq, 0, 0);
        lv_obj_set_style_radius(btn_hex_eq, 50, 0);
        lv_obj_remove_theme(btn_hex_eq, LV_PART_MAIN);
        lv_obj_t * lv_label_42 = lv_label_create(btn_hex_eq);
        lv_label_set_text(lv_label_42, "=");
        lv_obj_set_align(lv_label_42, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_42, lv_color_hex(0x07131d), 0);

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

