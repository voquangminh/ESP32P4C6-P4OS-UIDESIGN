/**
 * @file header_row_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "header_row_gen.h"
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

lv_obj_t * header_row_create(lv_obj_t * parent, const char * p1, const char * p2, lv_color_t c1, lv_color_t c2, const char * desc1, const char * desc2)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t header_btn_press;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&header_btn_press);

        lv_style_set_opa(&header_btn_press, 210);
        lv_style_set_translate_y(&header_btn_press, 2);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(parent);
        lv_obj_set_name_static(lv_obj_0, "header_row_#");
        lv_obj_set_width(lv_obj_0, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_0, 24);
        lv_obj_set_scrollable(lv_obj_0, false);
        lv_obj_set_style_bg_opa(lv_obj_0, 0, 0);
        lv_obj_set_style_border_width(lv_obj_0, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_0, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_0, 4, 0);
        lv_obj_set_style_layout(lv_obj_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_0, LV_FLEX_FLOW_ROW, 0);

        lv_obj_remove_theme(lv_obj_0, LV_PART_MAIN);
        lv_obj_t * desc1_obj = lv_button_create(lv_obj_0);
        lv_obj_set_name(desc1_obj, desc1);
        lv_obj_set_width(desc1_obj, 68);
        lv_obj_set_height(desc1_obj, lv_pct(100));
        lv_obj_set_style_bg_color(desc1_obj, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(desc1_obj, 255, 0);
        lv_obj_set_style_border_color(desc1_obj, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(desc1_obj, 1, 0);
        lv_obj_set_style_radius(desc1_obj, 5, 0);
        lv_obj_set_style_pad_all(desc1_obj, 0, 0);
        lv_obj_set_style_shadow_color(desc1_obj, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(desc1_obj, 12, 0);
        lv_obj_set_style_shadow_offset_y(desc1_obj, 4, 0);
        lv_obj_set_style_shadow_opa(desc1_obj, 120, 0);
        lv_obj_remove_theme(desc1_obj, LV_PART_MAIN);
        lv_obj_remove_theme(desc1_obj, LV_STATE_PRESSED);
        lv_obj_add_style(desc1_obj, &header_btn_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(desc1_obj, header_pin_clicked_event, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lv_label_0 = lv_label_create(desc1_obj);
        lv_label_set_text(lv_label_0, p1);
        lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
        lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_0, c1, 0);
        lv_obj_set_clickable(lv_label_0, false);
        lv_obj_set_scrollable(lv_label_0, false);

        lv_obj_t * desc2_obj = lv_button_create(lv_obj_0);
        lv_obj_set_name(desc2_obj, desc2);
        lv_obj_set_width(desc2_obj, 68);
        lv_obj_set_height(desc2_obj, lv_pct(100));
        lv_obj_set_style_bg_color(desc2_obj, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(desc2_obj, 255, 0);
        lv_obj_set_style_border_color(desc2_obj, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(desc2_obj, 1, 0);
        lv_obj_set_style_radius(desc2_obj, 5, 0);
        lv_obj_set_style_pad_all(desc2_obj, 0, 0);
        lv_obj_set_style_shadow_color(desc2_obj, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(desc2_obj, 12, 0);
        lv_obj_set_style_shadow_offset_y(desc2_obj, 4, 0);
        lv_obj_set_style_shadow_opa(desc2_obj, 120, 0);
        lv_obj_remove_theme(desc2_obj, LV_PART_MAIN);
        lv_obj_remove_theme(desc2_obj, LV_STATE_PRESSED);
        lv_obj_add_style(desc2_obj, &header_btn_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(desc2_obj, header_pin_clicked_event, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lv_label_1 = lv_label_create(desc2_obj);
        lv_label_set_text(lv_label_1, p2);
        lv_obj_set_align(lv_label_1, LV_ALIGN_CENTER);
        lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_1, c2, 0);
        lv_obj_set_clickable(lv_label_1, false);
        lv_obj_set_scrollable(lv_label_1, false);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

