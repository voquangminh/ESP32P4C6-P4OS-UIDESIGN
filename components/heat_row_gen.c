/**
 * @file heat_row_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "heat_row_gen.h"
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

lv_obj_t * heat_row_create(lv_obj_t * parent, lv_color_t c1, lv_color_t c2, lv_color_t c3, lv_color_t c4, lv_color_t c5, lv_color_t c6)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(parent);
        lv_obj_set_name_static(lv_obj_0, "heat_row_#");
        lv_obj_set_width(lv_obj_0, lv_pct(100));
        lv_obj_set_height(lv_obj_0, 24);
        lv_obj_set_scrollable(lv_obj_0, false);
        lv_obj_set_style_bg_opa(lv_obj_0, 0, 0);
        lv_obj_set_style_border_width(lv_obj_0, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_0, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_0, 1, 0);
        lv_obj_set_style_layout(lv_obj_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_0, LV_FLEX_FLOW_ROW, 0);

        lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_1, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_1, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_1, c1, 0);
        lv_obj_set_style_border_width(lv_obj_1, 0, 0);
        lv_obj_set_style_radius(lv_obj_1, 0, 0);

        lv_obj_t * lv_obj_2 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_2, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_2, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_2, c1, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_set_style_radius(lv_obj_2, 0, 0);

        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_3, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_3, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_3, c1, 0);
        lv_obj_set_style_border_width(lv_obj_3, 0, 0);
        lv_obj_set_style_radius(lv_obj_3, 0, 0);

        lv_obj_t * lv_obj_4 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_4, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_4, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_4, c1, 0);
        lv_obj_set_style_border_width(lv_obj_4, 0, 0);
        lv_obj_set_style_radius(lv_obj_4, 0, 0);

        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_5, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_5, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_5, c2, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_set_style_radius(lv_obj_5, 0, 0);

        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_6, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_6, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_6, c2, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_radius(lv_obj_6, 0, 0);

        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_7, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_7, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_7, c2, 0);
        lv_obj_set_style_border_width(lv_obj_7, 0, 0);
        lv_obj_set_style_radius(lv_obj_7, 0, 0);

        lv_obj_t * lv_obj_8 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_8, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_8, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_8, c2, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_set_style_radius(lv_obj_8, 0, 0);

        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_9, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_9, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_9, c3, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_radius(lv_obj_9, 0, 0);

        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_10, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_10, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_10, c3, 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_set_style_radius(lv_obj_10, 0, 0);

        lv_obj_t * lv_obj_11 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_11, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_11, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_11, c4, 0);
        lv_obj_set_style_border_width(lv_obj_11, 0, 0);
        lv_obj_set_style_radius(lv_obj_11, 0, 0);

        lv_obj_t * lv_obj_12 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_12, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_12, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_12, c4, 0);
        lv_obj_set_style_border_width(lv_obj_12, 0, 0);
        lv_obj_set_style_radius(lv_obj_12, 0, 0);

        lv_obj_t * lv_obj_13 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_13, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_13, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_13, c5, 0);
        lv_obj_set_style_border_width(lv_obj_13, 0, 0);
        lv_obj_set_style_radius(lv_obj_13, 0, 0);

        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_14, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_14, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_14, c5, 0);
        lv_obj_set_style_border_width(lv_obj_14, 0, 0);
        lv_obj_set_style_radius(lv_obj_14, 0, 0);

        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_15, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_15, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_15, c6, 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);
        lv_obj_set_style_radius(lv_obj_15, 0, 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_16, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_16, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_16, c6, 0);
        lv_obj_set_style_border_width(lv_obj_16, 0, 0);
        lv_obj_set_style_radius(lv_obj_16, 0, 0);

        lv_obj_t * lv_obj_17 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_17, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_17, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_17, c6, 0);
        lv_obj_set_style_border_width(lv_obj_17, 0, 0);
        lv_obj_set_style_radius(lv_obj_17, 0, 0);

        lv_obj_t * lv_obj_18 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_18, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_18, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_18, c6, 0);
        lv_obj_set_style_border_width(lv_obj_18, 0, 0);
        lv_obj_set_style_radius(lv_obj_18, 0, 0);

        lv_obj_t * lv_obj_19 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_19, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_19, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_19, c5, 0);
        lv_obj_set_style_border_width(lv_obj_19, 0, 0);
        lv_obj_set_style_radius(lv_obj_19, 0, 0);

        lv_obj_t * lv_obj_20 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_20, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_20, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_20, c5, 0);
        lv_obj_set_style_border_width(lv_obj_20, 0, 0);
        lv_obj_set_style_radius(lv_obj_20, 0, 0);

        lv_obj_t * lv_obj_21 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_21, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_21, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_21, c4, 0);
        lv_obj_set_style_border_width(lv_obj_21, 0, 0);
        lv_obj_set_style_radius(lv_obj_21, 0, 0);

        lv_obj_t * lv_obj_22 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_22, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_22, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_22, c4, 0);
        lv_obj_set_style_border_width(lv_obj_22, 0, 0);
        lv_obj_set_style_radius(lv_obj_22, 0, 0);

        lv_obj_t * lv_obj_23 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_23, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_23, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_23, c3, 0);
        lv_obj_set_style_border_width(lv_obj_23, 0, 0);
        lv_obj_set_style_radius(lv_obj_23, 0, 0);

        lv_obj_t * lv_obj_24 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_24, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_24, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_24, c3, 0);
        lv_obj_set_style_border_width(lv_obj_24, 0, 0);
        lv_obj_set_style_radius(lv_obj_24, 0, 0);

        lv_obj_t * lv_obj_25 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_25, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_25, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_25, c2, 0);
        lv_obj_set_style_border_width(lv_obj_25, 0, 0);
        lv_obj_set_style_radius(lv_obj_25, 0, 0);

        lv_obj_t * lv_obj_26 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_26, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_26, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_26, c2, 0);
        lv_obj_set_style_border_width(lv_obj_26, 0, 0);
        lv_obj_set_style_radius(lv_obj_26, 0, 0);

        lv_obj_t * lv_obj_27 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_27, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_27, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_27, c2, 0);
        lv_obj_set_style_border_width(lv_obj_27, 0, 0);
        lv_obj_set_style_radius(lv_obj_27, 0, 0);

        lv_obj_t * lv_obj_28 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_28, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_28, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_28, c2, 0);
        lv_obj_set_style_border_width(lv_obj_28, 0, 0);
        lv_obj_set_style_radius(lv_obj_28, 0, 0);

        lv_obj_t * lv_obj_29 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_29, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_29, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_29, c3, 0);
        lv_obj_set_style_border_width(lv_obj_29, 0, 0);
        lv_obj_set_style_radius(lv_obj_29, 0, 0);

        lv_obj_t * lv_obj_30 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_30, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_30, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_30, c3, 0);
        lv_obj_set_style_border_width(lv_obj_30, 0, 0);
        lv_obj_set_style_radius(lv_obj_30, 0, 0);

        lv_obj_t * lv_obj_31 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_31, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_31, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_31, c4, 0);
        lv_obj_set_style_border_width(lv_obj_31, 0, 0);
        lv_obj_set_style_radius(lv_obj_31, 0, 0);

        lv_obj_t * lv_obj_32 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_32, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_32, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_32, c4, 0);
        lv_obj_set_style_border_width(lv_obj_32, 0, 0);
        lv_obj_set_style_radius(lv_obj_32, 0, 0);

        lv_obj_t * lv_obj_33 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_33, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_33, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_33, c5, 0);
        lv_obj_set_style_border_width(lv_obj_33, 0, 0);
        lv_obj_set_style_radius(lv_obj_33, 0, 0);

        lv_obj_t * lv_obj_34 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_34, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_34, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_34, c5, 0);
        lv_obj_set_style_border_width(lv_obj_34, 0, 0);
        lv_obj_set_style_radius(lv_obj_34, 0, 0);

        lv_obj_t * lv_obj_35 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_35, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_35, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_35, c4, 0);
        lv_obj_set_style_border_width(lv_obj_35, 0, 0);
        lv_obj_set_style_radius(lv_obj_35, 0, 0);

        lv_obj_t * lv_obj_36 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_36, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_36, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_36, c4, 0);
        lv_obj_set_style_border_width(lv_obj_36, 0, 0);
        lv_obj_set_style_radius(lv_obj_36, 0, 0);

        lv_obj_t * lv_obj_37 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_37, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_37, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_37, c3, 0);
        lv_obj_set_style_border_width(lv_obj_37, 0, 0);
        lv_obj_set_style_radius(lv_obj_37, 0, 0);

        lv_obj_t * lv_obj_38 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_38, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_38, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_38, c3, 0);
        lv_obj_set_style_border_width(lv_obj_38, 0, 0);
        lv_obj_set_style_radius(lv_obj_38, 0, 0);

        lv_obj_t * lv_obj_39 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_39, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_39, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_39, c2, 0);
        lv_obj_set_style_border_width(lv_obj_39, 0, 0);
        lv_obj_set_style_radius(lv_obj_39, 0, 0);

        lv_obj_t * lv_obj_40 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_40, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_40, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_40, c2, 0);
        lv_obj_set_style_border_width(lv_obj_40, 0, 0);
        lv_obj_set_style_radius(lv_obj_40, 0, 0);

        lv_obj_t * lv_obj_41 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_41, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_41, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_41, c2, 0);
        lv_obj_set_style_border_width(lv_obj_41, 0, 0);
        lv_obj_set_style_radius(lv_obj_41, 0, 0);

        lv_obj_t * lv_obj_42 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_42, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_42, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_42, c2, 0);
        lv_obj_set_style_border_width(lv_obj_42, 0, 0);
        lv_obj_set_style_radius(lv_obj_42, 0, 0);

        lv_obj_t * lv_obj_43 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_43, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_43, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_43, c3, 0);
        lv_obj_set_style_border_width(lv_obj_43, 0, 0);
        lv_obj_set_style_radius(lv_obj_43, 0, 0);

        lv_obj_t * lv_obj_44 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_44, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_44, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_44, c3, 0);
        lv_obj_set_style_border_width(lv_obj_44, 0, 0);
        lv_obj_set_style_radius(lv_obj_44, 0, 0);

        lv_obj_t * lv_obj_45 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_45, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_45, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_45, c2, 0);
        lv_obj_set_style_border_width(lv_obj_45, 0, 0);
        lv_obj_set_style_radius(lv_obj_45, 0, 0);

        lv_obj_t * lv_obj_46 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_46, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_46, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_46, c2, 0);
        lv_obj_set_style_border_width(lv_obj_46, 0, 0);
        lv_obj_set_style_radius(lv_obj_46, 0, 0);

        lv_obj_t * lv_obj_47 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_47, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_47, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_47, c1, 0);
        lv_obj_set_style_border_width(lv_obj_47, 0, 0);
        lv_obj_set_style_radius(lv_obj_47, 0, 0);

        lv_obj_t * lv_obj_48 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_48, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_48, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_48, c1, 0);
        lv_obj_set_style_border_width(lv_obj_48, 0, 0);
        lv_obj_set_style_radius(lv_obj_48, 0, 0);

        lv_obj_t * lv_obj_49 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_49, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_49, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_49, c1, 0);
        lv_obj_set_style_border_width(lv_obj_49, 0, 0);
        lv_obj_set_style_radius(lv_obj_49, 0, 0);

        lv_obj_t * lv_obj_50 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_50, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_50, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_50, c1, 0);
        lv_obj_set_style_border_width(lv_obj_50, 0, 0);
        lv_obj_set_style_radius(lv_obj_50, 0, 0);

        lv_obj_t * lv_obj_51 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_51, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_51, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_51, c1, 0);
        lv_obj_set_style_border_width(lv_obj_51, 0, 0);
        lv_obj_set_style_radius(lv_obj_51, 0, 0);

        lv_obj_t * lv_obj_52 = lv_obj_create(lv_obj_0);
        lv_obj_set_height(lv_obj_52, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_52, 1, 0);
        lv_obj_set_style_bg_color(lv_obj_52, c1, 0);
        lv_obj_set_style_border_width(lv_obj_52, 0, 0);
        lv_obj_set_style_radius(lv_obj_52, 0, 0);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

