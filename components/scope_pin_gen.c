/**
 * @file scope_pin_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "scope_pin_gen.h"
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

lv_obj_t * scope_pin_create(lv_obj_t * parent, const char * pin, const char * lvl, lv_color_t col, lv_color_t brd)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t scope_pin_press;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&scope_pin_press);

        lv_style_set_opa(&scope_pin_press, 210);
        lv_style_set_translate_y(&scope_pin_press, 2);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * pin_obj = lv_obj_create(parent);
        lv_obj_set_name_static(pin_obj, "scope_pin_#");
        lv_obj_set_name(pin_obj, pin);
        lv_obj_set_height(pin_obj, 28);
        lv_obj_set_style_flex_grow(pin_obj, 1, 0);
        lv_obj_set_scrollable(pin_obj, false);
        lv_obj_set_style_bg_color(pin_obj, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(pin_obj, 255, 0);
        lv_obj_set_style_border_color(pin_obj, brd, 0);
        lv_obj_set_style_border_width(pin_obj, 1, 0);
        lv_obj_set_style_radius(pin_obj, 5, 0);
        lv_obj_set_style_pad_top(pin_obj, 1, 0);
        lv_obj_set_style_pad_bottom(pin_obj, 1, 0);
        lv_obj_set_style_pad_left(pin_obj, 0, 0);
        lv_obj_set_style_pad_right(pin_obj, 0, 0);

        lv_obj_remove_theme(pin_obj, LV_PART_MAIN);
        lv_obj_remove_theme(pin_obj, LV_STATE_PRESSED);
        lv_obj_add_style(pin_obj, &scope_pin_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(pin_obj, scope_pin_clicked_event, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lv_label_0 = lv_label_create(pin_obj);
        lv_obj_set_width(lv_label_0, lv_pct(100));
        lv_obj_set_align(lv_label_0, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_0, pin);
        lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_0, false);
        lv_obj_set_scrollable(lv_label_0, false);

        lv_obj_t * lv_label_1 = lv_label_create(pin_obj);
        lv_obj_set_width(lv_label_1, lv_pct(100));
        lv_obj_set_align(lv_label_1, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lv_label_1, lvl);
        lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_1, col, 0);
        lv_obj_set_clickable(lv_label_1, false);
        lv_obj_set_scrollable(lv_label_1, false);

        the_root = pin_obj;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

