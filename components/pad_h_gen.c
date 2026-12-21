/**
 * @file pad_h_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "pad_h_gen.h"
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

lv_obj_t * pad_h_create(lv_obj_t * parent, const char * num, const char * net, lv_color_t col, const char * info)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t pad_h_press;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&pad_h_press);

        lv_style_set_opa(&pad_h_press, 210);
        lv_style_set_translate_y(&pad_h_press, 2);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        char eval_buf_1[LV_XML_EVAL_STRING_BUF_SIZE];

        lv_obj_t * pad_root = lv_obj_create(parent);
        lv_obj_set_name_static(pad_root, "pad_h_#");
        lv_snprintf(eval_buf_1, sizeof(eval_buf_1), "%s%s", "pad_", num);
        lv_obj_set_name(pad_root, eval_buf_1);
        lv_obj_set_width(pad_root, lv_pct(100));
        lv_obj_set_style_flex_grow(pad_root, 1, 0);
        lv_obj_set_scrollable(pad_root, false);
        lv_obj_set_style_bg_color(pad_root, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(pad_root, 255, 0);
        lv_obj_set_style_border_color(pad_root, col, 0);
        lv_obj_set_style_border_width(pad_root, 1, 0);
        lv_obj_set_style_radius(pad_root, 5, 0);
        lv_obj_set_style_pad_top(pad_root, 1, 0);
        lv_obj_set_style_pad_bottom(pad_root, 1, 0);
        lv_obj_set_style_pad_left(pad_root, 0, 0);
        lv_obj_set_style_pad_right(pad_root, 0, 0);

        lv_obj_remove_theme(pad_root, LV_PART_MAIN);
        lv_obj_remove_theme(pad_root, LV_STATE_PRESSED);
        lv_obj_add_style(pad_root, &pad_h_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(pad_root, pad_clicked_event, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lv_label_0 = lv_label_create(pad_root);
        lv_obj_set_width(lv_label_0, lv_pct(100));
        lv_obj_set_align(lv_label_0, LV_ALIGN_TOP_MID);
        lv_label_set_text(lv_label_0, num);
        lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_0, col, 0);
        lv_obj_set_clickable(lv_label_0, false);
        lv_obj_set_scrollable(lv_label_0, false);

        lv_obj_t * lv_label_1 = lv_label_create(pad_root);
        lv_obj_set_width(lv_label_1, lv_pct(100));
        lv_obj_set_align(lv_label_1, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lv_label_1, net);
        lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_1, false);
        lv_obj_set_scrollable(lv_label_1, false);

        the_root = pad_root;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

