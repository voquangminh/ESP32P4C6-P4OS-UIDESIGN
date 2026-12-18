/**
 * @file app_tile_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "app_tile_gen.h"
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

lv_obj_t * app_tile_create(lv_obj_t * parent, const char * app_id, const char * icon, const char * title, lv_color_t col)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t tile_press;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&tile_press);

        lv_style_set_opa(&tile_press, 180);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * app_id_obj = lv_obj_create(parent);
        lv_obj_set_name_static(app_id_obj, "app_tile_#");
        lv_obj_set_name(app_id_obj, app_id);
        lv_obj_set_width(app_id_obj, 138);
        lv_obj_set_height(app_id_obj, 138);
        lv_obj_set_scrollable(app_id_obj, false);
        lv_obj_set_style_bg_color(app_id_obj, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(app_id_obj, 255, 0);
        lv_obj_set_style_border_color(app_id_obj, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(app_id_obj, 1, 0);
        lv_obj_set_style_radius(app_id_obj, 50, 0);
        lv_obj_set_style_pad_all(app_id_obj, 0, 0);

        lv_obj_remove_theme(app_id_obj, LV_PART_MAIN);
        lv_obj_remove_theme(app_id_obj, LV_STATE_PRESSED);
        lv_obj_add_style(app_id_obj, &tile_press, LV_STATE_PRESSED);
        lv_obj_t * lv_obj_0 = lv_obj_create(app_id_obj);
        lv_obj_set_width(lv_obj_0, lv_pct(100));
        lv_obj_set_height(lv_obj_0, LV_SIZE_CONTENT);
        lv_obj_set_align(lv_obj_0, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(lv_obj_0, false);
        lv_obj_set_style_bg_opa(lv_obj_0, 0, 0);
        lv_obj_set_style_border_width(lv_obj_0, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_0, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_0, 8, 0);
        lv_obj_set_style_layout(lv_obj_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_0, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_remove_theme(lv_obj_0, LV_PART_MAIN);
        lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_1, 56);
        lv_obj_set_height(lv_obj_1, 56);
        lv_obj_set_scrollable(lv_obj_1, false);
        lv_obj_set_style_bg_color(lv_obj_1, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_1, 255, 0);
        lv_obj_set_style_border_color(lv_obj_1, col, 0);
        lv_obj_set_style_border_width(lv_obj_1, 2, 0);
        lv_obj_set_style_radius(lv_obj_1, 50, 0);
        lv_obj_remove_theme(lv_obj_1, LV_PART_MAIN);
        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_1);
        lv_label_set_text(lv_label_0, icon);
        lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_0, col, 0);

        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_0);
        lv_obj_set_width(lv_label_1, lv_pct(100));
        lv_label_set_text(lv_label_1, title);
        lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xe8f2f8), 0);

        the_root = app_id_obj;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

