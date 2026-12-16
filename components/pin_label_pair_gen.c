/**
 * @file pin_label_pair_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "pin_label_pair_gen.h"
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

lv_obj_t * pin_label_pair_create(lv_obj_t * parent, const char * t_left, const char * t_right, lv_color_t c_left, lv_color_t c_right, const char * n_left, const char * n_right, lv_color_t bl, lv_color_t br, lv_color_t sl, lv_color_t sr)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(parent);
        lv_obj_set_name_static(lv_obj_0, "pin_label_pair_#");
        lv_obj_set_width(lv_obj_0, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_0, 1, 0);
        lv_obj_set_scrollable(lv_obj_0, false);
        lv_obj_set_style_bg_opa(lv_obj_0, 0, 0);
        lv_obj_set_style_border_width(lv_obj_0, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_0, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_0, 2, 0);
        lv_obj_set_style_layout(lv_obj_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_0, LV_FLEX_FLOW_ROW, 0);

        lv_obj_remove_theme(lv_obj_0, LV_PART_MAIN);
        lv_obj_t * $n_left = lv_obj_create(lv_obj_0);
        lv_obj_set_name($n_left, n_left);
        lv_obj_set_height($n_left, lv_pct(100));
        lv_obj_set_style_flex_grow($n_left, 1, 0);
        lv_obj_set_scrollable($n_left, false);
        lv_obj_set_style_bg_color($n_left, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa($n_left, 255, 0);
        lv_obj_set_style_border_color($n_left, bl, 0);
        lv_obj_set_style_border_width($n_left, 1, 0);
        lv_obj_set_style_shadow_color($n_left, sl, 0);
        lv_obj_set_style_shadow_width($n_left, 0, 0);
        lv_obj_set_style_shadow_spread($n_left, 0, 0);
        lv_obj_set_style_shadow_opa($n_left, 0, 0);
        lv_obj_set_style_radius($n_left, 3, 0);
        lv_obj_set_style_pad_all($n_left, 0, 0);
        lv_obj_remove_theme($n_left, LV_PART_MAIN);
        lv_obj_t * lv_label_0 = lv_label_create($n_left);
        lv_label_set_text(lv_label_0, t_left);
        lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_0, c_left, 0);

        lv_obj_t * $n_right = lv_obj_create(lv_obj_0);
        lv_obj_set_name($n_right, n_right);
        lv_obj_set_height($n_right, lv_pct(100));
        lv_obj_set_style_flex_grow($n_right, 1, 0);
        lv_obj_set_scrollable($n_right, false);
        lv_obj_set_style_bg_color($n_right, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa($n_right, 255, 0);
        lv_obj_set_style_border_color($n_right, br, 0);
        lv_obj_set_style_border_width($n_right, 1, 0);
        lv_obj_set_style_shadow_color($n_right, sr, 0);
        lv_obj_set_style_shadow_width($n_right, 0, 0);
        lv_obj_set_style_shadow_spread($n_right, 0, 0);
        lv_obj_set_style_shadow_opa($n_right, 0, 0);
        lv_obj_set_style_radius($n_right, 3, 0);
        lv_obj_set_style_pad_all($n_right, 0, 0);
        lv_obj_remove_theme($n_right, LV_PART_MAIN);
        lv_obj_t * lv_label_1 = lv_label_create($n_right);
        lv_label_set_text(lv_label_1, t_right);
        lv_obj_set_align(lv_label_1, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_1, c_right, 0);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

