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

lv_obj_t * app_tile_create(lv_obj_t * parent, const char * app_id, const void * icon, const char * title, lv_color_t col, const char * sub, lv_color_t col2, int32_t w, int32_t h)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t tile_press;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&tile_press);

        lv_style_set_opa(&tile_press, 210);
        lv_style_set_translate_y(&tile_press, 2);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * app_id_obj = lv_obj_create(parent);
        lv_obj_set_name_static(app_id_obj, "app_tile_#");
        lv_obj_set_name(app_id_obj, app_id);
        lv_obj_set_width(app_id_obj, w);
        lv_obj_set_height(app_id_obj, h);
        lv_obj_set_scrollable(app_id_obj, false);
        lv_obj_set_style_bg_color(app_id_obj, col, 0);
        lv_obj_set_style_bg_opa(app_id_obj, 255, 0);
        lv_obj_set_style_bg_grad_color(app_id_obj, col2, 0);
        lv_obj_set_style_bg_grad_dir(app_id_obj, LV_GRAD_DIR_VER, 0);
        lv_obj_set_style_border_color(app_id_obj, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(app_id_obj, 85, 0);
        lv_obj_set_style_border_width(app_id_obj, 1, 0);
        lv_obj_set_style_shadow_color(app_id_obj, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(app_id_obj, 12, 0);
        lv_obj_set_style_shadow_offset_y(app_id_obj, 4, 0);
        lv_obj_set_style_shadow_opa(app_id_obj, 120, 0);
        lv_obj_set_style_radius(app_id_obj, 16, 0);
        lv_obj_set_style_pad_all(app_id_obj, 10, 0);
        lv_obj_set_style_pad_row(app_id_obj, 6, 0);
        lv_obj_set_style_layout(app_id_obj, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(app_id_obj, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_cross_place(app_id_obj, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_main_place(app_id_obj, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_track_place(app_id_obj, LV_FLEX_ALIGN_CENTER, 0);

        lv_obj_remove_theme(app_id_obj, LV_PART_MAIN);
        lv_obj_remove_theme(app_id_obj, LV_STATE_PRESSED);
        lv_obj_add_style(app_id_obj, &tile_press, LV_STATE_PRESSED);
        lv_obj_t * lv_image_0 = lv_image_create(app_id_obj);
        lv_image_set_src(lv_image_0, icon);
        lv_obj_set_width(lv_image_0, 56);
        lv_obj_set_height(lv_image_0, 56);
        lv_obj_set_style_image_recolor(lv_image_0, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_image_recolor_opa(lv_image_0, 255, 0);
        lv_obj_set_clickable(lv_image_0, false);
        lv_obj_set_scrollable(lv_image_0, false);

        lv_obj_t * lv_label_0 = lv_label_create(app_id_obj);
        lv_label_set_text(lv_label_0, title);
        lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xffffff), 0);
        lv_obj_set_clickable(lv_label_0, false);
        lv_obj_set_scrollable(lv_label_0, false);

        lv_obj_t * lv_label_1 = lv_label_create(app_id_obj);
        lv_label_set_text(lv_label_1, sub);
        lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xf1f5f9), 0);
        lv_obj_set_style_opa(lv_label_1, 220, 0);
        lv_obj_set_clickable(lv_label_1, false);
        lv_obj_set_scrollable(lv_label_1, false);

        the_root = app_id_obj;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

