/**
 * @file music_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "music_gen.h"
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

lv_obj_t * music_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t media_btn_press;
    static lv_style_t media_slider_knob;
    static lv_style_t media_slider_ind;
    static lv_style_t music_tab_checked;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&media_btn_press);
        lv_style_init(&media_slider_knob);
        lv_style_init(&media_slider_ind);
        lv_style_init(&music_tab_checked);

        lv_style_set_opa(&media_btn_press, 180);
        lv_style_set_bg_color(&media_slider_knob, lv_color_hex(0xffffff));
        lv_style_set_bg_opa(&media_slider_knob, 255);
        lv_style_set_border_color(&media_slider_knob, lv_color_hex(0x54dfff));
        lv_style_set_border_width(&media_slider_knob, 3);
        lv_style_set_pad_all(&media_slider_knob, 3);
        lv_style_set_radius(&media_slider_knob, 12);
        lv_style_set_bg_color(&media_slider_ind, lv_color_hex(0x54dfff));
        lv_style_set_bg_opa(&media_slider_ind, 255);
        lv_style_set_radius(&media_slider_ind, 6);
        lv_style_set_text_color(&music_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_color(&music_tab_checked, lv_color_hex(0x54dfff));
        lv_style_set_border_width(&music_tab_checked, 3);
        lv_style_set_border_side(&music_tab_checked, LV_BORDER_SIDE_BOTTOM);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "music_#");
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
        lv_obj_t * media_tabview = lv_tabview_create(lv_obj_0);
        lv_obj_set_name(media_tabview, "media_tabview");
        lv_obj_set_width(media_tabview, lv_pct(100));
        lv_obj_set_height(media_tabview, lv_pct(100));
        lv_tabview_set_tab_bar_position(media_tabview, LV_DIR_TOP);
        lv_obj_set_style_bg_color(media_tabview, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(media_tabview, 255, 0);
        lv_obj_set_style_radius(media_tabview, 14, 0);
        lv_obj_set_style_clip_corner(media_tabview, true, 0);
        lv_obj_set_style_border_color(media_tabview, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(media_tabview, 1, 0);
        lv_obj_t * lv_tabview_tab_bar_0 = lv_tabview_get_tab_bar(media_tabview);
        lv_obj_set_style_bg_color(lv_tabview_tab_bar_0, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_tabview_tab_bar_0, 255, 0);
        lv_obj_set_style_text_color(lv_tabview_tab_bar_0, lv_color_hex(0x8ea4b8), 0);
        lv_obj_add_style(lv_tabview_tab_bar_0, &music_tab_checked, LV_STATE_CHECKED);
        lv_obj_t * lv_tabview_tab_0 = lv_tabview_add_tab(media_tabview, " Music");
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
        lv_obj_set_style_radius(lv_obj_1, 16, 0);
        lv_obj_set_style_pad_all(lv_obj_1, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_1, 12, 0);
        lv_obj_set_style_layout(lv_obj_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_1, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_2 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_2, lv_pct(100));
        lv_obj_set_height(lv_obj_2, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_2, false);
        lv_obj_set_style_bg_opa(lv_obj_2, 0, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_2, 14, 0);
        lv_obj_set_style_layout(lv_obj_2, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_2, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_2, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_2);
        lv_obj_set_width(lv_obj_3, 82);
        lv_obj_set_height(lv_obj_3, 82);
        lv_obj_set_scrollable(lv_obj_3, false);
        lv_obj_set_style_bg_color(lv_obj_3, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_3, 255, 0);
        lv_obj_set_style_border_color(lv_obj_3, lv_color_hex(0xf5a6d8), 0);
        lv_obj_set_style_border_width(lv_obj_3, 2, 0);
        lv_obj_set_style_radius(lv_obj_3, 41, 0);
        lv_obj_remove_theme(lv_obj_3, LV_PART_MAIN);
        lv_obj_t * lv_obj_4 = lv_obj_create(lv_obj_3);
        lv_obj_set_width(lv_obj_4, 30);
        lv_obj_set_height(lv_obj_4, 30);
        lv_obj_set_align(lv_obj_4, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(lv_obj_4, false);
        lv_obj_set_style_bg_color(lv_obj_4, lv_color_hex(0xf5a6d8), 0);
        lv_obj_set_style_bg_opa(lv_obj_4, 255, 0);
        lv_obj_set_style_border_width(lv_obj_4, 0, 0);
        lv_obj_set_style_radius(lv_obj_4, 15, 0);
        lv_obj_remove_theme(lv_obj_4, LV_PART_MAIN);
        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_4);
        lv_label_set_text(lv_label_0, "");
        lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0x07131d), 0);

        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_2);
        lv_obj_set_height(lv_obj_5, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_5, false);
        lv_obj_set_style_flex_grow(lv_obj_5, 1, 0);
        lv_obj_set_style_bg_opa(lv_obj_5, 0, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_5, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_5, 4, 0);
        lv_obj_set_style_layout(lv_obj_5, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_5, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lbl_music_title = lv_label_create(lv_obj_5);
        lv_obj_set_name(lbl_music_title, "lbl_music_title");
        lv_obj_set_width(lbl_music_title, lv_pct(100));
        lv_label_set_long_mode(lbl_music_title, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lbl_music_title, "Midnight Synthwave");
        lv_obj_set_style_text_color(lbl_music_title, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lbl_music_artist = lv_label_create(lv_obj_5);
        lv_obj_set_name(lbl_music_artist, "lbl_music_artist");
        lv_obj_set_width(lbl_music_artist, lv_pct(100));
        lv_label_set_long_mode(lbl_music_artist, LV_LABEL_LONG_MODE_DOTS);
        lv_label_set_text(lbl_music_artist, "ES8311 I2S DAC - 44.1 kHz / 16-bit");
        lv_obj_set_style_text_color(lbl_music_artist, lv_color_hex(0xf5a6d8), 0);

        lv_obj_t * lbl_music_source = lv_label_create(lv_obj_5);
        lv_obj_set_name(lbl_music_source, "lbl_music_source");
        lv_label_set_text(lbl_music_source, "Source: /sdcard/Music (FLAC)");
        lv_obj_set_style_text_color(lbl_music_source, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_6, lv_pct(100));
        lv_obj_set_height(lv_obj_6, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_6, false);
        lv_obj_set_style_bg_opa(lv_obj_6, 0, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_6, 6, 0);
        lv_obj_set_style_layout(lv_obj_6, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_6, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * slider_music_pos = lv_slider_create(lv_obj_6);
        lv_obj_set_name(slider_music_pos, "slider_music_pos");
        lv_obj_set_width(slider_music_pos, lv_pct(100));
        lv_obj_set_height(slider_music_pos, 10);
        lv_slider_set_min_value(slider_music_pos, 0);
        lv_slider_set_max_value(slider_music_pos, 238);
        lv_slider_set_value(slider_music_pos, 102, false);
        lv_obj_set_style_bg_color(slider_music_pos, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(slider_music_pos, 255, 0);
        lv_obj_set_style_radius(slider_music_pos, 5, 0);
        lv_obj_add_style(slider_music_pos, &media_slider_ind, LV_PART_INDICATOR);
        lv_obj_add_style(slider_music_pos, &media_slider_knob, LV_PART_KNOB);

        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_6);
        lv_obj_set_width(lv_obj_7, lv_pct(100));
        lv_obj_set_height(lv_obj_7, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_7, false);
        lv_obj_set_style_bg_opa(lv_obj_7, 0, 0);
        lv_obj_set_style_border_width(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_7, 0, 0);
        lv_obj_set_style_layout(lv_obj_7, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_7, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_7, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lbl_music_cur = lv_label_create(lv_obj_7);
        lv_obj_set_name(lbl_music_cur, "lbl_music_cur");
        lv_label_set_text(lbl_music_cur, "01:42");
        lv_obj_set_style_text_color(lbl_music_cur, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lbl_music_dur = lv_label_create(lv_obj_7);
        lv_obj_set_name(lbl_music_dur, "lbl_music_dur");
        lv_label_set_text(lbl_music_dur, "03:58");
        lv_obj_set_style_text_color(lbl_music_dur, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_obj_8 = lv_obj_create(lv_obj_1);
        lv_obj_set_width(lv_obj_8, lv_pct(100));
        lv_obj_set_height(lv_obj_8, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_8, false);
        lv_obj_set_style_bg_opa(lv_obj_8, 0, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_8, 0, 0);
        lv_obj_set_style_layout(lv_obj_8, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_8, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_8, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_8, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * btn_music_shuf = lv_button_create(lv_obj_8);
        lv_obj_set_name(btn_music_shuf, "btn_music_shuf");
        lv_obj_set_width(btn_music_shuf, 44);
        lv_obj_set_height(btn_music_shuf, 44);
        lv_obj_set_style_bg_color(btn_music_shuf, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_music_shuf, 255, 0);
        lv_obj_set_style_border_color(btn_music_shuf, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_music_shuf, 1, 0);
        lv_obj_set_style_radius(btn_music_shuf, 50, 0);
        lv_obj_remove_theme(btn_music_shuf, LV_PART_MAIN);
        lv_obj_remove_theme(btn_music_shuf, LV_STATE_PRESSED);
        lv_obj_add_style(btn_music_shuf, &media_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_1 = lv_label_create(btn_music_shuf);
        lv_label_set_text(lv_label_1, "");
        lv_obj_set_align(lv_label_1, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * btn_music_prev = lv_button_create(lv_obj_8);
        lv_obj_set_name(btn_music_prev, "btn_music_prev");
        lv_obj_set_width(btn_music_prev, 52);
        lv_obj_set_height(btn_music_prev, 52);
        lv_obj_set_style_bg_color(btn_music_prev, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_music_prev, 255, 0);
        lv_obj_set_style_border_color(btn_music_prev, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_music_prev, 1, 0);
        lv_obj_set_style_radius(btn_music_prev, 50, 0);
        lv_obj_remove_theme(btn_music_prev, LV_PART_MAIN);
        lv_obj_remove_theme(btn_music_prev, LV_STATE_PRESSED);
        lv_obj_add_style(btn_music_prev, &media_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_2 = lv_label_create(btn_music_prev);
        lv_label_set_text(lv_label_2, "");
        lv_obj_set_align(lv_label_2, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_music_play = lv_button_create(lv_obj_8);
        lv_obj_set_name(btn_music_play, "btn_music_play");
        lv_obj_set_width(btn_music_play, 64);
        lv_obj_set_height(btn_music_play, 64);
        lv_obj_set_style_bg_color(btn_music_play, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_music_play, 255, 0);
        lv_obj_set_style_border_width(btn_music_play, 0, 0);
        lv_obj_set_style_radius(btn_music_play, 50, 0);
        lv_obj_remove_theme(btn_music_play, LV_PART_MAIN);
        lv_obj_remove_theme(btn_music_play, LV_STATE_PRESSED);
        lv_obj_add_style(btn_music_play, &media_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lbl_music_play_ico = lv_label_create(btn_music_play);
        lv_obj_set_name(lbl_music_play_ico, "lbl_music_play_ico");
        lv_label_set_text(lbl_music_play_ico, "");
        lv_obj_set_align(lbl_music_play_ico, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lbl_music_play_ico, lv_color_hex(0x07131d), 0);

        lv_obj_t * btn_music_next = lv_button_create(lv_obj_8);
        lv_obj_set_name(btn_music_next, "btn_music_next");
        lv_obj_set_width(btn_music_next, 52);
        lv_obj_set_height(btn_music_next, 52);
        lv_obj_set_style_bg_color(btn_music_next, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_music_next, 255, 0);
        lv_obj_set_style_border_color(btn_music_next, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_music_next, 1, 0);
        lv_obj_set_style_radius(btn_music_next, 50, 0);
        lv_obj_remove_theme(btn_music_next, LV_PART_MAIN);
        lv_obj_remove_theme(btn_music_next, LV_STATE_PRESSED);
        lv_obj_add_style(btn_music_next, &media_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_3 = lv_label_create(btn_music_next);
        lv_label_set_text(lv_label_3, "");
        lv_obj_set_align(lv_label_3, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_music_loop = lv_button_create(lv_obj_8);
        lv_obj_set_name(btn_music_loop, "btn_music_loop");
        lv_obj_set_width(btn_music_loop, 44);
        lv_obj_set_height(btn_music_loop, 44);
        lv_obj_set_style_bg_color(btn_music_loop, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_music_loop, 255, 0);
        lv_obj_set_style_border_color(btn_music_loop, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(btn_music_loop, 1, 0);
        lv_obj_set_style_radius(btn_music_loop, 50, 0);
        lv_obj_remove_theme(btn_music_loop, LV_PART_MAIN);
        lv_obj_remove_theme(btn_music_loop, LV_STATE_PRESSED);
        lv_obj_add_style(btn_music_loop, &media_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_4 = lv_label_create(btn_music_loop);
        lv_label_set_text(lv_label_4, "");
        lv_obj_set_align(lv_label_4, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0x54dfff), 0);

        lv_obj_t * list_music_tracks = lv_obj_create(lv_tabview_tab_0);
        lv_obj_set_name(list_music_tracks, "list_music_tracks");
        lv_obj_set_width(list_music_tracks, lv_pct(100));
        lv_obj_set_style_flex_grow(list_music_tracks, 1, 0);
        lv_obj_set_scrollable(list_music_tracks, true);
        lv_obj_set_scrollbar_mode(list_music_tracks, LV_SCROLLBAR_MODE_AUTO);
        lv_obj_set_style_bg_color(list_music_tracks, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(list_music_tracks, 255, 0);
        lv_obj_set_style_border_color(list_music_tracks, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(list_music_tracks, 1, 0);
        lv_obj_set_style_radius(list_music_tracks, 16, 0);
        lv_obj_set_style_pad_all(list_music_tracks, 10, 0);
        lv_obj_set_style_pad_row(list_music_tracks, 6, 0);
        lv_obj_set_style_layout(list_music_tracks, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(list_music_tracks, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * track_1 = lv_button_create(list_music_tracks);
        lv_obj_set_name(track_1, "track_1");
        lv_obj_set_width(track_1, lv_pct(100));
        lv_obj_set_height(track_1, 46);
        lv_obj_set_style_bg_color(track_1, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(track_1, 255, 0);
        lv_obj_set_style_border_color(track_1, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(track_1, 1, 0);
        lv_obj_set_style_radius(track_1, 50, 0);
        lv_obj_set_style_pad_left(track_1, 16, 0);
        lv_obj_set_style_pad_right(track_1, 16, 0);
        lv_obj_remove_theme(track_1, LV_PART_MAIN);
        lv_obj_remove_theme(track_1, LV_STATE_PRESSED);
        lv_obj_add_style(track_1, &media_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_5 = lv_label_create(track_1);
        lv_obj_set_align(lv_label_5, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_5, "   01. Midnight Synthwave");
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_label_6 = lv_label_create(track_1);
        lv_obj_set_align(lv_label_6, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_6, "03:58");
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0x54dfff), 0);

        lv_obj_t * track_2 = lv_button_create(list_music_tracks);
        lv_obj_set_name(track_2, "track_2");
        lv_obj_set_width(track_2, lv_pct(100));
        lv_obj_set_height(track_2, 46);
        lv_obj_set_style_bg_color(track_2, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(track_2, 255, 0);
        lv_obj_set_style_border_color(track_2, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(track_2, 1, 0);
        lv_obj_set_style_radius(track_2, 50, 0);
        lv_obj_set_style_pad_left(track_2, 16, 0);
        lv_obj_set_style_pad_right(track_2, 16, 0);
        lv_obj_remove_theme(track_2, LV_PART_MAIN);
        lv_obj_remove_theme(track_2, LV_STATE_PRESSED);
        lv_obj_add_style(track_2, &media_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_7 = lv_label_create(track_2);
        lv_obj_set_align(lv_label_7, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_7, "   02. Neon Horizon (Lo-Fi)");
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_label_8 = lv_label_create(track_2);
        lv_obj_set_align(lv_label_8, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_8, "04:15");
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * track_3 = lv_button_create(list_music_tracks);
        lv_obj_set_name(track_3, "track_3");
        lv_obj_set_width(track_3, lv_pct(100));
        lv_obj_set_height(track_3, 46);
        lv_obj_set_style_bg_color(track_3, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(track_3, 255, 0);
        lv_obj_set_style_border_color(track_3, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(track_3, 1, 0);
        lv_obj_set_style_radius(track_3, 50, 0);
        lv_obj_set_style_pad_left(track_3, 16, 0);
        lv_obj_set_style_pad_right(track_3, 16, 0);
        lv_obj_remove_theme(track_3, LV_PART_MAIN);
        lv_obj_remove_theme(track_3, LV_STATE_PRESSED);
        lv_obj_add_style(track_3, &media_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_9 = lv_label_create(track_3);
        lv_obj_set_align(lv_label_9, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_9, "   03. Saigon Rainy Night");
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_label_10 = lv_label_create(track_3);
        lv_obj_set_align(lv_label_10, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_10, "03:24");
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * track_4 = lv_button_create(list_music_tracks);
        lv_obj_set_name(track_4, "track_4");
        lv_obj_set_width(track_4, lv_pct(100));
        lv_obj_set_height(track_4, 46);
        lv_obj_set_style_bg_color(track_4, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(track_4, 255, 0);
        lv_obj_set_style_border_color(track_4, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(track_4, 1, 0);
        lv_obj_set_style_radius(track_4, 50, 0);
        lv_obj_set_style_pad_left(track_4, 16, 0);
        lv_obj_set_style_pad_right(track_4, 16, 0);
        lv_obj_remove_theme(track_4, LV_PART_MAIN);
        lv_obj_remove_theme(track_4, LV_STATE_PRESSED);
        lv_obj_add_style(track_4, &media_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_11 = lv_label_create(track_4);
        lv_obj_set_align(lv_label_11, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_11, "   04. Cybernetic Pulse");
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_label_12 = lv_label_create(track_4);
        lv_obj_set_align(lv_label_12, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lv_label_12, "05:02");
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * lv_tabview_tab_1 = lv_tabview_add_tab(media_tabview, " Radio");
        lv_obj_set_scrollable(lv_tabview_tab_1, false);
        lv_obj_set_style_layout(lv_tabview_tab_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_tabview_tab_1, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_pad_all(lv_tabview_tab_1, 12, 0);
        lv_obj_set_style_pad_row(lv_tabview_tab_1, 12, 0);
        lv_obj_t * lv_obj_9 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_9, lv_pct(100));
        lv_obj_set_height(lv_obj_9, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_9, false);
        lv_obj_set_style_bg_color(lv_obj_9, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_9, 255, 0);
        lv_obj_set_style_border_color(lv_obj_9, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_9, 1, 0);
        lv_obj_set_style_radius(lv_obj_9, 18, 0);
        lv_obj_set_style_pad_all(lv_obj_9, 16, 0);
        lv_obj_set_style_pad_row(lv_obj_9, 14, 0);
        lv_obj_set_style_layout(lv_obj_9, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_9, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_9);
        lv_obj_set_width(lv_obj_10, lv_pct(100));
        lv_obj_set_height(lv_obj_10, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_10, false);
        lv_obj_set_style_bg_opa(lv_obj_10, 0, 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_10, 0, 0);
        lv_obj_set_style_layout(lv_obj_10, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_10, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_main_place(lv_obj_10, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
        lv_obj_t * lv_label_13 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_13, "FM / Internet Radio Tuner");
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lbl_radio_signal = lv_label_create(lv_obj_10);
        lv_obj_set_name(lbl_radio_signal, "lbl_radio_signal");
        lv_label_set_text(lbl_radio_signal, "STEREO -58 dBm");
        lv_obj_set_style_text_color(lbl_radio_signal, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_obj_11 = lv_obj_create(lv_obj_9);
        lv_obj_set_width(lv_obj_11, lv_pct(100));
        lv_obj_set_height(lv_obj_11, 84);
        lv_obj_set_scrollable(lv_obj_11, false);
        lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 255, 0);
        lv_obj_set_style_border_color(lv_obj_11, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(lv_obj_11, 1, 0);
        lv_obj_set_style_radius(lv_obj_11, 14, 0);
        lv_obj_set_style_pad_all(lv_obj_11, 10, 0);
        lv_obj_remove_theme(lv_obj_11, LV_PART_MAIN);
        lv_obj_t * lbl_radio_freq = lv_label_create(lv_obj_11);
        lv_obj_set_name(lbl_radio_freq, "lbl_radio_freq");
        lv_obj_set_width(lbl_radio_freq, lv_pct(100));
        lv_obj_set_align(lbl_radio_freq, LV_ALIGN_TOP_MID);
        lv_label_set_text(lbl_radio_freq, "99.9 MHz");
        lv_obj_set_style_text_align(lbl_radio_freq, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_radio_freq, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_transform_pivot_x(lbl_radio_freq, lv_pct(50), 0);
        lv_obj_set_style_transform_pivot_y(lbl_radio_freq, lv_pct(0), 0);

        lv_obj_t * lbl_radio_station = lv_label_create(lv_obj_11);
        lv_obj_set_name(lbl_radio_station, "lbl_radio_station");
        lv_obj_set_width(lbl_radio_station, lv_pct(100));
        lv_obj_set_align(lbl_radio_station, LV_ALIGN_BOTTOM_MID);
        lv_label_set_text(lbl_radio_station, "VOH FM 99.9 - Ho Chi Minh City");
        lv_obj_set_style_text_align(lbl_radio_station, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lbl_radio_station, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * slider_radio_freq = lv_slider_create(lv_obj_9);
        lv_obj_set_name(slider_radio_freq, "slider_radio_freq");
        lv_obj_set_width(slider_radio_freq, lv_pct(100));
        lv_obj_set_height(slider_radio_freq, 12);
        lv_slider_set_min_value(slider_radio_freq, 875);
        lv_slider_set_max_value(slider_radio_freq, 1080);
        lv_slider_set_value(slider_radio_freq, 999, false);
        lv_obj_set_style_bg_color(slider_radio_freq, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(slider_radio_freq, 255, 0);
        lv_obj_set_style_radius(slider_radio_freq, 6, 0);

        lv_obj_t * lv_obj_12 = lv_obj_create(lv_obj_9);
        lv_obj_set_width(lv_obj_12, lv_pct(100));
        lv_obj_set_height(lv_obj_12, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_12, false);
        lv_obj_set_style_bg_opa(lv_obj_12, 0, 0);
        lv_obj_set_style_border_width(lv_obj_12, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_12, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_12, 10, 0);
        lv_obj_set_style_layout(lv_obj_12, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_12, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_radio_down = lv_button_create(lv_obj_12);
        lv_obj_set_name(btn_radio_down, "btn_radio_down");
        lv_obj_set_height(btn_radio_down, 44);
        lv_obj_set_style_flex_grow(btn_radio_down, 1, 0);
        lv_obj_set_style_bg_color(btn_radio_down, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_radio_down, 255, 0);
        lv_obj_set_style_border_color(btn_radio_down, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_radio_down, 1, 0);
        lv_obj_set_style_radius(btn_radio_down, 50, 0);
        lv_obj_remove_theme(btn_radio_down, LV_PART_MAIN);
        lv_obj_remove_theme(btn_radio_down, LV_STATE_PRESSED);
        lv_obj_t * lv_label_14 = lv_label_create(btn_radio_down);
        lv_label_set_text(lv_label_14, "  -0.1 MHz");
        lv_obj_set_align(lv_label_14, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_radio_mute = lv_button_create(lv_obj_12);
        lv_obj_set_name(btn_radio_mute, "btn_radio_mute");
        lv_obj_set_width(btn_radio_mute, 54);
        lv_obj_set_height(btn_radio_mute, 44);
        lv_obj_set_style_bg_color(btn_radio_mute, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_radio_mute, 255, 0);
        lv_obj_set_style_border_width(btn_radio_mute, 0, 0);
        lv_obj_set_style_radius(btn_radio_mute, 50, 0);
        lv_obj_remove_theme(btn_radio_mute, LV_PART_MAIN);
        lv_obj_remove_theme(btn_radio_mute, LV_STATE_PRESSED);
        lv_obj_t * lv_label_15 = lv_label_create(btn_radio_mute);
        lv_label_set_text(lv_label_15, "");
        lv_obj_set_align(lv_label_15, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0x07131d), 0);

        lv_obj_t * btn_radio_up = lv_button_create(lv_obj_12);
        lv_obj_set_name(btn_radio_up, "btn_radio_up");
        lv_obj_set_height(btn_radio_up, 44);
        lv_obj_set_style_flex_grow(btn_radio_up, 1, 0);
        lv_obj_set_style_bg_color(btn_radio_up, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_radio_up, 255, 0);
        lv_obj_set_style_border_color(btn_radio_up, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_radio_up, 1, 0);
        lv_obj_set_style_radius(btn_radio_up, 50, 0);
        lv_obj_remove_theme(btn_radio_up, LV_PART_MAIN);
        lv_obj_remove_theme(btn_radio_up, LV_STATE_PRESSED);
        lv_obj_t * lv_label_16 = lv_label_create(btn_radio_up);
        lv_label_set_text(lv_label_16, "+0.1 MHz  ");
        lv_obj_set_align(lv_label_16, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_13 = lv_obj_create(lv_tabview_tab_1);
        lv_obj_set_width(lv_obj_13, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_13, 1, 0);
        lv_obj_set_scrollable(lv_obj_13, false);
        lv_obj_set_style_bg_color(lv_obj_13, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(lv_obj_13, 255, 0);
        lv_obj_set_style_border_color(lv_obj_13, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_13, 1, 0);
        lv_obj_set_style_radius(lv_obj_13, 18, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 14, 0);
        lv_obj_set_style_pad_row(lv_obj_13, 10, 0);
        lv_obj_set_style_layout(lv_obj_13, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_13, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_label_17 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_17, "Saved Preset Stations");
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_13);
        lv_obj_set_width(lv_obj_14, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_14, 1, 0);
        lv_obj_set_scrollable(lv_obj_14, false);
        lv_obj_set_style_bg_opa(lv_obj_14, 0, 0);
        lv_obj_set_style_border_width(lv_obj_14, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_14, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_14, 10, 0);
        lv_obj_set_style_layout(lv_obj_14, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_14, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_fm_1 = lv_button_create(lv_obj_14);
        lv_obj_set_name(btn_fm_1, "btn_fm_1");
        lv_obj_set_height(btn_fm_1, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_fm_1, 1, 0);
        lv_obj_set_style_bg_color(btn_fm_1, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(btn_fm_1, 255, 0);
        lv_obj_set_style_border_width(btn_fm_1, 0, 0);
        lv_obj_set_style_radius(btn_fm_1, 32, 0);
        lv_obj_set_style_pad_top(btn_fm_1, 10, 0);
        lv_obj_set_style_pad_bottom(btn_fm_1, 10, 0);
        lv_obj_remove_theme(btn_fm_1, LV_PART_MAIN);
        lv_obj_remove_theme(btn_fm_1, LV_STATE_PRESSED);
        lv_obj_t * logo_fm_1 = lv_obj_create(btn_fm_1);
        lv_obj_set_name(logo_fm_1, "logo_fm_1");
        lv_obj_set_width(logo_fm_1, 42);
        lv_obj_set_height(logo_fm_1, 42);
        lv_obj_set_align(logo_fm_1, LV_ALIGN_TOP_MID);
        lv_obj_set_scrollable(logo_fm_1, false);
        lv_obj_set_style_bg_color(logo_fm_1, lv_color_hex(0x07131d), 0);
        lv_obj_set_style_bg_opa(logo_fm_1, 40, 0);
        lv_obj_set_style_border_width(logo_fm_1, 0, 0);
        lv_obj_set_style_radius(logo_fm_1, 21, 0);
        lv_obj_remove_theme(logo_fm_1, LV_PART_MAIN);
        lv_obj_t * lv_label_18 = lv_label_create(logo_fm_1);
        lv_label_set_text(lv_label_18, "VOH");
        lv_obj_set_align(lv_label_18, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0x07131d), 0);

        lv_obj_t * lv_obj_15 = lv_obj_create(btn_fm_1);
        lv_obj_set_width(lv_obj_15, lv_pct(100));
        lv_obj_set_height(lv_obj_15, LV_SIZE_CONTENT);
        lv_obj_set_align(lv_obj_15, LV_ALIGN_BOTTOM_MID);
        lv_obj_set_scrollable(lv_obj_15, false);
        lv_obj_set_style_bg_opa(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_15, 2, 0);
        lv_obj_set_style_layout(lv_obj_15, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_15, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_15, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_label_19 = lv_label_create(lv_obj_15);
        lv_obj_set_width(lv_label_19, lv_pct(100));
        lv_label_set_text(lv_label_19, "99.9 MHz");
        lv_obj_set_style_text_align(lv_label_19, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0x07131d), 0);

        lv_obj_t * lv_label_20 = lv_label_create(lv_obj_15);
        lv_obj_set_width(lv_label_20, lv_pct(100));
        lv_label_set_text(lv_label_20, "VOH FM");
        lv_obj_set_style_text_align(lv_label_20, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0x07131d), 0);

        lv_obj_t * btn_fm_2 = lv_button_create(lv_obj_14);
        lv_obj_set_name(btn_fm_2, "btn_fm_2");
        lv_obj_set_height(btn_fm_2, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_fm_2, 1, 0);
        lv_obj_set_style_bg_color(btn_fm_2, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_fm_2, 255, 0);
        lv_obj_set_style_border_color(btn_fm_2, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_fm_2, 1, 0);
        lv_obj_set_style_radius(btn_fm_2, 32, 0);
        lv_obj_set_style_pad_top(btn_fm_2, 10, 0);
        lv_obj_set_style_pad_bottom(btn_fm_2, 10, 0);
        lv_obj_remove_theme(btn_fm_2, LV_PART_MAIN);
        lv_obj_remove_theme(btn_fm_2, LV_STATE_PRESSED);
        lv_obj_t * logo_fm_2 = lv_obj_create(btn_fm_2);
        lv_obj_set_name(logo_fm_2, "logo_fm_2");
        lv_obj_set_width(logo_fm_2, 42);
        lv_obj_set_height(logo_fm_2, 42);
        lv_obj_set_align(logo_fm_2, LV_ALIGN_TOP_MID);
        lv_obj_set_scrollable(logo_fm_2, false);
        lv_obj_set_style_bg_color(logo_fm_2, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(logo_fm_2, 255, 0);
        lv_obj_set_style_border_color(logo_fm_2, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(logo_fm_2, 1, 0);
        lv_obj_set_style_radius(logo_fm_2, 21, 0);
        lv_obj_remove_theme(logo_fm_2, LV_PART_MAIN);
        lv_obj_t * lv_label_21 = lv_label_create(logo_fm_2);
        lv_label_set_text(lv_label_21, "VOV");
        lv_obj_set_align(lv_label_21, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(btn_fm_2);
        lv_obj_set_width(lv_obj_16, lv_pct(100));
        lv_obj_set_height(lv_obj_16, LV_SIZE_CONTENT);
        lv_obj_set_align(lv_obj_16, LV_ALIGN_BOTTOM_MID);
        lv_obj_set_scrollable(lv_obj_16, false);
        lv_obj_set_style_bg_opa(lv_obj_16, 0, 0);
        lv_obj_set_style_border_width(lv_obj_16, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_16, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_16, 2, 0);
        lv_obj_set_style_layout(lv_obj_16, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_16, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_16, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_label_22 = lv_label_create(lv_obj_16);
        lv_obj_set_width(lv_label_22, lv_pct(100));
        lv_label_set_text(lv_label_22, "91.0 MHz");
        lv_obj_set_style_text_align(lv_label_22, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_22, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_label_23 = lv_label_create(lv_obj_16);
        lv_obj_set_width(lv_label_23, lv_pct(100));
        lv_label_set_text(lv_label_23, "VOV Giao Thong");
        lv_obj_set_style_text_align(lv_label_23, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_23, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_fm_3 = lv_button_create(lv_obj_14);
        lv_obj_set_name(btn_fm_3, "btn_fm_3");
        lv_obj_set_height(btn_fm_3, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_fm_3, 1, 0);
        lv_obj_set_style_bg_color(btn_fm_3, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_fm_3, 255, 0);
        lv_obj_set_style_border_color(btn_fm_3, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_fm_3, 1, 0);
        lv_obj_set_style_radius(btn_fm_3, 32, 0);
        lv_obj_set_style_pad_top(btn_fm_3, 10, 0);
        lv_obj_set_style_pad_bottom(btn_fm_3, 10, 0);
        lv_obj_remove_theme(btn_fm_3, LV_PART_MAIN);
        lv_obj_remove_theme(btn_fm_3, LV_STATE_PRESSED);
        lv_obj_t * logo_fm_3 = lv_obj_create(btn_fm_3);
        lv_obj_set_name(logo_fm_3, "logo_fm_3");
        lv_obj_set_width(logo_fm_3, 42);
        lv_obj_set_height(logo_fm_3, 42);
        lv_obj_set_align(logo_fm_3, LV_ALIGN_TOP_MID);
        lv_obj_set_scrollable(logo_fm_3, false);
        lv_obj_set_style_bg_color(logo_fm_3, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(logo_fm_3, 255, 0);
        lv_obj_set_style_border_color(logo_fm_3, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(logo_fm_3, 1, 0);
        lv_obj_set_style_radius(logo_fm_3, 21, 0);
        lv_obj_remove_theme(logo_fm_3, LV_PART_MAIN);
        lv_obj_t * lv_label_24 = lv_label_create(logo_fm_3);
        lv_label_set_text(lv_label_24, "VOV3");
        lv_obj_set_align(lv_label_24, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_24, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_17 = lv_obj_create(btn_fm_3);
        lv_obj_set_width(lv_obj_17, lv_pct(100));
        lv_obj_set_height(lv_obj_17, LV_SIZE_CONTENT);
        lv_obj_set_align(lv_obj_17, LV_ALIGN_BOTTOM_MID);
        lv_obj_set_scrollable(lv_obj_17, false);
        lv_obj_set_style_bg_opa(lv_obj_17, 0, 0);
        lv_obj_set_style_border_width(lv_obj_17, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_17, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_17, 2, 0);
        lv_obj_set_style_layout(lv_obj_17, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_17, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_17, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_label_25 = lv_label_create(lv_obj_17);
        lv_obj_set_width(lv_label_25, lv_pct(100));
        lv_label_set_text(lv_label_25, "102.7 MHz");
        lv_obj_set_style_text_align(lv_label_25, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_25, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_label_26 = lv_label_create(lv_obj_17);
        lv_obj_set_width(lv_label_26, lv_pct(100));
        lv_label_set_text(lv_label_26, "VOV3 Music");
        lv_obj_set_style_text_align(lv_label_26, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_26, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_obj_18 = lv_obj_create(lv_obj_13);
        lv_obj_set_width(lv_obj_18, lv_pct(100));
        lv_obj_set_style_flex_grow(lv_obj_18, 1, 0);
        lv_obj_set_scrollable(lv_obj_18, false);
        lv_obj_set_style_bg_opa(lv_obj_18, 0, 0);
        lv_obj_set_style_border_width(lv_obj_18, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_18, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_18, 10, 0);
        lv_obj_set_style_layout(lv_obj_18, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_18, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * btn_fm_4 = lv_button_create(lv_obj_18);
        lv_obj_set_name(btn_fm_4, "btn_fm_4");
        lv_obj_set_height(btn_fm_4, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_fm_4, 1, 0);
        lv_obj_set_style_bg_color(btn_fm_4, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_fm_4, 255, 0);
        lv_obj_set_style_border_color(btn_fm_4, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_fm_4, 1, 0);
        lv_obj_set_style_radius(btn_fm_4, 32, 0);
        lv_obj_set_style_pad_top(btn_fm_4, 10, 0);
        lv_obj_set_style_pad_bottom(btn_fm_4, 10, 0);
        lv_obj_remove_theme(btn_fm_4, LV_PART_MAIN);
        lv_obj_remove_theme(btn_fm_4, LV_STATE_PRESSED);
        lv_obj_t * logo_fm_4 = lv_obj_create(btn_fm_4);
        lv_obj_set_name(logo_fm_4, "logo_fm_4");
        lv_obj_set_width(logo_fm_4, 42);
        lv_obj_set_height(logo_fm_4, 42);
        lv_obj_set_align(logo_fm_4, LV_ALIGN_TOP_MID);
        lv_obj_set_scrollable(logo_fm_4, false);
        lv_obj_set_style_bg_color(logo_fm_4, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(logo_fm_4, 255, 0);
        lv_obj_set_style_border_color(logo_fm_4, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(logo_fm_4, 1, 0);
        lv_obj_set_style_radius(logo_fm_4, 21, 0);
        lv_obj_remove_theme(logo_fm_4, LV_PART_MAIN);
        lv_obj_t * lv_label_27 = lv_label_create(logo_fm_4);
        lv_label_set_text(lv_label_27, "XONE");
        lv_obj_set_align(lv_label_27, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_27, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_19 = lv_obj_create(btn_fm_4);
        lv_obj_set_width(lv_obj_19, lv_pct(100));
        lv_obj_set_height(lv_obj_19, LV_SIZE_CONTENT);
        lv_obj_set_align(lv_obj_19, LV_ALIGN_BOTTOM_MID);
        lv_obj_set_scrollable(lv_obj_19, false);
        lv_obj_set_style_bg_opa(lv_obj_19, 0, 0);
        lv_obj_set_style_border_width(lv_obj_19, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_19, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_19, 2, 0);
        lv_obj_set_style_layout(lv_obj_19, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_19, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_19, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_label_28 = lv_label_create(lv_obj_19);
        lv_obj_set_width(lv_label_28, lv_pct(100));
        lv_label_set_text(lv_label_28, "89.0 MHz");
        lv_obj_set_style_text_align(lv_label_28, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_28, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_label_29 = lv_label_create(lv_obj_19);
        lv_obj_set_width(lv_label_29, lv_pct(100));
        lv_label_set_text(lv_label_29, "Xone FM");
        lv_obj_set_style_text_align(lv_label_29, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_29, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_fm_5 = lv_button_create(lv_obj_18);
        lv_obj_set_name(btn_fm_5, "btn_fm_5");
        lv_obj_set_height(btn_fm_5, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_fm_5, 1, 0);
        lv_obj_set_style_bg_color(btn_fm_5, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_fm_5, 255, 0);
        lv_obj_set_style_border_color(btn_fm_5, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_fm_5, 1, 0);
        lv_obj_set_style_radius(btn_fm_5, 32, 0);
        lv_obj_set_style_pad_top(btn_fm_5, 10, 0);
        lv_obj_set_style_pad_bottom(btn_fm_5, 10, 0);
        lv_obj_remove_theme(btn_fm_5, LV_PART_MAIN);
        lv_obj_remove_theme(btn_fm_5, LV_STATE_PRESSED);
        lv_obj_t * logo_fm_5 = lv_obj_create(btn_fm_5);
        lv_obj_set_name(logo_fm_5, "logo_fm_5");
        lv_obj_set_width(logo_fm_5, 42);
        lv_obj_set_height(logo_fm_5, 42);
        lv_obj_set_align(logo_fm_5, LV_ALIGN_TOP_MID);
        lv_obj_set_scrollable(logo_fm_5, false);
        lv_obj_set_style_bg_color(logo_fm_5, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(logo_fm_5, 255, 0);
        lv_obj_set_style_border_color(logo_fm_5, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(logo_fm_5, 1, 0);
        lv_obj_set_style_radius(logo_fm_5, 21, 0);
        lv_obj_remove_theme(logo_fm_5, LV_PART_MAIN);
        lv_obj_t * lv_label_30 = lv_label_create(logo_fm_5);
        lv_label_set_text(lv_label_30, "");
        lv_obj_set_align(lv_label_30, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_30, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_obj_20 = lv_obj_create(btn_fm_5);
        lv_obj_set_width(lv_obj_20, lv_pct(100));
        lv_obj_set_height(lv_obj_20, LV_SIZE_CONTENT);
        lv_obj_set_align(lv_obj_20, LV_ALIGN_BOTTOM_MID);
        lv_obj_set_scrollable(lv_obj_20, false);
        lv_obj_set_style_bg_opa(lv_obj_20, 0, 0);
        lv_obj_set_style_border_width(lv_obj_20, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_20, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_20, 2, 0);
        lv_obj_set_style_layout(lv_obj_20, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_20, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_20, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_label_31 = lv_label_create(lv_obj_20);
        lv_obj_set_width(lv_label_31, lv_pct(100));
        lv_label_set_text(lv_label_31, "WEB STREAM");
        lv_obj_set_style_text_align(lv_label_31, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_31, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_label_32 = lv_label_create(lv_obj_20);
        lv_obj_set_width(lv_label_32, lv_pct(100));
        lv_label_set_text(lv_label_32, "Lo-Fi Chill");
        lv_obj_set_style_text_align(lv_label_32, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_32, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * btn_fm_6 = lv_button_create(lv_obj_18);
        lv_obj_set_name(btn_fm_6, "btn_fm_6");
        lv_obj_set_height(btn_fm_6, lv_pct(100));
        lv_obj_set_style_flex_grow(btn_fm_6, 1, 0);
        lv_obj_set_style_bg_color(btn_fm_6, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_fm_6, 255, 0);
        lv_obj_set_style_border_color(btn_fm_6, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(btn_fm_6, 1, 0);
        lv_obj_set_style_radius(btn_fm_6, 32, 0);
        lv_obj_set_style_pad_top(btn_fm_6, 10, 0);
        lv_obj_set_style_pad_bottom(btn_fm_6, 10, 0);
        lv_obj_remove_theme(btn_fm_6, LV_PART_MAIN);
        lv_obj_remove_theme(btn_fm_6, LV_STATE_PRESSED);
        lv_obj_t * logo_fm_6 = lv_obj_create(btn_fm_6);
        lv_obj_set_name(logo_fm_6, "logo_fm_6");
        lv_obj_set_width(logo_fm_6, 42);
        lv_obj_set_height(logo_fm_6, 42);
        lv_obj_set_align(logo_fm_6, LV_ALIGN_TOP_MID);
        lv_obj_set_scrollable(logo_fm_6, false);
        lv_obj_set_style_bg_color(logo_fm_6, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(logo_fm_6, 255, 0);
        lv_obj_set_style_border_color(logo_fm_6, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(logo_fm_6, 1, 0);
        lv_obj_set_style_radius(logo_fm_6, 21, 0);
        lv_obj_remove_theme(logo_fm_6, LV_PART_MAIN);
        lv_obj_t * lv_label_33 = lv_label_create(logo_fm_6);
        lv_label_set_text(lv_label_33, "BBC");
        lv_obj_set_align(lv_label_33, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_33, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_obj_21 = lv_obj_create(btn_fm_6);
        lv_obj_set_width(lv_obj_21, lv_pct(100));
        lv_obj_set_height(lv_obj_21, LV_SIZE_CONTENT);
        lv_obj_set_align(lv_obj_21, LV_ALIGN_BOTTOM_MID);
        lv_obj_set_scrollable(lv_obj_21, false);
        lv_obj_set_style_bg_opa(lv_obj_21, 0, 0);
        lv_obj_set_style_border_width(lv_obj_21, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_21, 0, 0);
        lv_obj_set_style_pad_row(lv_obj_21, 2, 0);
        lv_obj_set_style_layout(lv_obj_21, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_21, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_21, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lv_label_34 = lv_label_create(lv_obj_21);
        lv_obj_set_width(lv_label_34, lv_pct(100));
        lv_label_set_text(lv_label_34, "WEB STREAM");
        lv_obj_set_style_text_align(lv_label_34, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_34, lv_color_hex(0xffc16e), 0);

        lv_obj_t * lv_label_35 = lv_label_create(lv_obj_21);
        lv_obj_set_width(lv_label_35, lv_pct(100));
        lv_label_set_text(lv_label_35, "BBC World");
        lv_obj_set_style_text_align(lv_label_35, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_color(lv_label_35, lv_color_hex(0xe8f2f8), 0);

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

