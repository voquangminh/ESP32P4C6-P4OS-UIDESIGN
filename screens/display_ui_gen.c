/**
 * @file display_ui_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "display_ui_gen.h"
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

lv_obj_t * display_ui_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t btn_3d_checked;
    static lv_style_t disp_btn_press;
    static lv_style_t disp_slider_knob;
    static lv_style_t disp_slider_ind;
    static lv_style_t btn_3d_dark;
    static lv_style_t btn_3d_active;
    static lv_style_t display_ui_tab_checked;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&btn_3d_checked);
        lv_style_init(&disp_btn_press);
        lv_style_init(&disp_slider_knob);
        lv_style_init(&disp_slider_ind);
        lv_style_init(&btn_3d_dark);
        lv_style_init(&btn_3d_active);
        lv_style_init(&display_ui_tab_checked);

        lv_style_set_bg_color(&btn_3d_checked, lv_color_hex(0x54dfff));
        lv_style_set_bg_opa(&btn_3d_checked, 255);
        lv_style_set_border_width(&btn_3d_checked, 0);
        lv_style_set_shadow_width(&btn_3d_checked, 16);
        lv_style_set_shadow_offset_y(&btn_3d_checked, 5);
        lv_style_set_shadow_color(&btn_3d_checked, lv_color_hex(0x54dfff));
        lv_style_set_shadow_opa(&btn_3d_checked, 110);
        lv_style_set_opa(&disp_btn_press, 220);
        lv_style_set_shadow_width(&disp_btn_press, 2);
        lv_style_set_shadow_offset_y(&disp_btn_press, 1);
        lv_style_set_translate_y(&disp_btn_press, 2);
        lv_style_set_bg_color(&disp_slider_knob, lv_color_hex(0xffffff));
        lv_style_set_bg_opa(&disp_slider_knob, 255);
        lv_style_set_border_color(&disp_slider_knob, lv_color_hex(0x54dfff));
        lv_style_set_border_width(&disp_slider_knob, 3);
        lv_style_set_pad_all(&disp_slider_knob, 4);
        lv_style_set_radius(&disp_slider_knob, 14);
        lv_style_set_shadow_color(&disp_slider_knob, lv_color_hex(0x02060a));
        lv_style_set_shadow_opa(&disp_slider_knob, 200);
        lv_style_set_bg_color(&disp_slider_ind, lv_color_hex(0x54dfff));
        lv_style_set_bg_opa(&disp_slider_ind, 255);
        lv_style_set_radius(&disp_slider_ind, 8);
        lv_style_set_shadow_width(&btn_3d_dark, 12);
        lv_style_set_shadow_offset_y(&btn_3d_dark, 4);
        lv_style_set_shadow_color(&btn_3d_dark, lv_color_hex(0x02060a));
        lv_style_set_shadow_opa(&btn_3d_dark, 220);
        lv_style_set_border_color(&btn_3d_dark, lv_color_hex(0x334c6e));
        lv_style_set_border_width(&btn_3d_dark, 1);
        lv_style_set_shadow_width(&btn_3d_active, 16);
        lv_style_set_shadow_offset_y(&btn_3d_active, 5);
        lv_style_set_shadow_color(&btn_3d_active, lv_color_hex(0x54dfff));
        lv_style_set_shadow_opa(&btn_3d_active, 110);
        lv_style_set_text_color(&display_ui_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_color(&display_ui_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_width(&display_ui_tab_checked, 3);
        lv_style_set_border_side(&display_ui_tab_checked, LV_BORDER_SIDE_BOTTOM);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "display_ui_#");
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
        lv_obj_t * display_tabview = lv_tabview_create(lv_obj_0);
        lv_obj_set_name(display_tabview, "display_tabview");
        lv_obj_set_width(display_tabview, lv_pct(100));
        lv_obj_set_height(display_tabview, lv_pct(100));
        lv_tabview_set_tab_bar_position(display_tabview, LV_DIR_TOP);
        lv_obj_set_style_bg_color(display_tabview, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(display_tabview, 255, 0);
        lv_obj_set_style_radius(display_tabview, 20, 0);
        lv_obj_set_style_clip_corner(display_tabview, true, 0);
        lv_obj_set_style_border_color(display_tabview, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(display_tabview, 1, 0);
        lv_obj_t * lv_tabview_tab_bar_0 = lv_tabview_get_tab_bar(display_tabview);
        lv_obj_set_style_bg_color(lv_tabview_tab_bar_0, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_tabview_tab_bar_0, 255, 0);
        lv_obj_set_style_text_color(lv_tabview_tab_bar_0, lv_color_hex(0x8ea4b8), 0);
        lv_obj_add_style(lv_tabview_tab_bar_0, &display_ui_tab_checked, LV_STATE_CHECKED);
        lv_obj_t * lv_tabview_tab_0 = lv_tabview_add_tab(display_tabview, " Display");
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
        lv_obj_set_style_layout(lv_obj_2, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_2, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_2, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_2, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_2);
        lv_obj_set_width(lv_obj_3, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_3, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_3, false);
        lv_obj_set_style_bg_opa(lv_obj_3, 0, 0);
        lv_obj_set_style_border_width(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_3, 8, 0);
        lv_obj_set_style_layout(lv_obj_3, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_3, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_3, LV_FLEX_ALIGN_CENTER, 0);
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
        lv_obj_set_style_flex_cross_place(lv_obj_4, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_4);
        lv_obj_set_width(lv_obj_5, 24);
        lv_obj_set_height(lv_obj_5, 24);
        lv_obj_set_scrollable(lv_obj_5, false);
        lv_obj_set_style_bg_opa(lv_obj_5, 0, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_5, 0, 0);
        lv_obj_remove_theme(lv_obj_5, LV_PART_MAIN);
        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_6, 10);
        lv_obj_set_height(lv_obj_6, 10);
        lv_obj_set_align(lv_obj_6, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(lv_obj_6, false);
        lv_obj_set_style_bg_color(lv_obj_6, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_6, 255, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_radius(lv_obj_6, 5, 0);
        lv_obj_remove_theme(lv_obj_6, LV_PART_MAIN);

        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_7, 2);
        lv_obj_set_height(lv_obj_7, 4);
        lv_obj_set_align(lv_obj_7, LV_ALIGN_TOP_MID);
        lv_obj_set_style_bg_color(lv_obj_7, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_7, 255, 0);
        lv_obj_set_style_border_width(lv_obj_7, 0, 0);
        lv_obj_remove_theme(lv_obj_7, LV_PART_MAIN);

        lv_obj_t * lv_obj_8 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_8, 2);
        lv_obj_set_height(lv_obj_8, 4);
        lv_obj_set_align(lv_obj_8, LV_ALIGN_BOTTOM_MID);
        lv_obj_set_style_bg_color(lv_obj_8, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_8, 255, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_remove_theme(lv_obj_8, LV_PART_MAIN);

        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_9, 4);
        lv_obj_set_height(lv_obj_9, 2);
        lv_obj_set_align(lv_obj_9, LV_ALIGN_LEFT_MID);
        lv_obj_set_style_bg_color(lv_obj_9, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_9, 255, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_remove_theme(lv_obj_9, LV_PART_MAIN);

        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_10, 4);
        lv_obj_set_height(lv_obj_10, 2);
        lv_obj_set_align(lv_obj_10, LV_ALIGN_RIGHT_MID);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_10, 255, 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_remove_theme(lv_obj_10, LV_PART_MAIN);

        lv_obj_t * lv_obj_11 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_11, 3);
        lv_obj_set_height(lv_obj_11, 3);
        lv_obj_set_x(lv_obj_11, 3);
        lv_obj_set_y(lv_obj_11, 3);
        lv_obj_set_align(lv_obj_11, LV_ALIGN_TOP_LEFT);
        lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 255, 0);
        lv_obj_set_style_border_width(lv_obj_11, 0, 0);
        lv_obj_remove_theme(lv_obj_11, LV_PART_MAIN);

        lv_obj_t * lv_obj_12 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_12, 3);
        lv_obj_set_height(lv_obj_12, 3);
        lv_obj_set_x(lv_obj_12, -3);
        lv_obj_set_y(lv_obj_12, 3);
        lv_obj_set_align(lv_obj_12, LV_ALIGN_TOP_RIGHT);
        lv_obj_set_style_bg_color(lv_obj_12, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_12, 255, 0);
        lv_obj_set_style_border_width(lv_obj_12, 0, 0);
        lv_obj_remove_theme(lv_obj_12, LV_PART_MAIN);

        lv_obj_t * lv_obj_13 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_13, 3);
        lv_obj_set_height(lv_obj_13, 3);
        lv_obj_set_x(lv_obj_13, 3);
        lv_obj_set_y(lv_obj_13, -3);
        lv_obj_set_align(lv_obj_13, LV_ALIGN_BOTTOM_LEFT);
        lv_obj_set_style_bg_color(lv_obj_13, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_13, 255, 0);
        lv_obj_set_style_border_width(lv_obj_13, 0, 0);
        lv_obj_remove_theme(lv_obj_13, LV_PART_MAIN);

        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_14, 3);
        lv_obj_set_height(lv_obj_14, 3);
        lv_obj_set_x(lv_obj_14, -3);
        lv_obj_set_y(lv_obj_14, -3);
        lv_obj_set_align(lv_obj_14, LV_ALIGN_BOTTOM_RIGHT);
        lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_14, 255, 0);
        lv_obj_set_style_border_width(lv_obj_14, 0, 0);
        lv_obj_remove_theme(lv_obj_14, LV_PART_MAIN);

        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_4);
        lv_label_set_text(lv_label_0, "Brightness");
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lbl_disp_bright = lv_label_create(lv_obj_2);
        lv_obj_set_name(lbl_disp_bright, "lbl_disp_bright");
        lv_label_set_text(lbl_disp_bright, "80%");
        lv_obj_set_style_text_color(lbl_disp_bright, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_15, lv_pct(100));
        lv_obj_set_height(lv_obj_15, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_15, false);
        lv_obj_set_style_bg_opa(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_15, 14, 0);
        lv_obj_set_style_layout(lv_obj_15, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_15, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_15, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * btn_bright_minus = lv_button_create(lv_obj_15);
        lv_obj_set_name(btn_bright_minus, "btn_bright_minus");
        lv_obj_set_width(btn_bright_minus, 42);
        lv_obj_set_height(btn_bright_minus, 42);
        lv_obj_set_style_bg_color(btn_bright_minus, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_bright_minus, 255, 0);
        lv_obj_set_style_border_color(btn_bright_minus, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_bright_minus, 1, 0);
        lv_obj_set_style_radius(btn_bright_minus, 21, 0);
        lv_obj_remove_theme(btn_bright_minus, LV_PART_MAIN);
        lv_obj_remove_theme(btn_bright_minus, LV_STATE_PRESSED);
        lv_obj_add_style(btn_bright_minus, &disp_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_1 = lv_label_create(btn_bright_minus);
        lv_label_set_text(lv_label_1, "");
        lv_obj_set_align(lv_label_1, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * slider_brightness = lv_slider_create(lv_obj_15);
        lv_obj_set_name(slider_brightness, "slider_brightness");
        lv_obj_set_style_flex_grow(slider_brightness, 1, 0);
        lv_obj_set_height(slider_brightness, 14);
        lv_slider_set_min_value(slider_brightness, 5);
        lv_slider_set_max_value(slider_brightness, 100);
        lv_slider_set_value(slider_brightness, 80, false);
        lv_obj_set_style_bg_color(slider_brightness, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(slider_brightness, 255, 0);
        lv_obj_set_style_radius(slider_brightness, 7, 0);
        lv_obj_add_style(slider_brightness, &disp_slider_ind, LV_PART_INDICATOR);
        lv_obj_add_style(slider_brightness, &disp_slider_knob, LV_PART_KNOB);

        lv_obj_t * btn_bright_plus = lv_button_create(lv_obj_15);
        lv_obj_set_name(btn_bright_plus, "btn_bright_plus");
        lv_obj_set_width(btn_bright_plus, 42);
        lv_obj_set_height(btn_bright_plus, 42);
        lv_obj_set_style_bg_color(btn_bright_plus, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_bright_plus, 255, 0);
        lv_obj_set_style_border_color(btn_bright_plus, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_bright_plus, 1, 0);
        lv_obj_set_style_radius(btn_bright_plus, 21, 0);
        lv_obj_remove_theme(btn_bright_plus, LV_PART_MAIN);
        lv_obj_remove_theme(btn_bright_plus, LV_STATE_PRESSED);
        lv_obj_add_style(btn_bright_plus, &disp_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_2 = lv_label_create(btn_bright_plus);
        lv_label_set_text(lv_label_2, "");
        lv_obj_set_align(lv_label_2, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_16, lv_pct(100));
        lv_obj_set_height(lv_obj_16, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_16, false);
        lv_obj_set_style_bg_opa(lv_obj_16, 0, 0);
        lv_obj_set_style_border_width(lv_obj_16, 0, 0);
        lv_obj_set_style_pad_top(lv_obj_16, 4, 0);
        lv_obj_set_style_pad_bottom(lv_obj_16, 0, 0);
        lv_obj_set_style_pad_left(lv_obj_16, 0, 0);
        lv_obj_set_style_pad_right(lv_obj_16, 0, 0);
        lv_obj_set_style_layout(lv_obj_16, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_16, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_16, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_16, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_label_3 = lv_label_create(lv_obj_16);
        lv_label_set_text(lv_label_3, "Adaptive Brightness");
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * sw_auto_bright = lv_switch_create(lv_obj_16);
        lv_obj_set_name(sw_auto_bright, "sw_auto_bright");
        lv_obj_set_width(sw_auto_bright, 52);
        lv_obj_set_height(sw_auto_bright, 26);
        lv_obj_set_checked(sw_auto_bright, false);
        lv_obj_set_style_bg_color(sw_auto_bright, lv_color_hex(0x263852), 0);
        lv_obj_set_style_bg_opa(sw_auto_bright, 255, 0);

        lv_obj_t * lv_obj_17 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_17, lv_pct(100));
        lv_obj_set_height(lv_obj_17, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_17, false);
        lv_obj_set_style_bg_color(lv_obj_17, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_17, 255, 0);
        lv_obj_set_style_border_color(lv_obj_17, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_17, 1, 0);
        lv_obj_set_style_radius(lv_obj_17, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_17, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_17, 12, 0);
        lv_obj_set_style_layout(lv_obj_17, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_17, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_18 = lv_obj_create(lv_obj_17);
        lv_obj_set_width(lv_obj_18, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_18, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_18, false);
        lv_obj_set_style_bg_opa(lv_obj_18, 0, 0);
        lv_obj_set_style_border_width(lv_obj_18, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_18, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_18, 8, 0);
        lv_obj_set_style_layout(lv_obj_18, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_18, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_18, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_19 = lv_obj_create(lv_obj_18);
        lv_obj_set_width(lv_obj_19, 18);
        lv_obj_set_height(lv_obj_19, 18);
        lv_obj_set_scrollable(lv_obj_19, false);
        lv_obj_set_style_bg_color(lv_obj_19, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(lv_obj_19, 255, 0);
        lv_obj_set_style_border_color(lv_obj_19, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(lv_obj_19, 2, 0);
        lv_obj_set_style_radius(lv_obj_19, 9, 0);
        lv_obj_set_style_clip_corner(lv_obj_19, true, 0);
        lv_obj_set_style_pad_all(lv_obj_19, 0, 0);
        lv_obj_remove_theme(lv_obj_19, LV_PART_MAIN);
        lv_obj_t * lv_obj_20 = lv_obj_create(lv_obj_19);
        lv_obj_set_width(lv_obj_20, 9);
        lv_obj_set_height(lv_obj_20, 18);
        lv_obj_set_align(lv_obj_20, LV_ALIGN_LEFT_MID);
        lv_obj_set_scrollable(lv_obj_20, false);
        lv_obj_set_style_bg_color(lv_obj_20, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_20, 255, 0);
        lv_obj_set_style_border_width(lv_obj_20, 0, 0);
        lv_obj_set_style_radius(lv_obj_20, 0, 0);
        lv_obj_remove_theme(lv_obj_20, LV_PART_MAIN);

        lv_obj_t * lv_label_4 = lv_label_create(lv_obj_18);
        lv_label_set_text(lv_label_4, "Color Mode");
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_21 = lv_obj_create(lv_obj_17);
        lv_obj_set_width(lv_obj_21, lv_pct(100));
        lv_obj_set_height(lv_obj_21, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_21, false);
        lv_obj_set_style_bg_opa(lv_obj_21, 0, 0);
        lv_obj_set_style_border_width(lv_obj_21, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_21, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_21, 10, 0);
        lv_obj_set_style_layout(lv_obj_21, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_21, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_disp_dark = lv_button_create(lv_obj_21);
        lv_obj_set_name(btn_disp_dark, "btn_disp_dark");
        lv_obj_set_height(btn_disp_dark, 58);
        lv_obj_set_style_flex_grow(btn_disp_dark, 1, 0);
        lv_obj_set_style_bg_color(btn_disp_dark, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_disp_dark, 255, 0);
        lv_obj_set_style_border_width(btn_disp_dark, 0, 0);
        lv_obj_set_style_radius(btn_disp_dark, 50, 0);
        lv_obj_set_style_pad_top(btn_disp_dark, 7, 0);
        lv_obj_set_style_pad_bottom(btn_disp_dark, 6, 0);
        lv_obj_remove_theme(btn_disp_dark, LV_PART_MAIN);
        lv_obj_remove_theme(btn_disp_dark, LV_STATE_PRESSED);
        lv_obj_add_style(btn_disp_dark, &disp_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_obj_22 = lv_obj_create(btn_disp_dark);
        lv_obj_set_width(lv_obj_22, 18);
        lv_obj_set_height(lv_obj_22, 18);
        lv_obj_set_align(lv_obj_22, LV_ALIGN_TOP_MID);
        lv_obj_set_scrollable(lv_obj_22, false);
        lv_obj_set_style_bg_color(lv_obj_22, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(lv_obj_22, 255, 0);
        lv_obj_set_style_border_width(lv_obj_22, 0, 0);
        lv_obj_set_style_radius(lv_obj_22, 9, 0);
        lv_obj_remove_theme(lv_obj_22, LV_PART_MAIN);
        lv_obj_t * lv_obj_23 = lv_obj_create(lv_obj_22);
        lv_obj_set_width(lv_obj_23, 13);
        lv_obj_set_height(lv_obj_23, 13);
        lv_obj_set_x(lv_obj_23, 4);
        lv_obj_set_y(lv_obj_23, -3);
        lv_obj_set_scrollable(lv_obj_23, false);
        lv_obj_set_style_bg_color(lv_obj_23, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_23, 255, 0);
        lv_obj_set_style_border_width(lv_obj_23, 0, 0);
        lv_obj_set_style_radius(lv_obj_23, 7, 0);
        lv_obj_remove_theme(lv_obj_23, LV_PART_MAIN);

        lv_obj_t * lv_label_5 = lv_label_create(btn_disp_dark);
        lv_obj_set_width(lv_label_5, lv_pct(100));
        lv_obj_set_align(lv_label_5, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lv_label_5, "Dark");
        lv_obj_set_style_text_align(lv_label_5, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0x07131d), 0);

        lv_obj_t * btn_disp_light = lv_button_create(lv_obj_21);
        lv_obj_set_name(btn_disp_light, "btn_disp_light");
        lv_obj_set_height(btn_disp_light, 58);
        lv_obj_set_style_flex_grow(btn_disp_light, 1, 0);
        lv_obj_set_style_bg_color(btn_disp_light, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_disp_light, 255, 0);
        lv_obj_set_style_border_color(btn_disp_light, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_disp_light, 1, 0);
        lv_obj_set_style_radius(btn_disp_light, 50, 0);
        lv_obj_set_style_pad_top(btn_disp_light, 7, 0);
        lv_obj_set_style_pad_bottom(btn_disp_light, 6, 0);
        lv_obj_remove_theme(btn_disp_light, LV_PART_MAIN);
        lv_obj_remove_theme(btn_disp_light, LV_STATE_PRESSED);
        lv_obj_add_style(btn_disp_light, &disp_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_obj_24 = lv_obj_create(btn_disp_light);
        lv_obj_set_width(lv_obj_24, 18);
        lv_obj_set_height(lv_obj_24, 18);
        lv_obj_set_align(lv_obj_24, LV_ALIGN_TOP_MID);
        lv_obj_set_scrollable(lv_obj_24, false);
        lv_obj_set_style_bg_color(lv_obj_24, lv_color_hex(0xffe600), 0);
        lv_obj_set_style_bg_opa(lv_obj_24, 255, 0);
        lv_obj_set_style_border_color(lv_obj_24, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(lv_obj_24, 2, 0);
        lv_obj_set_style_radius(lv_obj_24, 9, 0);
        lv_obj_remove_theme(lv_obj_24, LV_PART_MAIN);

        lv_obj_t * lv_label_6 = lv_label_create(btn_disp_light);
        lv_obj_set_width(lv_label_6, lv_pct(100));
        lv_obj_set_align(lv_label_6, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lv_label_6, "Light");
        lv_obj_set_style_text_align(lv_label_6, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_disp_eyecare = lv_button_create(lv_obj_21);
        lv_obj_set_name(btn_disp_eyecare, "btn_disp_eyecare");
        lv_obj_set_height(btn_disp_eyecare, 58);
        lv_obj_set_style_flex_grow(btn_disp_eyecare, 1, 0);
        lv_obj_set_style_bg_color(btn_disp_eyecare, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_disp_eyecare, 255, 0);
        lv_obj_set_style_border_color(btn_disp_eyecare, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_disp_eyecare, 1, 0);
        lv_obj_set_style_radius(btn_disp_eyecare, 50, 0);
        lv_obj_set_style_pad_top(btn_disp_eyecare, 7, 0);
        lv_obj_set_style_pad_bottom(btn_disp_eyecare, 6, 0);
        lv_obj_remove_theme(btn_disp_eyecare, LV_PART_MAIN);
        lv_obj_remove_theme(btn_disp_eyecare, LV_STATE_PRESSED);
        lv_obj_add_style(btn_disp_eyecare, &disp_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_7 = lv_label_create(btn_disp_eyecare);
        lv_obj_set_width(lv_label_7, lv_pct(100));
        lv_obj_set_align(lv_label_7, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_7, "");
        lv_obj_set_style_text_align(lv_label_7, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_label_8 = lv_label_create(btn_disp_eyecare);
        lv_obj_set_width(lv_label_8, lv_pct(100));
        lv_obj_set_align(lv_label_8, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lv_label_8, "Eye Care");
        lv_obj_set_style_text_align(lv_label_8, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_25 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_25, lv_pct(100));
        lv_obj_set_height(lv_obj_25, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_25, false);
        lv_obj_set_style_bg_color(lv_obj_25, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_25, 255, 0);
        lv_obj_set_style_border_color(lv_obj_25, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_25, 1, 0);
        lv_obj_set_style_radius(lv_obj_25, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_25, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_25, 12, 0);
        lv_obj_set_style_layout(lv_obj_25, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_25, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_26 = lv_obj_create(lv_obj_25);
        lv_obj_set_width(lv_obj_26, lv_pct(100));
        lv_obj_set_height(lv_obj_26, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_26, false);
        lv_obj_set_style_bg_opa(lv_obj_26, 0, 0);
        lv_obj_set_style_border_width(lv_obj_26, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_26, 0, 0);
        lv_obj_set_style_layout(lv_obj_26, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_26, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_26, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lv_obj_27 = lv_obj_create(lv_obj_26);
        lv_obj_set_width(lv_obj_27, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_27, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_27, false);
        lv_obj_set_style_bg_opa(lv_obj_27, 0, 0);
        lv_obj_set_style_border_width(lv_obj_27, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_27, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_27, 8, 0);
        lv_obj_set_style_layout(lv_obj_27, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_27, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_27, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_28 = lv_obj_create(lv_obj_27);
        lv_obj_set_width(lv_obj_28, 20);
        lv_obj_set_height(lv_obj_28, 20);
        lv_obj_set_scrollable(lv_obj_28, false);
        lv_obj_set_style_bg_color(lv_obj_28, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_28, 255, 0);
        lv_obj_set_style_border_color(lv_obj_28, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(lv_obj_28, 2, 0);
        lv_obj_set_style_radius(lv_obj_28, 10, 0);
        lv_obj_set_style_pad_all(lv_obj_28, 0, 0);
        lv_obj_remove_theme(lv_obj_28, LV_PART_MAIN);
        lv_obj_t * lv_obj_29 = lv_obj_create(lv_obj_28);
        lv_obj_set_width(lv_obj_29, 2);
        lv_obj_set_height(lv_obj_29, 6);
        lv_obj_set_x(lv_obj_29, 0);
        lv_obj_set_y(lv_obj_29, -2);
        lv_obj_set_align(lv_obj_29, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_29, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_29, 255, 0);
        lv_obj_set_style_border_width(lv_obj_29, 0, 0);
        lv_obj_remove_theme(lv_obj_29, LV_PART_MAIN);

        lv_obj_t * lv_obj_30 = lv_obj_create(lv_obj_28);
        lv_obj_set_width(lv_obj_30, 5);
        lv_obj_set_height(lv_obj_30, 2);
        lv_obj_set_x(lv_obj_30, 2);
        lv_obj_set_y(lv_obj_30, 0);
        lv_obj_set_align(lv_obj_30, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_30, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_30, 255, 0);
        lv_obj_set_style_border_width(lv_obj_30, 0, 0);
        lv_obj_remove_theme(lv_obj_30, LV_PART_MAIN);

        lv_obj_t * lv_label_9 = lv_label_create(lv_obj_27);
        lv_label_set_text(lv_label_9, "Screen Timeout");
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lbl_disp_timeout = lv_label_create(lv_obj_26);
        lv_obj_set_name(lbl_disp_timeout, "lbl_disp_timeout");
        lv_label_set_text(lbl_disp_timeout, "30 sec");
        lv_obj_set_style_text_color(lbl_disp_timeout, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_31 = lv_obj_create(lv_obj_25);
        lv_obj_set_width(lv_obj_31, lv_pct(100));
        lv_obj_set_height(lv_obj_31, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_31, false);
        lv_obj_set_style_bg_opa(lv_obj_31, 0, 0);
        lv_obj_set_style_border_width(lv_obj_31, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_31, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_31, 8, 0);
        lv_obj_set_style_layout(lv_obj_31, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_31, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_to_15s = lv_button_create(lv_obj_31);
        lv_obj_set_name(btn_to_15s, "btn_to_15s");
        lv_obj_set_height(btn_to_15s, 42);
        lv_obj_set_style_flex_grow(btn_to_15s, 1, 0);
        lv_obj_set_style_bg_color(btn_to_15s, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_to_15s, 255, 0);
        lv_obj_set_style_radius(btn_to_15s, 50, 0);
        lv_obj_remove_theme(btn_to_15s, LV_PART_MAIN);
        lv_obj_remove_theme(btn_to_15s, LV_STATE_PRESSED);
        lv_obj_add_style(btn_to_15s, &btn_3d_dark, 0);
        lv_obj_add_style(btn_to_15s, &disp_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_10 = lv_label_create(btn_to_15s);
        lv_label_set_text(lv_label_10, "15s");
        lv_obj_set_align(lv_label_10, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_to_30s = lv_button_create(lv_obj_31);
        lv_obj_set_name(btn_to_30s, "btn_to_30s");
        lv_obj_set_height(btn_to_30s, 42);
        lv_obj_set_style_flex_grow(btn_to_30s, 1, 0);
        lv_obj_set_style_bg_color(btn_to_30s, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_to_30s, 255, 0);
        lv_obj_set_style_border_width(btn_to_30s, 0, 0);
        lv_obj_set_style_radius(btn_to_30s, 50, 0);
        lv_obj_remove_theme(btn_to_30s, LV_PART_MAIN);
        lv_obj_remove_theme(btn_to_30s, LV_STATE_PRESSED);
        lv_obj_add_style(btn_to_30s, &btn_3d_active, 0);
        lv_obj_add_style(btn_to_30s, &disp_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_11 = lv_label_create(btn_to_30s);
        lv_label_set_text(lv_label_11, "30s");
        lv_obj_set_align(lv_label_11, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0x07131d), 0);

        lv_obj_t * btn_to_1m = lv_button_create(lv_obj_31);
        lv_obj_set_name(btn_to_1m, "btn_to_1m");
        lv_obj_set_height(btn_to_1m, 42);
        lv_obj_set_style_flex_grow(btn_to_1m, 1, 0);
        lv_obj_set_style_bg_color(btn_to_1m, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_to_1m, 255, 0);
        lv_obj_set_style_border_color(btn_to_1m, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_to_1m, 1, 0);
        lv_obj_set_style_radius(btn_to_1m, 50, 0);
        lv_obj_remove_theme(btn_to_1m, LV_PART_MAIN);
        lv_obj_t * lv_label_12 = lv_label_create(btn_to_1m);
        lv_label_set_text(lv_label_12, "1 min");
        lv_obj_set_align(lv_label_12, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_to_never = lv_button_create(lv_obj_31);
        lv_obj_set_name(btn_to_never, "btn_to_never");
        lv_obj_set_height(btn_to_never, 42);
        lv_obj_set_style_flex_grow(btn_to_never, 1, 0);
        lv_obj_set_style_bg_color(btn_to_never, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_to_never, 255, 0);
        lv_obj_set_style_border_color(btn_to_never, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_to_never, 1, 0);
        lv_obj_set_style_radius(btn_to_never, 50, 0);
        lv_obj_remove_theme(btn_to_never, LV_PART_MAIN);
        lv_obj_t * lv_label_13 = lv_label_create(btn_to_never);
        lv_label_set_text(lv_label_13, "Never");
        lv_obj_set_align(lv_label_13, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_32 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_32, lv_pct(100));
        lv_obj_set_height(lv_obj_32, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_32, false);
        lv_obj_set_style_bg_color(lv_obj_32, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_32, 255, 0);
        lv_obj_set_style_border_color(lv_obj_32, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_32, 1, 0);
        lv_obj_set_style_radius(lv_obj_32, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_32, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_32, 12, 0);
        lv_obj_set_style_layout(lv_obj_32, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_32, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_33 = lv_obj_create(lv_obj_32);
        lv_obj_set_width(lv_obj_33, lv_pct(100));
        lv_obj_set_height(lv_obj_33, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_33, false);
        lv_obj_set_style_bg_opa(lv_obj_33, 0, 0);
        lv_obj_set_style_border_width(lv_obj_33, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_33, 0, 0);
        lv_obj_set_style_layout(lv_obj_33, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_33, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_33, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_33, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_34 = lv_obj_create(lv_obj_33);
        lv_obj_set_width(lv_obj_34, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_34, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_34, false);
        lv_obj_set_style_bg_opa(lv_obj_34, 0, 0);
        lv_obj_set_style_border_width(lv_obj_34, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_34, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_34, 8, 0);
        lv_obj_set_style_layout(lv_obj_34, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_34, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_34, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_35 = lv_obj_create(lv_obj_34);
        lv_obj_set_width(lv_obj_35, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_35, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_35, false);
        lv_obj_set_style_bg_opa(lv_obj_35, 0, 0);
        lv_obj_set_style_border_width(lv_obj_35, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_35, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_35, 8, 0);
        lv_obj_set_style_layout(lv_obj_35, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_35, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_35, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_36 = lv_obj_create(lv_obj_35);
        lv_obj_set_width(lv_obj_36, 24);
        lv_obj_set_height(lv_obj_36, 20);
        lv_obj_set_scrollable(lv_obj_36, false);
        lv_obj_set_style_bg_color(lv_obj_36, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_36, 255, 0);
        lv_obj_set_style_border_color(lv_obj_36, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(lv_obj_36, 1, 0);
        lv_obj_set_style_radius(lv_obj_36, 5, 0);
        lv_obj_set_style_pad_all(lv_obj_36, 0, 0);
        lv_obj_remove_theme(lv_obj_36, LV_PART_MAIN);
        lv_obj_t * lv_label_14 = lv_label_create(lv_obj_36);
        lv_label_set_text(lv_label_14, "Aa");
        lv_obj_set_align(lv_label_14, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_label_15 = lv_label_create(lv_obj_35);
        lv_label_set_text(lv_label_15, "Text Size");
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lbl_disp_textsize = lv_label_create(lv_obj_33);
        lv_obj_set_name(lbl_disp_textsize, "lbl_disp_textsize");
        lv_label_set_text(lbl_disp_textsize, "Normal (100%)");
        lv_obj_set_style_text_color(lbl_disp_textsize, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_37 = lv_obj_create(lv_obj_32);
        lv_obj_set_width(lv_obj_37, lv_pct(100));
        lv_obj_set_height(lv_obj_37, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_37, false);
        lv_obj_set_style_bg_opa(lv_obj_37, 0, 0);
        lv_obj_set_style_border_width(lv_obj_37, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_37, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_37, 8, 0);
        lv_obj_set_style_layout(lv_obj_37, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_37, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_ts_small = lv_button_create(lv_obj_37);
        lv_obj_set_name(btn_ts_small, "btn_ts_small");
        lv_obj_set_height(btn_ts_small, 42);
        lv_obj_set_style_flex_grow(btn_ts_small, 1, 0);
        lv_obj_set_style_bg_color(btn_ts_small, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_ts_small, 255, 0);
        lv_obj_set_style_border_color(btn_ts_small, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_ts_small, 1, 0);
        lv_obj_set_style_radius(btn_ts_small, 50, 0);
        lv_obj_remove_theme(btn_ts_small, LV_PART_MAIN);
        lv_obj_remove_theme(btn_ts_small, LV_STATE_PRESSED);
        lv_obj_add_style(btn_ts_small, &disp_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_16 = lv_label_create(btn_ts_small);
        lv_label_set_text(lv_label_16, "Small");
        lv_obj_set_align(lv_label_16, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_ts_normal = lv_button_create(lv_obj_37);
        lv_obj_set_name(btn_ts_normal, "btn_ts_normal");
        lv_obj_set_height(btn_ts_normal, 42);
        lv_obj_set_style_flex_grow(btn_ts_normal, 1, 0);
        lv_obj_set_style_bg_color(btn_ts_normal, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_ts_normal, 255, 0);
        lv_obj_set_style_border_width(btn_ts_normal, 0, 0);
        lv_obj_set_style_radius(btn_ts_normal, 50, 0);
        lv_obj_remove_theme(btn_ts_normal, LV_PART_MAIN);
        lv_obj_remove_theme(btn_ts_normal, LV_STATE_PRESSED);
        lv_obj_add_style(btn_ts_normal, &disp_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_17 = lv_label_create(btn_ts_normal);
        lv_label_set_text(lv_label_17, "Normal");
        lv_obj_set_align(lv_label_17, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0x07131d), 0);

        lv_obj_t * btn_ts_large = lv_button_create(lv_obj_37);
        lv_obj_set_name(btn_ts_large, "btn_ts_large");
        lv_obj_set_height(btn_ts_large, 42);
        lv_obj_set_style_flex_grow(btn_ts_large, 1, 0);
        lv_obj_set_style_bg_color(btn_ts_large, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_ts_large, 255, 0);
        lv_obj_set_style_border_color(btn_ts_large, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_ts_large, 1, 0);
        lv_obj_set_style_radius(btn_ts_large, 50, 0);
        lv_obj_remove_theme(btn_ts_large, LV_PART_MAIN);
        lv_obj_remove_theme(btn_ts_large, LV_STATE_PRESSED);
        lv_obj_add_style(btn_ts_large, &disp_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_18 = lv_label_create(btn_ts_large);
        lv_label_set_text(lv_label_18, "Large");
        lv_obj_set_align(lv_label_18, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_ts_xl = lv_button_create(lv_obj_37);
        lv_obj_set_name(btn_ts_xl, "btn_ts_xl");
        lv_obj_set_height(btn_ts_xl, 42);
        lv_obj_set_style_flex_grow(btn_ts_xl, 1, 0);
        lv_obj_set_style_bg_color(btn_ts_xl, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_ts_xl, 255, 0);
        lv_obj_set_style_border_color(btn_ts_xl, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_ts_xl, 1, 0);
        lv_obj_set_style_radius(btn_ts_xl, 50, 0);
        lv_obj_remove_theme(btn_ts_xl, LV_PART_MAIN);
        lv_obj_remove_theme(btn_ts_xl, LV_STATE_PRESSED);
        lv_obj_add_style(btn_ts_xl, &disp_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_19 = lv_label_create(btn_ts_xl);
        lv_label_set_text(lv_label_19, "Big");
        lv_obj_set_align(lv_label_19, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_tabview_tab_1 = lv_tabview_add_tab(display_tabview, " Panel");
        lv_obj_set_scrollable(lv_tabview_tab_1, false);
        lv_obj_set_style_layout(lv_tabview_tab_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_1, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_1, 12, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_1, 12, 0);
        lv_obj_t * lv_obj_38 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_38, lv_pct(100));
        lv_obj_set_height(lv_obj_38, 114);
        lv_obj_set_scrollable(lv_obj_38, false);
        lv_obj_set_style_bg_color(lv_obj_38, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_38, 255, 0);
        lv_obj_set_style_border_color(lv_obj_38, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_38, 1, 0);
        lv_obj_set_style_radius(lv_obj_38, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_38, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_38, 12, 0);
        lv_obj_set_style_layout(lv_obj_38, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_38, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_20 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_20, "Screen Orientation");
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_39 = lv_obj_create(lv_obj_38);
        lv_obj_set_width(lv_obj_39, lv_pct(100));
        lv_obj_set_height(lv_obj_39, 46);
        lv_obj_set_scrollable(lv_obj_39, false);
        lv_obj_set_style_bg_opa(lv_obj_39, 0, 0);
        lv_obj_set_style_border_width(lv_obj_39, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_39, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_39, 8, 0);
        lv_obj_set_style_layout(lv_obj_39, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_39, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_rot_0 = lv_button_create(lv_obj_39);
        lv_obj_set_name(btn_rot_0, "btn_rot_0");
        lv_obj_set_height(btn_rot_0, 44);
        lv_obj_set_style_flex_grow(btn_rot_0, 1, 0);
        lv_obj_set_style_bg_color(btn_rot_0, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_rot_0, 255, 0);
        lv_obj_set_style_border_width(btn_rot_0, 0, 0);
        lv_obj_set_style_radius(btn_rot_0, 50, 0);
        lv_obj_remove_theme(btn_rot_0, LV_PART_MAIN);
        lv_obj_t * lv_label_21 = lv_label_create(btn_rot_0);
        lv_label_set_text(lv_label_21, "0°");
        lv_obj_set_align(lv_label_21, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0x07131d), 0);

        lv_obj_t * btn_rot_90 = lv_button_create(lv_obj_39);
        lv_obj_set_name(btn_rot_90, "btn_rot_90");
        lv_obj_set_height(btn_rot_90, 44);
        lv_obj_set_style_flex_grow(btn_rot_90, 1, 0);
        lv_obj_set_style_bg_color(btn_rot_90, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_rot_90, 255, 0);
        lv_obj_set_style_border_color(btn_rot_90, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_rot_90, 1, 0);
        lv_obj_set_style_radius(btn_rot_90, 50, 0);
        lv_obj_remove_theme(btn_rot_90, LV_PART_MAIN);
        lv_obj_t * lv_label_22 = lv_label_create(btn_rot_90);
        lv_label_set_text(lv_label_22, "90°");
        lv_obj_set_align(lv_label_22, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_22, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_rot_180 = lv_button_create(lv_obj_39);
        lv_obj_set_name(btn_rot_180, "btn_rot_180");
        lv_obj_set_height(btn_rot_180, 44);
        lv_obj_set_style_flex_grow(btn_rot_180, 1, 0);
        lv_obj_set_style_bg_color(btn_rot_180, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_rot_180, 255, 0);
        lv_obj_set_style_border_color(btn_rot_180, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_rot_180, 1, 0);
        lv_obj_set_style_radius(btn_rot_180, 50, 0);
        lv_obj_remove_theme(btn_rot_180, LV_PART_MAIN);
        lv_obj_t * lv_label_23 = lv_label_create(btn_rot_180);
        lv_label_set_text(lv_label_23, "180°");
        lv_obj_set_align(lv_label_23, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_23, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_rot_270 = lv_button_create(lv_obj_39);
        lv_obj_set_name(btn_rot_270, "btn_rot_270");
        lv_obj_set_height(btn_rot_270, 44);
        lv_obj_set_style_flex_grow(btn_rot_270, 1, 0);
        lv_obj_set_style_bg_color(btn_rot_270, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_rot_270, 255, 0);
        lv_obj_set_style_border_color(btn_rot_270, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_rot_270, 1, 0);
        lv_obj_set_style_radius(btn_rot_270, 50, 0);
        lv_obj_remove_theme(btn_rot_270, LV_PART_MAIN);
        lv_obj_t * lv_label_24 = lv_label_create(btn_rot_270);
        lv_label_set_text(lv_label_24, "270°");
        lv_obj_set_align(lv_label_24, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_24, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_40 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_40, lv_pct(100));
        lv_obj_set_height(lv_obj_40, 330);
        lv_obj_set_scrollable(lv_obj_40, false);
        lv_obj_set_style_bg_color(lv_obj_40, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_40, 255, 0);
        lv_obj_set_style_border_color(lv_obj_40, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_40, 1, 0);
        lv_obj_set_style_radius(lv_obj_40, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_40, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_40, 8, 0);
        lv_obj_set_style_layout(lv_obj_40, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_40, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_25 = lv_label_create(lv_obj_40);
        lv_label_set_text(lv_label_25, "Hardware Panel & Connection Specs");
        lv_obj_set_style_text_color(lv_label_25, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_41 = lv_obj_create(lv_obj_40);
        lv_obj_set_width(lv_obj_41, lv_pct(100));
        lv_obj_set_height(lv_obj_41, 38);
        lv_obj_set_scrollable(lv_obj_41, false);
        lv_obj_set_style_bg_color(lv_obj_41, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_41, 255, 0);
        lv_obj_set_style_border_width(lv_obj_41, 0, 0);
        lv_obj_set_style_radius(lv_obj_41, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_41, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_41, 16, 0);
        lv_obj_remove_theme(lv_obj_41, LV_PART_MAIN);
        lv_obj_t * lv_label_26 = lv_label_create(lv_obj_41);
        lv_obj_set_align(lv_label_26, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_26, "Display Driver");
        lv_obj_set_style_text_color(lv_label_26, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_27 = lv_label_create(lv_obj_41);
        lv_obj_set_align(lv_label_27, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_27, "ST7703 (MIPI-DSI)");
        lv_obj_set_style_text_color(lv_label_27, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_42 = lv_obj_create(lv_obj_40);
        lv_obj_set_width(lv_obj_42, lv_pct(100));
        lv_obj_set_height(lv_obj_42, 38);
        lv_obj_set_scrollable(lv_obj_42, false);
        lv_obj_set_style_bg_color(lv_obj_42, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_42, 255, 0);
        lv_obj_set_style_border_width(lv_obj_42, 0, 0);
        lv_obj_set_style_radius(lv_obj_42, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_42, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_42, 16, 0);
        lv_obj_remove_theme(lv_obj_42, LV_PART_MAIN);
        lv_obj_t * lv_label_28 = lv_label_create(lv_obj_42);
        lv_obj_set_align(lv_label_28, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_28, "Resolution");
        lv_obj_set_style_text_color(lv_label_28, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_29 = lv_label_create(lv_obj_42);
        lv_obj_set_align(lv_label_29, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_29, "720 x 720 px (1:1)");
        lv_obj_set_style_text_color(lv_label_29, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_43 = lv_obj_create(lv_obj_40);
        lv_obj_set_width(lv_obj_43, lv_pct(100));
        lv_obj_set_height(lv_obj_43, 38);
        lv_obj_set_scrollable(lv_obj_43, false);
        lv_obj_set_style_bg_color(lv_obj_43, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_43, 255, 0);
        lv_obj_set_style_border_width(lv_obj_43, 0, 0);
        lv_obj_set_style_radius(lv_obj_43, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_43, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_43, 16, 0);
        lv_obj_remove_theme(lv_obj_43, LV_PART_MAIN);
        lv_obj_t * lv_label_30 = lv_label_create(lv_obj_43);
        lv_obj_set_align(lv_label_30, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_30, "Touch Controller");
        lv_obj_set_style_text_color(lv_label_30, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_31 = lv_label_create(lv_obj_43);
        lv_obj_set_align(lv_label_31, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_31, "GT911 (0x5D / 0x14)");
        lv_obj_set_style_text_color(lv_label_31, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_44 = lv_obj_create(lv_obj_40);
        lv_obj_set_width(lv_obj_44, lv_pct(100));
        lv_obj_set_height(lv_obj_44, 38);
        lv_obj_set_scrollable(lv_obj_44, false);
        lv_obj_set_style_bg_color(lv_obj_44, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_44, 255, 0);
        lv_obj_set_style_border_width(lv_obj_44, 0, 0);
        lv_obj_set_style_radius(lv_obj_44, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_44, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_44, 16, 0);
        lv_obj_remove_theme(lv_obj_44, LV_PART_MAIN);
        lv_obj_t * lv_label_32 = lv_label_create(lv_obj_44);
        lv_obj_set_align(lv_label_32, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_32, "Connection");
        lv_obj_set_style_text_color(lv_label_32, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_33 = lv_label_create(lv_obj_44);
        lv_obj_set_align(lv_label_33, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_33, "MIPI-DSI 2-Lane + I2C");
        lv_obj_set_style_text_color(lv_label_33, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_45 = lv_obj_create(lv_obj_40);
        lv_obj_set_width(lv_obj_45, lv_pct(100));
        lv_obj_set_height(lv_obj_45, 38);
        lv_obj_set_scrollable(lv_obj_45, false);
        lv_obj_set_style_bg_color(lv_obj_45, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_45, 255, 0);
        lv_obj_set_style_border_width(lv_obj_45, 0, 0);
        lv_obj_set_style_radius(lv_obj_45, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_45, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_45, 16, 0);
        lv_obj_remove_theme(lv_obj_45, LV_PART_MAIN);
        lv_obj_t * lv_label_34 = lv_label_create(lv_obj_45);
        lv_obj_set_align(lv_label_34, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_34, "I2C Clock");
        lv_obj_set_style_text_color(lv_label_34, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_35 = lv_label_create(lv_obj_45);
        lv_obj_set_align(lv_label_35, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_35, "400 kHz (SDA:7 / SCL:8)");
        lv_obj_set_style_text_color(lv_label_35, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_46 = lv_obj_create(lv_obj_40);
        lv_obj_set_width(lv_obj_46, lv_pct(100));
        lv_obj_set_height(lv_obj_46, 38);
        lv_obj_set_scrollable(lv_obj_46, false);
        lv_obj_set_style_bg_color(lv_obj_46, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_46, 255, 0);
        lv_obj_set_style_border_width(lv_obj_46, 0, 0);
        lv_obj_set_style_radius(lv_obj_46, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_46, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_46, 16, 0);
        lv_obj_remove_theme(lv_obj_46, LV_PART_MAIN);
        lv_obj_t * lv_label_36 = lv_label_create(lv_obj_46);
        lv_obj_set_align(lv_label_36, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_36, "Backlight / Reset");
        lv_obj_set_style_text_color(lv_label_36, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_37 = lv_label_create(lv_obj_46);
        lv_obj_set_align(lv_label_37, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_37, "GPIO 6 (PWM) / GPIO 5");
        lv_obj_set_style_text_color(lv_label_37, lv_color_hex(0x75e3b0), 0);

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

