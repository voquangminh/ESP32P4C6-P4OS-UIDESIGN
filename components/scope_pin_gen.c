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

        lv_style_set_opa(&scope_pin_press, 180);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * $pin = lv_obj_create(parent);
        lv_obj_set_name_static($pin, "scope_pin_#");
        lv_obj_set_name($pin, pin);
        lv_obj_set_height($pin, 28);
        lv_obj_set_style_flex_grow($pin, 1, 0);
        lv_obj_set_scrollable($pin, false);
        lv_obj_set_style_bg_color($pin, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa($pin, 255, 0);
        lv_obj_set_style_border_color($pin, brd, 0);
        lv_obj_set_style_border_width($pin, 1, 0);
        lv_obj_set_style_radius($pin, 5, 0);
        lv_obj_set_style_pad_top($pin, 1, 0);
        lv_obj_set_style_pad_bottom($pin, 1, 0);
        lv_obj_set_style_pad_left($pin, 0, 0);
        lv_obj_set_style_pad_right($pin, 0, 0);

        lv_obj_remove_theme($pin, LV_PART_MAIN);
        lv_obj_remove_theme($pin, LV_STATE_PRESSED);
        lv_obj_add_style($pin, &scope_pin_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb($pin, scope_pin_clicked_event, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lv_label_0 = lv_label_create($pin);
        lv_obj_set_width(lv_label_0, lv_pct(100));
        lv_obj_set_align(lv_label_0, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_0, pin);
        lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_label_1 = lv_label_create($pin);
        lv_obj_set_width(lv_label_1, lv_pct(100));
        lv_obj_set_align(lv_label_1, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lv_label_1, lvl);
        lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_1, col, 0);

        the_root = $pin;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

