/**
 * @file filemanager_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "filemanager_gen.h"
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

lv_obj_t * filemanager_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t file_btn_press;
    static lv_style_t filemanager_tab_checked;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&file_btn_press);
        lv_style_init(&filemanager_tab_checked);

        lv_style_set_opa(&file_btn_press, 210);
        lv_style_set_translate_y(&file_btn_press, 2);
        lv_style_set_text_color(&filemanager_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_color(&filemanager_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_width(&filemanager_tab_checked, 3);
        lv_style_set_border_side(&filemanager_tab_checked, LV_BORDER_SIDE_BOTTOM);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "filemanager_#");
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
        lv_obj_t * files_tabview = lv_tabview_create(lv_obj_0);
        lv_obj_set_name(files_tabview, "files_tabview");
        lv_obj_set_width(files_tabview, lv_pct(100));
        lv_obj_set_height(files_tabview, lv_pct(100));
        lv_tabview_set_tab_bar_position(files_tabview, LV_DIR_TOP);
        lv_obj_set_style_bg_color(files_tabview, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(files_tabview, 255, 0);
        lv_obj_set_style_radius(files_tabview, 20, 0);
        lv_obj_set_style_clip_corner(files_tabview, true, 0);
        lv_obj_set_style_border_color(files_tabview, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(files_tabview, 1, 0);
        lv_obj_t * lv_tabview_tab_bar_0 = lv_tabview_get_tab_bar(files_tabview);
        lv_obj_set_style_bg_color(lv_tabview_tab_bar_0, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_tabview_tab_bar_0, 255, 0);
        lv_obj_set_style_text_color(lv_tabview_tab_bar_0, lv_color_hex(0x8ea4b8), 0);
        lv_obj_add_style(lv_tabview_tab_bar_0, &filemanager_tab_checked, LV_STATE_CHECKED);
        lv_obj_t * lv_tabview_tab_0 = lv_tabview_add_tab(files_tabview, " Browser");
        lv_obj_set_scrollable(lv_tabview_tab_0, false);
        lv_obj_set_style_layout(lv_tabview_tab_0, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_0, 10, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_0, 10, 0);
        lv_obj_t * lv_obj_1 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_1, lv_pct(100));
        lv_obj_set_height(lv_obj_1, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_1, false);
        lv_obj_set_style_bg_color(lv_obj_1, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_1, 255, 0);
        lv_obj_set_style_border_color(lv_obj_1, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_1, 1, 0);
        lv_obj_set_style_radius(lv_obj_1, 14, 0);
        lv_obj_set_style_pad_top(lv_obj_1, 8, 0);
        lv_obj_set_style_pad_bottom(lv_obj_1, 8, 0);
        lv_obj_set_style_pad_left(lv_obj_1, 10, 0);
        lv_obj_set_style_pad_right(lv_obj_1, 10, 0);
        lv_obj_set_style_pad_column(lv_obj_1, 10, 0);
        lv_obj_set_style_layout(lv_obj_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_1, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_1, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * btn_sd_up = lv_button_create(lv_obj_1);
        lv_obj_set_name(btn_sd_up, "btn_sd_up");
        lv_obj_set_width(btn_sd_up, 74);
        lv_obj_set_height(btn_sd_up, 34);
        lv_obj_set_style_bg_color(btn_sd_up, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_sd_up, 255, 0);
        lv_obj_set_style_border_color(btn_sd_up, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_sd_up, 1, 0);
        lv_obj_set_style_radius(btn_sd_up, 50, 0);
        lv_obj_set_style_shadow_color(btn_sd_up, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_sd_up, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_sd_up, 4, 0);
        lv_obj_set_style_shadow_opa(btn_sd_up, 120, 0);
        lv_obj_remove_theme(btn_sd_up, LV_PART_MAIN);
        lv_obj_remove_theme(btn_sd_up, LV_STATE_PRESSED);
        lv_obj_add_style(btn_sd_up, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_0 = lv_label_create(btn_sd_up);
        lv_label_set_text(lv_label_0, " Up");
        lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_0, false);
        lv_obj_set_scrollable(lv_label_0, false);

        lv_obj_t * lv_obj_2 = lv_obj_create(lv_obj_1);
        lv_obj_set_height(lv_obj_2, 34);
        lv_obj_set_style_flex_grow(lv_obj_2, 1, 0);
        lv_obj_set_scrollable(lv_obj_2, false);
        lv_obj_set_style_bg_color(lv_obj_2, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_2, 255, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_set_style_radius(lv_obj_2, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_2, 14, 0);
        lv_obj_set_style_pad_right(lv_obj_2, 14, 0);
        lv_obj_remove_theme(lv_obj_2, LV_PART_MAIN);
        lv_obj_t * lbl_sd_path = lv_label_create(lv_obj_2);
        lv_obj_set_name(lbl_sd_path, "lbl_sd_path");
        lv_obj_set_width(lbl_sd_path, lv_pct(100));
        lv_obj_set_align(lbl_sd_path, LV_ALIGN_LEFT_MID);
        lv_label_set_long_mode(lbl_sd_path, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lbl_sd_path, "/sdcard");
        lv_obj_set_style_text_color(lbl_sd_path, lv_color_hex(0x54dfff), 0);

        lv_obj_t * btn_sd_refresh = lv_button_create(lv_obj_1);
        lv_obj_set_name(btn_sd_refresh, "btn_sd_refresh");
        lv_obj_set_width(btn_sd_refresh, 40);
        lv_obj_set_height(btn_sd_refresh, 34);
        lv_obj_set_style_bg_color(btn_sd_refresh, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_sd_refresh, 255, 0);
        lv_obj_set_style_border_width(btn_sd_refresh, 1, 0);
        lv_obj_set_style_radius(btn_sd_refresh, 50, 0);
        lv_obj_set_style_shadow_color(btn_sd_refresh, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_sd_refresh, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_sd_refresh, 4, 0);
        lv_obj_set_style_shadow_opa(btn_sd_refresh, 120, 0);
        lv_obj_set_style_border_color(btn_sd_refresh, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(btn_sd_refresh, 85, 0);
        lv_obj_remove_theme(btn_sd_refresh, LV_PART_MAIN);
        lv_obj_remove_theme(btn_sd_refresh, LV_STATE_PRESSED);
        lv_obj_add_style(btn_sd_refresh, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_1 = lv_label_create(btn_sd_refresh);
        lv_label_set_text(lv_label_1, "");
        lv_obj_set_align(lv_label_1, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_1, false);
        lv_obj_set_scrollable(lv_label_1, false);

        lv_obj_t * list_sd_files = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_name(list_sd_files, "list_sd_files");
        lv_obj_set_width(list_sd_files, lv_pct(100));
        lv_obj_set_style_flex_grow(list_sd_files, 1, 0);
        lv_obj_set_scrollable(list_sd_files, true);
        lv_obj_set_scrollbar_mode(list_sd_files, LV_SCROLLBAR_MODE_AUTO);
        lv_obj_set_style_bg_color(list_sd_files, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(list_sd_files, 255, 0);
        lv_obj_set_style_border_color(list_sd_files, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(list_sd_files, 1, 0);
        lv_obj_set_style_radius(list_sd_files, 14, 0);
        lv_obj_set_style_pad_all(list_sd_files, 10, 0);
        lv_obj_set_style_pad_row(list_sd_files, 6, 0);
        lv_obj_set_style_layout(list_sd_files, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(list_sd_files, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * item_dir_dcim = lv_button_create(list_sd_files);
        lv_obj_set_name(item_dir_dcim, "item_dir_dcim");
        lv_obj_set_width(item_dir_dcim, lv_pct(100));
        lv_obj_set_height(item_dir_dcim, 52);
        lv_obj_set_style_bg_color(item_dir_dcim, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(item_dir_dcim, 255, 0);
        lv_obj_set_style_border_color(item_dir_dcim, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(item_dir_dcim, 1, 0);
        lv_obj_set_style_radius(item_dir_dcim, 50, 0);
        lv_obj_set_style_pad_left(item_dir_dcim, 12, 0);
        lv_obj_set_style_pad_right(item_dir_dcim, 14, 0);
        lv_obj_set_style_shadow_color(item_dir_dcim, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(item_dir_dcim, 12, 0);
        lv_obj_set_style_shadow_offset_y(item_dir_dcim, 4, 0);
        lv_obj_set_style_shadow_opa(item_dir_dcim, 120, 0);
        lv_obj_remove_theme(item_dir_dcim, LV_PART_MAIN);
        lv_obj_remove_theme(item_dir_dcim, LV_STATE_PRESSED);
        lv_obj_add_style(item_dir_dcim, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_2 = lv_label_create(item_dir_dcim);
        lv_obj_set_align(lv_label_2, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_2, "   DCIM");
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0xffc16e), 0);
        lv_obj_set_clickable(lv_label_2, false);
        lv_obj_set_scrollable(lv_label_2, false);

        lv_obj_t * lv_label_3 = lv_label_create(item_dir_dcim);
        lv_obj_set_align(lv_label_3, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_3, "24 items  ");
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_3, false);
        lv_obj_set_scrollable(lv_label_3, false);

        lv_obj_t * item_dir_csi = lv_button_create(list_sd_files);
        lv_obj_set_name(item_dir_csi, "item_dir_csi");
        lv_obj_set_width(item_dir_csi, lv_pct(100));
        lv_obj_set_height(item_dir_csi, 52);
        lv_obj_set_style_bg_color(item_dir_csi, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(item_dir_csi, 255, 0);
        lv_obj_set_style_border_color(item_dir_csi, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(item_dir_csi, 1, 0);
        lv_obj_set_style_radius(item_dir_csi, 50, 0);
        lv_obj_set_style_pad_left(item_dir_csi, 12, 0);
        lv_obj_set_style_pad_right(item_dir_csi, 14, 0);
        lv_obj_set_style_shadow_color(item_dir_csi, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(item_dir_csi, 12, 0);
        lv_obj_set_style_shadow_offset_y(item_dir_csi, 4, 0);
        lv_obj_set_style_shadow_opa(item_dir_csi, 120, 0);
        lv_obj_remove_theme(item_dir_csi, LV_PART_MAIN);
        lv_obj_remove_theme(item_dir_csi, LV_STATE_PRESSED);
        lv_obj_add_style(item_dir_csi, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_4 = lv_label_create(item_dir_csi);
        lv_obj_set_align(lv_label_4, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_4, "   CSI_Captures");
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0xffc16e), 0);
        lv_obj_set_clickable(lv_label_4, false);
        lv_obj_set_scrollable(lv_label_4, false);

        lv_obj_t * lv_label_5 = lv_label_create(item_dir_csi);
        lv_obj_set_align(lv_label_5, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_5, "18 items  ");
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_5, false);
        lv_obj_set_scrollable(lv_label_5, false);

        lv_obj_t * item_dir_audio = lv_button_create(list_sd_files);
        lv_obj_set_name(item_dir_audio, "item_dir_audio");
        lv_obj_set_width(item_dir_audio, lv_pct(100));
        lv_obj_set_height(item_dir_audio, 52);
        lv_obj_set_style_bg_color(item_dir_audio, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(item_dir_audio, 255, 0);
        lv_obj_set_style_border_color(item_dir_audio, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(item_dir_audio, 1, 0);
        lv_obj_set_style_radius(item_dir_audio, 50, 0);
        lv_obj_set_style_pad_left(item_dir_audio, 12, 0);
        lv_obj_set_style_pad_right(item_dir_audio, 14, 0);
        lv_obj_set_style_shadow_color(item_dir_audio, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(item_dir_audio, 12, 0);
        lv_obj_set_style_shadow_offset_y(item_dir_audio, 4, 0);
        lv_obj_set_style_shadow_opa(item_dir_audio, 120, 0);
        lv_obj_remove_theme(item_dir_audio, LV_PART_MAIN);
        lv_obj_remove_theme(item_dir_audio, LV_STATE_PRESSED);
        lv_obj_add_style(item_dir_audio, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_6 = lv_label_create(item_dir_audio);
        lv_obj_set_align(lv_label_6, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_6, "   Recordings");
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0xffc16e), 0);
        lv_obj_set_clickable(lv_label_6, false);
        lv_obj_set_scrollable(lv_label_6, false);

        lv_obj_t * lv_label_7 = lv_label_create(item_dir_audio);
        lv_obj_set_align(lv_label_7, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_7, "6 items  ");
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_7, false);
        lv_obj_set_scrollable(lv_label_7, false);

        lv_obj_t * item_file_img = lv_button_create(list_sd_files);
        lv_obj_set_name(item_file_img, "item_file_img");
        lv_obj_set_width(item_file_img, lv_pct(100));
        lv_obj_set_height(item_file_img, 52);
        lv_obj_set_style_bg_color(item_file_img, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(item_file_img, 255, 0);
        lv_obj_set_style_border_color(item_file_img, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(item_file_img, 1, 0);
        lv_obj_set_style_radius(item_file_img, 50, 0);
        lv_obj_set_style_pad_left(item_file_img, 12, 0);
        lv_obj_set_style_pad_right(item_file_img, 14, 0);
        lv_obj_set_style_shadow_color(item_file_img, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(item_file_img, 12, 0);
        lv_obj_set_style_shadow_offset_y(item_file_img, 4, 0);
        lv_obj_set_style_shadow_opa(item_file_img, 120, 0);
        lv_obj_remove_theme(item_file_img, LV_PART_MAIN);
        lv_obj_remove_theme(item_file_img, LV_STATE_PRESSED);
        lv_obj_add_style(item_file_img, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_8 = lv_label_create(item_file_img);
        lv_obj_set_align(lv_label_8, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_8, "   IMG_20261212_01.jpg");
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0x54dfff), 0);
        lv_obj_set_clickable(lv_label_8, false);
        lv_obj_set_scrollable(lv_label_8, false);

        lv_obj_t * lv_label_9 = lv_label_create(item_file_img);
        lv_obj_set_align(lv_label_9, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_9, "1.42 MB");
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_9, false);
        lv_obj_set_scrollable(lv_label_9, false);

        lv_obj_t * item_file_wav = lv_button_create(list_sd_files);
        lv_obj_set_name(item_file_wav, "item_file_wav");
        lv_obj_set_width(item_file_wav, lv_pct(100));
        lv_obj_set_height(item_file_wav, 52);
        lv_obj_set_style_bg_color(item_file_wav, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(item_file_wav, 255, 0);
        lv_obj_set_style_border_color(item_file_wav, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(item_file_wav, 1, 0);
        lv_obj_set_style_radius(item_file_wav, 50, 0);
        lv_obj_set_style_pad_left(item_file_wav, 12, 0);
        lv_obj_set_style_pad_right(item_file_wav, 14, 0);
        lv_obj_set_style_shadow_color(item_file_wav, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(item_file_wav, 12, 0);
        lv_obj_set_style_shadow_offset_y(item_file_wav, 4, 0);
        lv_obj_set_style_shadow_opa(item_file_wav, 120, 0);
        lv_obj_remove_theme(item_file_wav, LV_PART_MAIN);
        lv_obj_remove_theme(item_file_wav, LV_STATE_PRESSED);
        lv_obj_add_style(item_file_wav, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_10 = lv_label_create(item_file_wav);
        lv_obj_set_align(lv_label_10, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_10, "   voice_memo_04.wav");
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xb49aff), 0);
        lv_obj_set_clickable(lv_label_10, false);
        lv_obj_set_scrollable(lv_label_10, false);

        lv_obj_t * lv_label_11 = lv_label_create(item_file_wav);
        lv_obj_set_align(lv_label_11, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_11, "840 KB");
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_11, false);
        lv_obj_set_scrollable(lv_label_11, false);

        lv_obj_t * item_file_csv = lv_button_create(list_sd_files);
        lv_obj_set_name(item_file_csv, "item_file_csv");
        lv_obj_set_width(item_file_csv, lv_pct(100));
        lv_obj_set_height(item_file_csv, 52);
        lv_obj_set_style_bg_color(item_file_csv, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(item_file_csv, 255, 0);
        lv_obj_set_style_border_color(item_file_csv, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(item_file_csv, 1, 0);
        lv_obj_set_style_radius(item_file_csv, 50, 0);
        lv_obj_set_style_pad_left(item_file_csv, 12, 0);
        lv_obj_set_style_pad_right(item_file_csv, 14, 0);
        lv_obj_set_style_shadow_color(item_file_csv, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(item_file_csv, 12, 0);
        lv_obj_set_style_shadow_offset_y(item_file_csv, 4, 0);
        lv_obj_set_style_shadow_opa(item_file_csv, 120, 0);
        lv_obj_remove_theme(item_file_csv, LV_PART_MAIN);
        lv_obj_remove_theme(item_file_csv, LV_STATE_PRESSED);
        lv_obj_add_style(item_file_csv, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_12 = lv_label_create(item_file_csv);
        lv_obj_set_align(lv_label_12, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_12, "   wificsi_breath_log.csv");
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0x75e3b0), 0);
        lv_obj_set_clickable(lv_label_12, false);
        lv_obj_set_scrollable(lv_label_12, false);

        lv_obj_t * lv_label_13 = lv_label_create(item_file_csv);
        lv_obj_set_align(lv_label_13, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_13, "312 KB");
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0x8ea4b8), 0);
        lv_obj_set_clickable(lv_label_13, false);
        lv_obj_set_scrollable(lv_label_13, false);

        lv_obj_t * lv_obj_3 = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_width(lv_obj_3, lv_pct(100));
        lv_obj_set_height(lv_obj_3, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_3, false);
        lv_obj_set_style_bg_color(lv_obj_3, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_3, 255, 0);
        lv_obj_set_style_border_color(lv_obj_3, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_3, 1, 0);
        lv_obj_set_style_radius(lv_obj_3, 50, 0);
        lv_obj_set_style_pad_all(lv_obj_3, 10, 0);
        lv_obj_set_style_pad_column(lv_obj_3, 10, 0);
        lv_obj_set_style_layout(lv_obj_3, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_3, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_sd_new_folder = lv_button_create(lv_obj_3);
        lv_obj_set_name(btn_sd_new_folder, "btn_sd_new_folder");
        lv_obj_set_height(btn_sd_new_folder, 42);
        lv_obj_set_style_flex_grow(btn_sd_new_folder, 1, 0);
        lv_obj_set_style_bg_color(btn_sd_new_folder, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_sd_new_folder, 255, 0);
        lv_obj_set_style_border_width(btn_sd_new_folder, 1, 0);
        lv_obj_set_style_radius(btn_sd_new_folder, 50, 0);
        lv_obj_set_style_shadow_color(btn_sd_new_folder, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_sd_new_folder, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_sd_new_folder, 4, 0);
        lv_obj_set_style_shadow_opa(btn_sd_new_folder, 120, 0);
        lv_obj_set_style_border_color(btn_sd_new_folder, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(btn_sd_new_folder, 85, 0);
        lv_obj_remove_theme(btn_sd_new_folder, LV_PART_MAIN);
        lv_obj_remove_theme(btn_sd_new_folder, LV_STATE_PRESSED);
        lv_obj_add_style(btn_sd_new_folder, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_14 = lv_label_create(btn_sd_new_folder);
        lv_label_set_text(lv_label_14, " New Folder");
        lv_obj_set_align(lv_label_14, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_14, false);
        lv_obj_set_scrollable(lv_label_14, false);

        lv_obj_t * btn_sd_open = lv_button_create(lv_obj_3);
        lv_obj_set_name(btn_sd_open, "btn_sd_open");
        lv_obj_set_height(btn_sd_open, 42);
        lv_obj_set_style_flex_grow(btn_sd_open, 1, 0);
        lv_obj_set_style_bg_color(btn_sd_open, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_sd_open, 255, 0);
        lv_obj_set_style_border_color(btn_sd_open, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_sd_open, 1, 0);
        lv_obj_set_style_radius(btn_sd_open, 50, 0);
        lv_obj_set_style_shadow_color(btn_sd_open, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_sd_open, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_sd_open, 4, 0);
        lv_obj_set_style_shadow_opa(btn_sd_open, 120, 0);
        lv_obj_remove_theme(btn_sd_open, LV_PART_MAIN);
        lv_obj_remove_theme(btn_sd_open, LV_STATE_PRESSED);
        lv_obj_add_style(btn_sd_open, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_15 = lv_label_create(btn_sd_open);
        lv_label_set_text(lv_label_15, "Open / View");
        lv_obj_set_align(lv_label_15, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0x54dfff), 0);
        lv_obj_set_clickable(lv_label_15, false);
        lv_obj_set_scrollable(lv_label_15, false);

        lv_obj_t * btn_sd_delete = lv_button_create(lv_obj_3);
        lv_obj_set_name(btn_sd_delete, "btn_sd_delete");
        lv_obj_set_height(btn_sd_delete, 42);
        lv_obj_set_style_flex_grow(btn_sd_delete, 1, 0);
        lv_obj_set_style_bg_color(btn_sd_delete, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_sd_delete, 255, 0);
        lv_obj_set_style_border_color(btn_sd_delete, lv_color_hex(0xf07178), 0);
        lv_obj_set_style_border_width(btn_sd_delete, 1, 0);
        lv_obj_set_style_radius(btn_sd_delete, 50, 0);
        lv_obj_set_style_shadow_color(btn_sd_delete, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_sd_delete, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_sd_delete, 4, 0);
        lv_obj_set_style_shadow_opa(btn_sd_delete, 120, 0);
        lv_obj_remove_theme(btn_sd_delete, LV_PART_MAIN);
        lv_obj_remove_theme(btn_sd_delete, LV_STATE_PRESSED);
        lv_obj_add_style(btn_sd_delete, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_16 = lv_label_create(btn_sd_delete);
        lv_label_set_text(lv_label_16, "Delete");
        lv_obj_set_align(lv_label_16, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0xf07178), 0);
        lv_obj_set_clickable(lv_label_16, false);
        lv_obj_set_scrollable(lv_label_16, false);

        lv_obj_t * lv_tabview_tab_1 = lv_tabview_add_tab(files_tabview, " Storage");
        lv_obj_set_scrollable(lv_tabview_tab_1, false);
        lv_obj_set_style_layout(lv_tabview_tab_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_1, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_1, 12, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_1, 12, 0);
        lv_obj_t * lv_obj_4 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_4, lv_pct(100));
        lv_obj_set_height(lv_obj_4, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_4, false);
        lv_obj_set_style_bg_color(lv_obj_4, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_4, 255, 0);
        lv_obj_set_style_border_color(lv_obj_4, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_4, 1, 0);
        lv_obj_set_style_radius(lv_obj_4, 50, 0);
        lv_obj_set_style_pad_all(lv_obj_4, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_4, 12, 0);
        lv_obj_set_style_layout(lv_obj_4, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_4, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_4);
        lv_obj_set_width(lv_obj_5, lv_pct(100));
        lv_obj_set_height(lv_obj_5, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_5, false);
        lv_obj_set_style_bg_opa(lv_obj_5, 0, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_5, 0, 0);
        lv_obj_set_style_layout(lv_obj_5, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_5, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_5, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lv_label_17 = lv_label_create(lv_obj_5);
        lv_label_set_text(lv_label_17, "TF / MicroSD Card (FAT32)");
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lbl_sd_mount = lv_label_create(lv_obj_5);
        lv_obj_set_name(lbl_sd_mount, "lbl_sd_mount");
        lv_label_set_text(lbl_sd_mount, "Mounted (4-bit)");
        lv_obj_set_style_text_color(lbl_sd_mount, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * bar_sd_total = lv_bar_create(lv_obj_4);
        lv_obj_set_name(bar_sd_total, "bar_sd_total");
        lv_obj_set_width(bar_sd_total, lv_pct(100));
        lv_obj_set_height(bar_sd_total, 14);
        lv_bar_set_min_value(bar_sd_total, 0);
        lv_bar_set_max_value(bar_sd_total, 100);
        lv_bar_set_value(bar_sd_total, 36, false);
        lv_obj_set_style_bg_color(bar_sd_total, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(bar_sd_total, 255, 0);
        lv_obj_set_style_radius(bar_sd_total, 7, 0);

        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_4);
        lv_obj_set_width(lv_obj_6, lv_pct(100));
        lv_obj_set_height(lv_obj_6, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_6, false);
        lv_obj_set_style_bg_opa(lv_obj_6, 0, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_6, 0, 0);
        lv_obj_set_style_layout(lv_obj_6, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_6, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_6, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lbl_sd_used = lv_label_create(lv_obj_6);
        lv_obj_set_name(lbl_sd_used, "lbl_sd_used");
        lv_label_set_text(lbl_sd_used, "Used: 11.4 GB (36%)");
        lv_obj_set_style_text_color(lbl_sd_used, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lbl_sd_free = lv_label_create(lv_obj_6);
        lv_obj_set_name(lbl_sd_free, "lbl_sd_free");
        lv_label_set_text(lbl_sd_free, "Free: 20.6 GB / 32.0 GB");
        lv_obj_set_style_text_color(lbl_sd_free, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_obj_7 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_7, lv_pct(100));
        lv_obj_set_height(lv_obj_7, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_7, false);
        lv_obj_set_style_bg_color(lv_obj_7, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_7, 255, 0);
        lv_obj_set_style_border_color(lv_obj_7, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_7, 1, 0);
        lv_obj_set_style_radius(lv_obj_7, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_7, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_7, 8, 0);
        lv_obj_set_style_layout(lv_obj_7, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_7, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_18 = lv_label_create(lv_obj_7);
        lv_label_set_text(lv_label_18, "Storage Breakdown - Bus");
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_8 = lv_obj_create(lv_obj_7);
        lv_obj_set_width(lv_obj_8, lv_pct(100));
        lv_obj_set_height(lv_obj_8, 38);
        lv_obj_set_scrollable(lv_obj_8, false);
        lv_obj_set_style_bg_color(lv_obj_8, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_8, 255, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_set_style_radius(lv_obj_8, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_8, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_8, 16, 0);
        lv_obj_remove_theme(lv_obj_8, LV_PART_MAIN);
        lv_obj_t * lv_label_19 = lv_label_create(lv_obj_8);
        lv_obj_set_align(lv_label_19, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_19, "Photos and Video (/DCIM)");
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_20 = lv_label_create(lv_obj_8);
        lv_obj_set_align(lv_label_20, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_20, "8.2 GB (24 files)");
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_7);
        lv_obj_set_width(lv_obj_9, lv_pct(100));
        lv_obj_set_height(lv_obj_9, 38);
        lv_obj_set_scrollable(lv_obj_9, false);
        lv_obj_set_style_bg_color(lv_obj_9, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_9, 255, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_radius(lv_obj_9, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_9, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_9, 16, 0);
        lv_obj_remove_theme(lv_obj_9, LV_PART_MAIN);
        lv_obj_t * lv_label_21 = lv_label_create(lv_obj_9);
        lv_obj_set_align(lv_label_21, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_21, "Audio Recordings");
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_22 = lv_label_create(lv_obj_9);
        lv_obj_set_align(lv_label_22, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_22, "2.1 GB (6 files)");
        lv_obj_set_style_text_color(lv_label_22, lv_color_hex(0xb49aff), 0);

        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_7);
        lv_obj_set_width(lv_obj_10, lv_pct(100));
        lv_obj_set_height(lv_obj_10, 38);
        lv_obj_set_scrollable(lv_obj_10, false);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_10, 255, 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_set_style_radius(lv_obj_10, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_10, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_10, 16, 0);
        lv_obj_remove_theme(lv_obj_10, LV_PART_MAIN);
        lv_obj_t * lv_label_23 = lv_label_create(lv_obj_10);
        lv_obj_set_align(lv_label_23, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_23, "Wi-Fi CSI Logs and Data");
        lv_obj_set_style_text_color(lv_label_23, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_24 = lv_label_create(lv_obj_10);
        lv_obj_set_align(lv_label_24, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_24, "1.1 GB (18 files)");
        lv_obj_set_style_text_color(lv_label_24, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_11 = lv_obj_create(lv_obj_7);
        lv_obj_set_width(lv_obj_11, lv_pct(100));
        lv_obj_set_height(lv_obj_11, 38);
        lv_obj_set_scrollable(lv_obj_11, false);
        lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 255, 0);
        lv_obj_set_style_border_width(lv_obj_11, 0, 0);
        lv_obj_set_style_radius(lv_obj_11, 50, 0);
        lv_obj_set_style_pad_left(lv_obj_11, 16, 0);
        lv_obj_set_style_pad_right(lv_obj_11, 16, 0);
        lv_obj_remove_theme(lv_obj_11, LV_PART_MAIN);
        lv_obj_t * lv_label_25 = lv_label_create(lv_obj_11);
        lv_obj_set_align(lv_label_25, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_25, "SDMMC Interface");
        lv_obj_set_style_text_color(lv_label_25, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_label_26 = lv_label_create(lv_obj_11);
        lv_obj_set_align(lv_label_26, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_26, "40 MHz High-Speed (Pads 67-72)");
        lv_obj_set_style_text_color(lv_label_26, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_obj_12 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_12, lv_pct(100));
        lv_obj_set_height(lv_obj_12, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_12, false);
        lv_obj_set_style_bg_color(lv_obj_12, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_12, 255, 0);
        lv_obj_set_style_border_color(lv_obj_12, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_12, 1, 0);
        lv_obj_set_style_radius(lv_obj_12, 50, 0);
        lv_obj_set_style_pad_all(lv_obj_12, 14, 0);
        lv_obj_set_style_pad_column(lv_obj_12, 12, 0);
        lv_obj_set_style_layout(lv_obj_12, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_12, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_sd_eject = lv_button_create(lv_obj_12);
        lv_obj_set_name(btn_sd_eject, "btn_sd_eject");
        lv_obj_set_height(btn_sd_eject, 46);
        lv_obj_set_style_flex_grow(btn_sd_eject, 1, 0);
        lv_obj_set_style_bg_color(btn_sd_eject, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_sd_eject, 255, 0);
        lv_obj_set_style_border_color(btn_sd_eject, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_sd_eject, 1, 0);
        lv_obj_set_style_radius(btn_sd_eject, 50, 0);
        lv_obj_set_style_shadow_color(btn_sd_eject, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_sd_eject, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_sd_eject, 4, 0);
        lv_obj_set_style_shadow_opa(btn_sd_eject, 120, 0);
        lv_obj_add_style(btn_sd_eject, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(btn_sd_eject, LV_PART_MAIN);
        lv_obj_remove_theme(btn_sd_eject, LV_STATE_PRESSED);
        lv_obj_t * lv_label_27 = lv_label_create(btn_sd_eject);
        lv_label_set_text(lv_label_27, "Safe Eject SD");
        lv_obj_set_align(lv_label_27, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_27, lv_color_hex(0x54dfff), 0);
        lv_obj_set_clickable(lv_label_27, false);
        lv_obj_set_scrollable(lv_label_27, false);

        lv_obj_t * btn_sd_format = lv_button_create(lv_obj_12);
        lv_obj_set_name(btn_sd_format, "btn_sd_format");
        lv_obj_set_height(btn_sd_format, 46);
        lv_obj_set_style_flex_grow(btn_sd_format, 1, 0);
        lv_obj_set_style_bg_color(btn_sd_format, lv_color_hex(0xf07178), 0);
        lv_obj_set_style_bg_opa(btn_sd_format, 255, 0);
        lv_obj_set_style_border_width(btn_sd_format, 1, 0);
        lv_obj_set_style_radius(btn_sd_format, 50, 0);
        lv_obj_set_style_shadow_color(btn_sd_format, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_sd_format, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_sd_format, 4, 0);
        lv_obj_set_style_shadow_opa(btn_sd_format, 120, 0);
        lv_obj_set_style_border_color(btn_sd_format, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(btn_sd_format, 85, 0);
        lv_obj_add_style(btn_sd_format, &file_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(btn_sd_format, LV_PART_MAIN);
        lv_obj_remove_theme(btn_sd_format, LV_STATE_PRESSED);
        lv_obj_t * lv_label_28 = lv_label_create(btn_sd_format);
        lv_label_set_text(lv_label_28, "Format SD Card");
        lv_obj_set_align(lv_label_28, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_28, lv_color_hex(0x07131d), 0);
        lv_obj_set_clickable(lv_label_28, false);
        lv_obj_set_scrollable(lv_label_28, false);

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

