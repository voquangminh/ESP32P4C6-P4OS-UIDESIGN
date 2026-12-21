/**
 * @file camera_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "camera_gen.h"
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

lv_obj_t * camera_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t cam_btn_press;
    static lv_style_t camera_tab_checked;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&cam_btn_press);
        lv_style_init(&camera_tab_checked);

        lv_style_set_opa(&cam_btn_press, 210);
        lv_style_set_translate_y(&cam_btn_press, 2);
        lv_style_set_text_color(&camera_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_color(&camera_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_width(&camera_tab_checked, 3);
        lv_style_set_border_side(&camera_tab_checked, LV_BORDER_SIDE_BOTTOM);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "camera_#");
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
        lv_obj_t * camera_tabview = lv_tabview_create(lv_obj_0);
        lv_obj_set_name(camera_tabview, "camera_tabview");
        lv_obj_set_width(camera_tabview, lv_pct(100));
        lv_obj_set_height(camera_tabview, lv_pct(100));
        lv_tabview_set_tab_bar_position(camera_tabview, LV_DIR_TOP);
        lv_obj_set_style_bg_color(camera_tabview, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(camera_tabview, 255, 0);
        lv_obj_set_style_radius(camera_tabview, 14, 0);
        lv_obj_set_style_clip_corner(camera_tabview, true, 0);
        lv_obj_set_style_border_color(camera_tabview, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(camera_tabview, 1, 0);
        lv_obj_t * lv_tabview_tab_bar_0 = lv_tabview_get_tab_bar(camera_tabview);
        lv_obj_set_style_bg_color(lv_tabview_tab_bar_0, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_tabview_tab_bar_0, 255, 0);
        lv_obj_set_style_text_color(lv_tabview_tab_bar_0, lv_color_hex(0x8ea4b8), 0);
        lv_obj_add_style(lv_tabview_tab_bar_0, &camera_tab_checked, LV_STATE_CHECKED);
        lv_obj_t * lv_tabview_tab_0 = lv_tabview_add_tab(camera_tabview, " Camera");
        lv_obj_set_scrollable(lv_tabview_tab_0, false);
        lv_obj_set_style_layout(lv_tabview_tab_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_0, 10, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_0, 10, 0);
        lv_obj_t * camera_preview_box = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_name(camera_preview_box, "camera_preview_box");
        lv_obj_set_width(camera_preview_box, lv_pct(100));
        lv_obj_set_style_flex_grow(camera_preview_box, 1, 0);
        lv_obj_set_scrollable(camera_preview_box, false);
        lv_obj_set_style_bg_color(camera_preview_box, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(camera_preview_box, 255, 0);
        lv_obj_set_style_border_color(camera_preview_box, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(camera_preview_box, 2, 0);
        lv_obj_set_style_radius(camera_preview_box, 14, 0);
        lv_obj_set_style_clip_corner(camera_preview_box, true, 0);
        lv_obj_set_style_pad_all(camera_preview_box, 0, 0);
        lv_obj_remove_theme(camera_preview_box, LV_PART_MAIN);
        lv_obj_t * cam_grid_layer = lv_obj_create(camera_preview_box);
        lv_obj_set_name(cam_grid_layer, "cam_grid_layer");
        lv_obj_set_width(cam_grid_layer, lv_pct(100));
        lv_obj_set_height(cam_grid_layer, lv_pct(100));
        lv_obj_set_scrollable(cam_grid_layer, false);
        lv_obj_set_style_bg_opa(cam_grid_layer, 0, 0);
        lv_obj_set_style_border_width(cam_grid_layer, 0, 0);
        lv_obj_set_style_pad_all(cam_grid_layer, 0, 0);
        lv_obj_remove_theme(cam_grid_layer, LV_PART_MAIN);
        lv_obj_t * lv_obj_1 = lv_obj_create(cam_grid_layer);
        lv_obj_set_width(lv_obj_1, 1);
        lv_obj_set_height(lv_obj_1, lv_pct(100));
        lv_obj_set_x(lv_obj_1, lv_pct(33));
        lv_obj_set_align(lv_obj_1, LV_ALIGN_TOP_LEFT);
        lv_obj_set_style_bg_color(lv_obj_1, lv_color_hex(0x263852), 0);
        lv_obj_set_style_bg_opa(lv_obj_1, 140, 0);
        lv_obj_set_style_border_width(lv_obj_1, 0, 0);
        lv_obj_remove_theme(lv_obj_1, LV_PART_MAIN);

        lv_obj_t * lv_obj_2 = lv_obj_create(cam_grid_layer);
        lv_obj_set_width(lv_obj_2, 1);
        lv_obj_set_height(lv_obj_2, lv_pct(100));
        lv_obj_set_x(lv_obj_2, lv_pct(66));
        lv_obj_set_align(lv_obj_2, LV_ALIGN_TOP_LEFT);
        lv_obj_set_style_bg_color(lv_obj_2, lv_color_hex(0x263852), 0);
        lv_obj_set_style_bg_opa(lv_obj_2, 140, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_remove_theme(lv_obj_2, LV_PART_MAIN);

        lv_obj_t * lv_obj_3 = lv_obj_create(cam_grid_layer);
        lv_obj_set_width(lv_obj_3, lv_pct(100));
        lv_obj_set_height(lv_obj_3, 1);
        lv_obj_set_y(lv_obj_3, lv_pct(33));
        lv_obj_set_align(lv_obj_3, LV_ALIGN_TOP_LEFT);
        lv_obj_set_style_bg_color(lv_obj_3, lv_color_hex(0x263852), 0);
        lv_obj_set_style_bg_opa(lv_obj_3, 140, 0);
        lv_obj_set_style_border_width(lv_obj_3, 0, 0);
        lv_obj_remove_theme(lv_obj_3, LV_PART_MAIN);

        lv_obj_t * lv_obj_4 = lv_obj_create(cam_grid_layer);
        lv_obj_set_width(lv_obj_4, lv_pct(100));
        lv_obj_set_height(lv_obj_4, 1);
        lv_obj_set_y(lv_obj_4, lv_pct(66));
        lv_obj_set_align(lv_obj_4, LV_ALIGN_TOP_LEFT);
        lv_obj_set_style_bg_color(lv_obj_4, lv_color_hex(0x263852), 0);
        lv_obj_set_style_bg_opa(lv_obj_4, 140, 0);
        lv_obj_set_style_border_width(lv_obj_4, 0, 0);
        lv_obj_remove_theme(lv_obj_4, LV_PART_MAIN);

        lv_obj_t * cam_focus_box = lv_obj_create(camera_preview_box);
        lv_obj_set_name(cam_focus_box, "cam_focus_box");
        lv_obj_set_width(cam_focus_box, 96);
        lv_obj_set_height(cam_focus_box, 96);
        lv_obj_set_align(cam_focus_box, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(cam_focus_box, false);
        lv_obj_set_style_bg_opa(cam_focus_box, 0, 0);
        lv_obj_set_style_border_color(cam_focus_box, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(cam_focus_box, 1, 0);
        lv_obj_set_style_radius(cam_focus_box, 12, 0);
        lv_obj_remove_theme(cam_focus_box, LV_PART_MAIN);
        lv_obj_t * lv_obj_5 = lv_obj_create(cam_focus_box);
        lv_obj_set_width(lv_obj_5, 14);
        lv_obj_set_height(lv_obj_5, 1);
        lv_obj_set_align(lv_obj_5, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_5, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_5, 255, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_remove_theme(lv_obj_5, LV_PART_MAIN);

        lv_obj_t * lv_obj_6 = lv_obj_create(cam_focus_box);
        lv_obj_set_width(lv_obj_6, 1);
        lv_obj_set_height(lv_obj_6, 14);
        lv_obj_set_align(lv_obj_6, LV_ALIGN_CENTER);
        lv_obj_set_style_bg_color(lv_obj_6, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(lv_obj_6, 255, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_remove_theme(lv_obj_6, LV_PART_MAIN);

        lv_obj_t * lbl_cam_placeholder = lv_label_create(camera_preview_box);
        lv_obj_set_name(lbl_cam_placeholder, "lbl_cam_placeholder");
        lv_obj_set_y(lbl_cam_placeholder, 68);
        lv_obj_set_align(lbl_cam_placeholder, LV_ALIGN_CENTER);
        lv_label_set_text(lbl_cam_placeholder, "MIPI-CSI 2-Lane Stream Ready");
        lv_obj_set_style_text_color(lbl_cam_placeholder, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_obj_7 = lv_obj_create(camera_preview_box);
        lv_obj_set_x(lv_obj_7, 12);
        lv_obj_set_y(lv_obj_7, 12);
        lv_obj_set_align(lv_obj_7, LV_ALIGN_TOP_LEFT);
        lv_obj_set_width(lv_obj_7, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_7, 28);
        lv_obj_set_scrollable(lv_obj_7, false);
        lv_obj_set_style_bg_color(lv_obj_7, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_7, 220, 0);
        lv_obj_set_style_border_color(lv_obj_7, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_7, 1, 0);
        lv_obj_set_style_radius(lv_obj_7, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_7, 10, 0);
        lv_obj_set_style_pad_right(lv_obj_7, 10, 0);
        lv_obj_set_style_pad_column(lv_obj_7, 6, 0);
        lv_obj_set_style_layout(lv_obj_7, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_7, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_7, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_remove_theme(lv_obj_7, LV_PART_MAIN);
        lv_obj_t * cam_live_dot = lv_obj_create(lv_obj_7);
        lv_obj_set_name(cam_live_dot, "cam_live_dot");
        lv_obj_set_width(cam_live_dot, 8);
        lv_obj_set_height(cam_live_dot, 8);
        lv_obj_set_scrollable(cam_live_dot, false);
        lv_obj_set_style_bg_color(cam_live_dot, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_style_bg_opa(cam_live_dot, 255, 0);
        lv_obj_set_style_border_width(cam_live_dot, 0, 0);
        lv_obj_set_style_radius(cam_live_dot, 4, 0);
        lv_obj_remove_theme(cam_live_dot, LV_PART_MAIN);

        lv_obj_t * lbl_cam_fps = lv_label_create(lv_obj_7);
        lv_obj_set_name(lbl_cam_fps, "lbl_cam_fps");
        lv_label_set_text(lbl_cam_fps, "LIVE 30 FPS");
        lv_obj_set_style_text_color(lbl_cam_fps, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_8 = lv_obj_create(camera_preview_box);
        lv_obj_set_x(lv_obj_8, -12);
        lv_obj_set_y(lv_obj_8, 12);
        lv_obj_set_align(lv_obj_8, LV_ALIGN_TOP_RIGHT);
        lv_obj_set_width(lv_obj_8, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_8, 28);
        lv_obj_set_scrollable(lv_obj_8, false);
        lv_obj_set_style_bg_color(lv_obj_8, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_8, 220, 0);
        lv_obj_set_style_border_color(lv_obj_8, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_8, 1, 0);
        lv_obj_set_style_radius(lv_obj_8, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_8, 10, 0);
        lv_obj_set_style_pad_right(lv_obj_8, 10, 0);
        lv_obj_set_style_layout(lv_obj_8, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_8, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_8, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_remove_theme(lv_obj_8, LV_PART_MAIN);
        lv_obj_t * lbl_cam_res_badge = lv_label_create(lv_obj_8);
        lv_obj_set_name(lbl_cam_res_badge, "lbl_cam_res_badge");
        lv_label_set_text(lbl_cam_res_badge, "OV5647 - 720x720");
        lv_obj_set_style_text_color(lbl_cam_res_badge, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_9 = lv_obj_create(camera_preview_box);
        lv_obj_set_y(lv_obj_9, -10);
        lv_obj_set_align(lv_obj_9, LV_ALIGN_BOTTOM_MID);
        lv_obj_set_width(lv_obj_9, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_9, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_9, false);
        lv_obj_set_style_bg_color(lv_obj_9, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_9, 220, 0);
        lv_obj_set_style_border_color(lv_obj_9, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_9, 1, 0);
        lv_obj_set_style_radius(lv_obj_9, 50, 0);
        lv_obj_set_style_pad_all(lv_obj_9, 4, 0);
        lv_obj_set_style_pad_column(lv_obj_9, 6, 0);
        lv_obj_set_style_layout(lv_obj_9, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_9, LV_FLEX_FLOW_ROW, 0);
        lv_obj_remove_theme(lv_obj_9, LV_PART_MAIN);
        lv_obj_t * btn_zoom_1x = lv_button_create(lv_obj_9);
        lv_obj_set_name(btn_zoom_1x, "btn_zoom_1x");
        lv_obj_set_width(btn_zoom_1x, 46);
        lv_obj_set_height(btn_zoom_1x, 26);
        lv_obj_set_style_bg_color(btn_zoom_1x, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_zoom_1x, 255, 0);
        lv_obj_set_style_border_width(btn_zoom_1x, 1, 0);
        lv_obj_set_style_radius(btn_zoom_1x, 50, 0);
        lv_obj_set_style_shadow_color(btn_zoom_1x, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_zoom_1x, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_zoom_1x, 4, 0);
        lv_obj_set_style_shadow_opa(btn_zoom_1x, 120, 0);
        lv_obj_set_style_border_color(btn_zoom_1x, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(btn_zoom_1x, 85, 0);
        lv_obj_add_style(btn_zoom_1x, &cam_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(btn_zoom_1x, LV_PART_MAIN);
        lv_obj_t * lv_label_0 = lv_label_create(btn_zoom_1x);
        lv_label_set_text(lv_label_0, "1.0x");
        lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_0, false);
        lv_obj_set_scrollable(lv_label_0, false);

        lv_obj_t * btn_zoom_2x = lv_button_create(lv_obj_9);
        lv_obj_set_name(btn_zoom_2x, "btn_zoom_2x");
        lv_obj_set_width(btn_zoom_2x, 46);
        lv_obj_set_height(btn_zoom_2x, 26);
        lv_obj_set_style_bg_opa(btn_zoom_2x, 0, 0);
        lv_obj_set_style_border_width(btn_zoom_2x, 0, 0);
        lv_obj_set_style_radius(btn_zoom_2x, 50, 0);
        lv_obj_add_style(btn_zoom_2x, &cam_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(btn_zoom_2x, LV_PART_MAIN);
        lv_obj_t * lv_label_1 = lv_label_create(btn_zoom_2x);
        lv_label_set_text(lv_label_1, "2.0x");
        lv_obj_set_align(lv_label_1, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_1, false);
        lv_obj_set_scrollable(lv_label_1, false);

        lv_obj_t * lv_obj_10 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_10, lv_pct(100));
        lv_obj_set_height(lv_obj_10, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_10, false);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_10, 255, 0);
        lv_obj_set_style_border_color(lv_obj_10, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_10, 1, 0);
        lv_obj_set_style_radius(lv_obj_10, 14, 0);
        lv_obj_set_style_pad_top(lv_obj_10, 10, 0);
        lv_obj_set_style_pad_bottom(lv_obj_10, 10, 0);
        lv_obj_set_style_pad_left(lv_obj_10, 18, 0);
        lv_obj_set_style_pad_right(lv_obj_10, 18, 0);
        lv_obj_set_style_layout(lv_obj_10, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_10, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_10, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_10, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * btn_cam_gallery = lv_button_create(lv_obj_10);
        lv_obj_set_name(btn_cam_gallery, "btn_cam_gallery");
        lv_obj_set_width(btn_cam_gallery, 115);
        lv_obj_set_height(btn_cam_gallery, 44);
        lv_obj_set_style_bg_color(btn_cam_gallery, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_cam_gallery, 255, 0);
        lv_obj_set_style_border_color(btn_cam_gallery, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_cam_gallery, 1, 0);
        lv_obj_set_style_radius(btn_cam_gallery, 50, 0);
        lv_obj_set_style_shadow_color(btn_cam_gallery, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_cam_gallery, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_cam_gallery, 4, 0);
        lv_obj_set_style_shadow_opa(btn_cam_gallery, 120, 0);
        lv_obj_remove_theme(btn_cam_gallery, LV_PART_MAIN);
        lv_obj_remove_theme(btn_cam_gallery, LV_STATE_PRESSED);
        lv_obj_add_style(btn_cam_gallery, &cam_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_2 = lv_label_create(btn_cam_gallery);
        lv_label_set_text(lv_label_2, " Gallery");
        lv_obj_set_align(lv_label_2, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_2, false);
        lv_obj_set_scrollable(lv_label_2, false);

        lv_obj_t * btn_cam_shutter = lv_button_create(lv_obj_10);
        lv_obj_set_name(btn_cam_shutter, "btn_cam_shutter");
        lv_obj_set_width(btn_cam_shutter, 64);
        lv_obj_set_height(btn_cam_shutter, 64);
        lv_obj_set_style_bg_color(btn_cam_shutter, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_cam_shutter, 255, 0);
        lv_obj_set_style_border_color(btn_cam_shutter, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_width(btn_cam_shutter, 3, 0);
        lv_obj_set_style_radius(btn_cam_shutter, 50, 0);
        lv_obj_set_style_shadow_color(btn_cam_shutter, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_cam_shutter, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_cam_shutter, 4, 0);
        lv_obj_set_style_shadow_opa(btn_cam_shutter, 120, 0);
        lv_obj_remove_theme(btn_cam_shutter, LV_PART_MAIN);
        lv_obj_remove_theme(btn_cam_shutter, LV_STATE_PRESSED);
        lv_obj_add_style(btn_cam_shutter, &cam_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_3 = lv_label_create(btn_cam_shutter);
        lv_label_set_text(lv_label_3, "");
        lv_obj_set_align(lv_label_3, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_3, false);
        lv_obj_set_scrollable(lv_label_3, false);

        lv_obj_t * btn_cam_mode = lv_button_create(lv_obj_10);
        lv_obj_set_name(btn_cam_mode, "btn_cam_mode");
        lv_obj_set_width(btn_cam_mode, 115);
        lv_obj_set_height(btn_cam_mode, 44);
        lv_obj_set_style_bg_color(btn_cam_mode, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_cam_mode, 255, 0);
        lv_obj_set_style_border_color(btn_cam_mode, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_cam_mode, 1, 0);
        lv_obj_set_style_radius(btn_cam_mode, 50, 0);
        lv_obj_set_style_shadow_color(btn_cam_mode, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_cam_mode, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_cam_mode, 4, 0);
        lv_obj_set_style_shadow_opa(btn_cam_mode, 120, 0);
        lv_obj_remove_theme(btn_cam_mode, LV_PART_MAIN);
        lv_obj_remove_theme(btn_cam_mode, LV_STATE_PRESSED);
        lv_obj_add_style(btn_cam_mode, &cam_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lbl_cam_mode = lv_label_create(btn_cam_mode);
        lv_obj_set_name(lbl_cam_mode, "lbl_cam_mode");
        lv_label_set_text(lbl_cam_mode, " Video");
        lv_obj_set_align(lbl_cam_mode, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lbl_cam_mode, lv_color_hex(0x54dfff), 0);
        lv_obj_set_clickable(lbl_cam_mode, false);
        lv_obj_set_scrollable(lbl_cam_mode, false);

        lv_obj_t * lv_tabview_tab_1 = lv_tabview_add_tab(camera_tabview, " Sensor");
        lv_obj_set_scrollable(lv_tabview_tab_1, false);
        lv_obj_set_style_layout(lv_tabview_tab_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_1, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_1, 12, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_1, 12, 0);
        lv_obj_t * lv_obj_11 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_11, lv_pct(100));
        lv_obj_set_height(lv_obj_11, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_11, false);
        lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 255, 0);
        lv_obj_set_style_border_color(lv_obj_11, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_11, 1, 0);
        lv_obj_set_style_radius(lv_obj_11, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_11, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_11, 12, 0);
        lv_obj_set_style_layout(lv_obj_11, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_11, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_4 = lv_label_create(lv_obj_11);
        lv_label_set_text(lv_label_4, "Capture Resolution");
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_12 = lv_obj_create(lv_obj_11);
        lv_obj_set_width(lv_obj_12, lv_pct(100));
        lv_obj_set_height(lv_obj_12, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_12, false);
        lv_obj_set_style_bg_opa(lv_obj_12, 0, 0);
        lv_obj_set_style_border_width(lv_obj_12, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_12, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_12, 8, 0);
        lv_obj_set_style_layout(lv_obj_12, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_12, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_res_720 = lv_button_create(lv_obj_12);
        lv_obj_set_name(btn_res_720, "btn_res_720");
        lv_obj_set_height(btn_res_720, 44);
        lv_obj_set_style_flex_grow(btn_res_720, 1, 0);
        lv_obj_set_style_bg_color(btn_res_720, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_res_720, 255, 0);
        lv_obj_set_style_border_width(btn_res_720, 1, 0);
        lv_obj_set_style_radius(btn_res_720, 50, 0);
        lv_obj_set_style_shadow_color(btn_res_720, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_res_720, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_res_720, 4, 0);
        lv_obj_set_style_shadow_opa(btn_res_720, 120, 0);
        lv_obj_set_style_border_color(btn_res_720, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(btn_res_720, 85, 0);
        lv_obj_add_style(btn_res_720, &cam_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(btn_res_720, LV_PART_MAIN);
        lv_obj_t * lv_label_5 = lv_label_create(btn_res_720);
        lv_label_set_text(lv_label_5, "720 x 720");
        lv_obj_set_align(lv_label_5, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_5, false);
        lv_obj_set_scrollable(lv_label_5, false);

        lv_obj_t * btn_res_hd = lv_button_create(lv_obj_12);
        lv_obj_set_name(btn_res_hd, "btn_res_hd");
        lv_obj_set_height(btn_res_hd, 44);
        lv_obj_set_style_flex_grow(btn_res_hd, 1, 0);
        lv_obj_set_style_bg_color(btn_res_hd, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_res_hd, 255, 0);
        lv_obj_set_style_border_color(btn_res_hd, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_res_hd, 1, 0);
        lv_obj_set_style_radius(btn_res_hd, 50, 0);
        lv_obj_set_style_shadow_color(btn_res_hd, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_res_hd, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_res_hd, 4, 0);
        lv_obj_set_style_shadow_opa(btn_res_hd, 120, 0);
        lv_obj_add_style(btn_res_hd, &cam_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(btn_res_hd, LV_PART_MAIN);
        lv_obj_t * lv_label_6 = lv_label_create(btn_res_hd);
        lv_label_set_text(lv_label_6, "1280 x 720");
        lv_obj_set_align(lv_label_6, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_6, false);
        lv_obj_set_scrollable(lv_label_6, false);

        lv_obj_t * btn_res_fhd = lv_button_create(lv_obj_12);
        lv_obj_set_name(btn_res_fhd, "btn_res_fhd");
        lv_obj_set_height(btn_res_fhd, 44);
        lv_obj_set_style_flex_grow(btn_res_fhd, 1, 0);
        lv_obj_set_style_bg_color(btn_res_fhd, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_res_fhd, 255, 0);
        lv_obj_set_style_border_color(btn_res_fhd, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_res_fhd, 1, 0);
        lv_obj_set_style_radius(btn_res_fhd, 50, 0);
        lv_obj_set_style_shadow_color(btn_res_fhd, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_res_fhd, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_res_fhd, 4, 0);
        lv_obj_set_style_shadow_opa(btn_res_fhd, 120, 0);
        lv_obj_add_style(btn_res_fhd, &cam_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(btn_res_fhd, LV_PART_MAIN);
        lv_obj_t * lv_label_7 = lv_label_create(btn_res_fhd);
        lv_label_set_text(lv_label_7, "1920 x 1080");
        lv_obj_set_align(lv_label_7, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_7, false);
        lv_obj_set_scrollable(lv_label_7, false);

        lv_obj_t * lv_obj_13 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_13, lv_pct(100));
        lv_obj_set_height(lv_obj_13, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_13, false);
        lv_obj_set_style_bg_color(lv_obj_13, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_13, 255, 0);
        lv_obj_set_style_border_color(lv_obj_13, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_13, 1, 0);
        lv_obj_set_style_radius(lv_obj_13, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_13, 10, 0);
        lv_obj_set_style_layout(lv_obj_13, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_13, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_13);
        lv_obj_set_width(lv_obj_14, lv_pct(100));
        lv_obj_set_height(lv_obj_14, 32);
        lv_obj_set_scrollable(lv_obj_14, false);
        lv_obj_set_style_bg_opa(lv_obj_14, 0, 0);
        lv_obj_set_style_border_width(lv_obj_14, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_14, 0, 0);
        lv_obj_t * lv_label_8 = lv_label_create(lv_obj_14);
        lv_obj_set_align(lv_label_8, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_8, "Rule of Thirds Grid");
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * sw_cam_grid = lv_switch_create(lv_obj_14);
        lv_obj_set_name(sw_cam_grid, "sw_cam_grid");
        lv_obj_set_align(sw_cam_grid, LV_ALIGN_RIGHT_MID);
        lv_obj_set_width(sw_cam_grid, 52);
        lv_obj_set_height(sw_cam_grid, 26);
        lv_obj_set_checked(sw_cam_grid, true);
        lv_obj_set_style_bg_color(sw_cam_grid, lv_color_hex(0x263852), 0);
        lv_obj_set_style_bg_opa(sw_cam_grid, 255, 0);

        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_13);
        lv_obj_set_width(lv_obj_15, lv_pct(100));
        lv_obj_set_height(lv_obj_15, 1);
        lv_obj_set_style_bg_color(lv_obj_15, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(lv_obj_13);
        lv_obj_set_width(lv_obj_16, lv_pct(100));
        lv_obj_set_height(lv_obj_16, 32);
        lv_obj_set_scrollable(lv_obj_16, false);
        lv_obj_set_style_bg_opa(lv_obj_16, 0, 0);
        lv_obj_set_style_border_width(lv_obj_16, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_16, 0, 0);
        lv_obj_t * lv_label_9 = lv_label_create(lv_obj_16);
        lv_obj_set_align(lv_label_9, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_9, "Horizontal Mirror");
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * sw_cam_mirror = lv_switch_create(lv_obj_16);
        lv_obj_set_name(sw_cam_mirror, "sw_cam_mirror");
        lv_obj_set_align(sw_cam_mirror, LV_ALIGN_RIGHT_MID);
        lv_obj_set_width(sw_cam_mirror, 52);
        lv_obj_set_height(sw_cam_mirror, 26);
        lv_obj_set_checked(sw_cam_mirror, false);
        lv_obj_set_style_bg_color(sw_cam_mirror, lv_color_hex(0x263852), 0);
        lv_obj_set_style_bg_opa(sw_cam_mirror, 255, 0);

        lv_obj_t * lv_obj_17 = lv_obj_create(lv_obj_13);
        lv_obj_set_width(lv_obj_17, lv_pct(100));
        lv_obj_set_height(lv_obj_17, 1);
        lv_obj_set_style_bg_color(lv_obj_17, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_17, 0, 0);

        lv_obj_t * lv_obj_18 = lv_obj_create(lv_obj_13);
        lv_obj_set_width(lv_obj_18, lv_pct(100));
        lv_obj_set_height(lv_obj_18, 32);
        lv_obj_set_scrollable(lv_obj_18, false);
        lv_obj_set_style_bg_opa(lv_obj_18, 0, 0);
        lv_obj_set_style_border_width(lv_obj_18, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_18, 0, 0);
        lv_obj_t * lv_label_10 = lv_label_create(lv_obj_18);
        lv_obj_set_align(lv_label_10, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_10, "Save to TF Card (/DCIM)");
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * sw_cam_sdcard = lv_switch_create(lv_obj_18);
        lv_obj_set_name(sw_cam_sdcard, "sw_cam_sdcard");
        lv_obj_set_align(sw_cam_sdcard, LV_ALIGN_RIGHT_MID);
        lv_obj_set_width(sw_cam_sdcard, 52);
        lv_obj_set_height(sw_cam_sdcard, 26);
        lv_obj_set_checked(sw_cam_sdcard, true);
        lv_obj_set_style_bg_color(sw_cam_sdcard, lv_color_hex(0x263852), 0);
        lv_obj_set_style_bg_opa(sw_cam_sdcard, 255, 0);

        lv_obj_t * lv_obj_19 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_19, lv_pct(100));
        lv_obj_set_height(lv_obj_19, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_19, false);
        lv_obj_set_style_bg_color(lv_obj_19, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_19, 255, 0);
        lv_obj_set_style_border_color(lv_obj_19, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_19, 1, 0);
        lv_obj_set_style_radius(lv_obj_19, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_19, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_19, 8, 0);
        lv_obj_set_style_layout(lv_obj_19, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_19, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_11 = lv_label_create(lv_obj_19);
        lv_label_set_text(lv_label_11, "MIPI-CSI Hardware Status");
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_20 = lv_obj_create(lv_obj_19);
        lv_obj_set_width(lv_obj_20, lv_pct(100));
        lv_obj_set_height(lv_obj_20, 36);
        lv_obj_set_scrollable(lv_obj_20, false);
        lv_obj_set_style_bg_color(lv_obj_20, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_20, 255, 0);
        lv_obj_set_style_border_width(lv_obj_20, 0, 0);
        lv_obj_set_style_radius(lv_obj_20, 8, 0);
        lv_obj_set_style_pad_left(lv_obj_20, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_20, 16, 0);
        lv_obj_remove_theme(lv_obj_20, LV_PART_MAIN);
        lv_obj_t * lv_label_12 = lv_label_create(lv_obj_20);
        lv_obj_set_align(lv_label_12, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_12, "Camera Sensor");
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_13 = lv_label_create(lv_obj_20);
        lv_obj_set_align(lv_label_13, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_13, "OV5647 (SCCB 0x36)");
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_21 = lv_obj_create(lv_obj_19);
        lv_obj_set_width(lv_obj_21, lv_pct(100));
        lv_obj_set_height(lv_obj_21, 36);
        lv_obj_set_scrollable(lv_obj_21, false);
        lv_obj_set_style_bg_color(lv_obj_21, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_21, 255, 0);
        lv_obj_set_style_border_width(lv_obj_21, 0, 0);
        lv_obj_set_style_radius(lv_obj_21, 8, 0);
        lv_obj_set_style_pad_left(lv_obj_21, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_21, 16, 0);
        lv_obj_remove_theme(lv_obj_21, LV_PART_MAIN);
        lv_obj_t * lv_label_14 = lv_label_create(lv_obj_21);
        lv_obj_set_align(lv_label_14, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_14, "Interface Bus");
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_15 = lv_label_create(lv_obj_21);
        lv_obj_set_align(lv_label_15, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_15, "MIPI-CSI 2-Lane + ISP");
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0x75e3b0), 0);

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

