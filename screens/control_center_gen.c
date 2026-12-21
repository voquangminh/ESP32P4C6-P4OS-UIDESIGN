/**
 * @file control_center_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "control_center_gen.h"
#include "../myuidesign.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

typedef struct {
    /* <subjects>: one per instance, not settable from outside */
    lv_subject_t * cc_bright_subj;
    lv_subject_t * cc_vol_subj;

    /* Index is the <COMP>_TIMELINE_* enum. Kept here rather than the root's
     * user_data, which stays free for the user. */
    lv_anim_timeline_t ** timelines;
} control_center_t;

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/

static lv_anim_timeline_t * timeline_tl_btn_click_create(lv_obj_t * obj);

static uint32_t control_center_get_instance_event;
static void control_center_get_instance_cb(lv_event_t * e);
static control_center_t * control_center_get_instance(lv_obj_t * obj);
static void control_center_destroy_instance(control_center_t * inst);
static void control_center_delete_cb(lv_event_t * e);
/* Private event code for a condition trigger. One per XML element, never per
 * instance, so it cannot run away. */
static lv_event_code_t control_center_play_timeline_event_trigger_code;
/* Private event code for a condition trigger. One per XML element, never per
 * instance, so it cannot run away. */
static lv_event_code_t control_center_event_cb_trigger_code;
static void control_center_ccfb_bright_fill_width_binding_cb(lv_observer_t * observer, lv_subject_t * subject);
static void control_center_ccfb_vol_fill_width_binding_cb(lv_observer_t * observer, lv_subject_t * subject);

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * control_center_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t cc_btn_off;
    static lv_style_t cc_btn_on;
    static lv_style_t cc_btn_press;
    static lv_style_t cc_slider_knob;
    static lv_style_t cc_slider_ind;
    static lv_style_t cc_slider_ind_off;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&cc_btn_off);
        lv_style_init(&cc_btn_on);
        lv_style_init(&cc_btn_press);
        lv_style_init(&cc_slider_knob);
        lv_style_init(&cc_slider_ind);
        lv_style_init(&cc_slider_ind_off);

        lv_style_set_bg_color(&cc_btn_off, lv_color_hex(0x14212e));
        lv_style_set_bg_opa(&cc_btn_off, 255);
        lv_style_set_border_color(&cc_btn_off, lv_color_hex(0x0b1622));
        lv_style_set_border_width(&cc_btn_off, 3);
        lv_style_set_border_side(&cc_btn_off, LV_BORDER_SIDE_BOTTOM);
        lv_style_set_outline_color(&cc_btn_off, lv_color_hex(0x3d5a7a));
        lv_style_set_outline_width(&cc_btn_off, 1);
        lv_style_set_shadow_color(&cc_btn_off, lv_color_hex(0x02060a));
        lv_style_set_shadow_width(&cc_btn_off, 16);
        lv_style_set_shadow_offset_y(&cc_btn_off, 6);
        lv_style_set_shadow_opa(&cc_btn_off, 140);
        lv_style_set_text_color(&cc_btn_off, lv_color_hex(0xe8f2f8));
        lv_style_set_bg_color(&cc_btn_on, lv_color_hex(0x54dfff));
        lv_style_set_bg_opa(&cc_btn_on, 255);
        lv_style_set_border_color(&cc_btn_on, lv_color_hex(0x0277b8));
        lv_style_set_border_width(&cc_btn_on, 3);
        lv_style_set_border_side(&cc_btn_on, LV_BORDER_SIDE_BOTTOM);
        lv_style_set_outline_color(&cc_btn_on, lv_color_hex(0x9beaff));
        lv_style_set_outline_width(&cc_btn_on, 1);
        lv_style_set_shadow_color(&cc_btn_on, lv_color_hex(0x02060a));
        lv_style_set_shadow_width(&cc_btn_on, 16);
        lv_style_set_shadow_offset_y(&cc_btn_on, 6);
        lv_style_set_shadow_opa(&cc_btn_on, 140);
        lv_style_set_text_color(&cc_btn_on, lv_color_hex(0x07131d));
        lv_style_set_opa(&cc_btn_press, 220);
        lv_style_set_border_width(&cc_btn_press, 0);
        lv_style_set_outline_width(&cc_btn_press, 0);
        lv_style_set_shadow_width(&cc_btn_press, 8);
        lv_style_set_shadow_offset_y(&cc_btn_press, 2);
        lv_style_set_shadow_opa(&cc_btn_press, 110);
        lv_style_set_translate_y(&cc_btn_press, 3);
        lv_style_set_bg_color(&cc_slider_knob, lv_color_hex(0xffffff));
        lv_style_set_bg_opa(&cc_slider_knob, 255);
        lv_style_set_border_color(&cc_slider_knob, lv_color_hex(0x54dfff));
        lv_style_set_border_width(&cc_slider_knob, 3);
        lv_style_set_pad_all(&cc_slider_knob, 4);
        lv_style_set_radius(&cc_slider_knob, 14);
        lv_style_set_bg_color(&cc_slider_ind, lv_color_hex(0x54dfff));
        lv_style_set_bg_opa(&cc_slider_ind, 255);
        lv_style_set_radius(&cc_slider_ind, 8);
        lv_style_set_bg_opa(&cc_slider_ind_off, 0);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    if(control_center_get_instance_event == 0) control_center_get_instance_event = lv_event_register_id();
    control_center_t * inst = lv_malloc(sizeof(control_center_t));
    lv_memzero(inst, sizeof(control_center_t));
    inst->cc_bright_subj = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_min_value_int(inst->cc_bright_subj, 5);
    lv_subject_set_max_value_int(inst->cc_bright_subj, 100);
    lv_subject_set_int(inst->cc_bright_subj, 80);
    inst->cc_vol_subj = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_min_value_int(inst->cc_vol_subj, 0);
    lv_subject_set_max_value_int(inst->cc_vol_subj, 100);
    lv_subject_set_int(inst->cc_vol_subj, 75);

    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        lv_obj_t * cc_overlay_bg = lv_obj_create(NULL);
        lv_obj_set_name_static(cc_overlay_bg, "control_center_#");
        lv_obj_add_event_cb(cc_overlay_bg, control_center_get_instance_cb, control_center_get_instance_event, inst);
        lv_obj_set_name(cc_overlay_bg, "cc_overlay_bg");
        lv_obj_set_scrollbar_mode(cc_overlay_bg, LV_SCROLLBAR_MODE_OFF);
        lv_obj_set_scrollable(cc_overlay_bg, false);
        lv_obj_set_style_bg_color(cc_overlay_bg, lv_color_hex(0x03080d), 0);
        lv_obj_set_style_bg_opa(cc_overlay_bg, 220, 0);
        lv_obj_set_style_pad_all(cc_overlay_bg, 0, 0);
        lv_obj_set_style_text_color(cc_overlay_bg, lv_color_hex(0xe8f2f8), 0);

        lv_obj_remove_theme(cc_overlay_bg, LV_PART_MAIN);
        lv_obj_remove_theme(cc_overlay_bg, LV_PART_SCROLLBAR);
        if(control_center_play_timeline_event_trigger_code == 0) control_center_play_timeline_event_trigger_code = lv_event_register_id();
        lv_obj_t * cc_panel = lv_obj_create(cc_overlay_bg);
        lv_obj_set_name(cc_panel, "cc_panel");
        lv_obj_set_width(cc_panel, lv_pct(100));
        lv_obj_set_height(cc_panel, 460);
        lv_obj_set_align(cc_panel, LV_ALIGN_TOP_MID);
        lv_obj_set_scrollable(cc_panel, false);
        lv_obj_set_style_bg_color(cc_panel, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(cc_panel, 255, 0);
        lv_obj_set_style_border_color(cc_panel, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(cc_panel, 1, 0);
        lv_obj_set_style_radius(cc_panel, 26, 0);
        lv_obj_set_style_pad_top(cc_panel, 14, 0);
        lv_obj_set_style_pad_bottom(cc_panel, 10, 0);
        lv_obj_set_style_pad_left(cc_panel, 16, 0);
        lv_obj_set_style_pad_right(cc_panel, 16, 0);
        lv_obj_set_style_pad_row(cc_panel, 12, 0);
        lv_obj_set_style_layout(cc_panel, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(cc_panel, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_remove_theme(cc_panel, LV_PART_MAIN);
        lv_obj_t * lv_obj_0 = lv_obj_create(cc_panel);
        lv_obj_set_width(lv_obj_0, lv_pct(100));
        lv_obj_set_height(lv_obj_0, 36);
        lv_obj_set_scrollable(lv_obj_0, false);
        lv_obj_set_style_bg_opa(lv_obj_0, 0, 0);
        lv_obj_set_style_border_width(lv_obj_0, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_0, 0, 0);
        lv_obj_remove_theme(lv_obj_0, LV_PART_MAIN);
        lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_1, LV_SIZE_CONTENT);
        lv_obj_set_height(lv_obj_1, LV_SIZE_CONTENT);
        lv_obj_set_align(lv_obj_1, LV_ALIGN_LEFT_MID);
        lv_obj_set_scrollable(lv_obj_1, false);
        lv_obj_set_style_bg_opa(lv_obj_1, 0, 0);
        lv_obj_set_style_border_width(lv_obj_1, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_1, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_1, 8, 0);
        lv_obj_set_style_layout(lv_obj_1, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_1, LV_FLEX_FLOW_ROW, 0);
        lv_obj_set_style_flex_cross_place(lv_obj_1, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_t * lbl_cc_time = lv_label_create(lv_obj_1);
        lv_obj_set_name(lbl_cc_time, "lbl_cc_time");
        lv_label_set_text(lbl_cc_time, "23:38");
        lv_obj_set_style_text_color(lbl_cc_time, lv_color_hex(0xe8f2f8), 0);

        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_1);
        lv_label_set_text(lv_label_0, "|");
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0x263852), 0);

        lv_obj_t * lbl_cc_fps = lv_label_create(lv_obj_1);
        lv_obj_set_name(lbl_cc_fps, "lbl_cc_fps");
        lv_label_set_text(lbl_cc_fps, "FPS: 60");
        lv_obj_set_style_text_color(lbl_cc_fps, lv_color_hex(0x75e3b0), 0);

        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_1);
        lv_label_set_text(lv_label_1, "|");
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0x263852), 0);

        lv_obj_t * lbl_cc_cpu = lv_label_create(lv_obj_1);
        lv_obj_set_name(lbl_cc_cpu, "lbl_cc_cpu");
        lv_label_set_text(lbl_cc_cpu, "CPU: 24%");
        lv_obj_set_style_text_color(lbl_cc_cpu, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_label_2 = lv_label_create(lv_obj_1);
        lv_label_set_text(lv_label_2, "|");
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0x263852), 0);

        lv_obj_t * lbl_cc_ram = lv_label_create(lv_obj_1);
        lv_obj_set_name(lbl_cc_ram, "lbl_cc_ram");
        lv_label_set_text(lbl_cc_ram, "RAM: 41%");
        lv_obj_set_style_text_color(lbl_cc_ram, lv_color_hex(0xb49aff), 0);

        lv_obj_t * lv_label_3 = lv_label_create(lv_obj_1);
        lv_label_set_text(lv_label_3, "|");
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0x263852), 0);

        lv_obj_t * lbl_cc_temp = lv_label_create(lv_obj_1);
        lv_obj_set_name(lbl_cc_temp, "lbl_cc_temp");
        lv_label_set_text(lbl_cc_temp, "34.5°C");
        lv_obj_set_style_text_color(lbl_cc_temp, lv_color_hex(0xffc16e), 0);

        lv_obj_t * btn_cc_close = lv_button_create(lv_obj_0);
        lv_obj_set_name(btn_cc_close, "btn_cc_close");
        lv_obj_set_width(btn_cc_close, 36);
        lv_obj_set_height(btn_cc_close, 36);
        lv_obj_set_align(btn_cc_close, LV_ALIGN_RIGHT_MID);
        lv_obj_set_style_bg_color(btn_cc_close, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(btn_cc_close, 255, 0);
        lv_obj_set_style_radius(btn_cc_close, 50, 0);
        lv_obj_set_style_border_color(btn_cc_close, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(btn_cc_close, 85, 0);
        lv_obj_set_style_border_width(btn_cc_close, 1, 0);
        lv_obj_set_style_shadow_color(btn_cc_close, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(btn_cc_close, 12, 0);
        lv_obj_set_style_shadow_offset_y(btn_cc_close, 4, 0);
        lv_obj_set_style_shadow_opa(btn_cc_close, 120, 0);
        lv_obj_remove_theme(btn_cc_close, LV_PART_MAIN);
        lv_obj_remove_theme(btn_cc_close, LV_STATE_PRESSED);
        lv_obj_add_style(btn_cc_close, &cc_btn_off, 0);
        lv_obj_add_style(btn_cc_close, &cc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_4 = lv_label_create(btn_cc_close);
        lv_label_set_text(lv_label_4, "");
        lv_obj_set_align(lv_label_4, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_4, false);
        lv_obj_set_scrollable(lv_label_4, false);

        lv_obj_t * btn_cc_theme = lv_button_create(lv_obj_0);
        lv_obj_set_name(btn_cc_theme, "btn_cc_theme");
        lv_obj_set_width(btn_cc_theme, 76);
        lv_obj_set_height(btn_cc_theme, 36);
        lv_obj_set_align(btn_cc_theme, LV_ALIGN_RIGHT_MID);
        lv_obj_set_x(btn_cc_theme, -48);
        lv_obj_set_style_radius(btn_cc_theme, 50, 0);
        lv_obj_remove_theme(btn_cc_theme, LV_PART_MAIN);
        lv_obj_remove_theme(btn_cc_theme, LV_STATE_PRESSED);
        lv_obj_add_style(btn_cc_theme, &cc_btn_off, 0);
        lv_obj_add_style(btn_cc_theme, &cc_btn_press, LV_STATE_PRESSED);
        lv_obj_add_event_cb(btn_cc_theme, ui_toggle_theme_cb, LV_EVENT_CLICKED, NULL);
        lv_obj_t * lbl_cc_theme = lv_label_create(btn_cc_theme);
        lv_obj_set_name(lbl_cc_theme, "lbl_cc_theme");
        lv_label_set_text(lbl_cc_theme, "Light");
        lv_obj_set_align(lbl_cc_theme, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lbl_cc_theme, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lbl_cc_theme, false);
        lv_obj_set_scrollable(lbl_cc_theme, false);

        lv_obj_t * lv_obj_2 = lv_obj_create(cc_panel);
        lv_obj_set_width(lv_obj_2, lv_pct(100));
        lv_obj_set_height(lv_obj_2, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_2, false);
        lv_obj_set_style_bg_opa(lv_obj_2, 0, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_top(lv_obj_2, 2, 0);
        lv_obj_set_style_pad_bottom(lv_obj_2, 4, 0);
        lv_obj_set_style_pad_left(lv_obj_2, 2, 0);
        lv_obj_set_style_pad_right(lv_obj_2, 2, 0);
        lv_obj_set_style_pad_row(lv_obj_2, 12, 0);
        lv_obj_set_style_layout(lv_obj_2, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_2, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_2);
        lv_obj_set_width(lv_obj_3, lv_pct(100));
        lv_obj_set_height(lv_obj_3, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_3, false);
        lv_obj_set_style_bg_opa(lv_obj_3, 0, 0);
        lv_obj_set_style_border_width(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_3, 12, 0);
        lv_obj_set_style_layout(lv_obj_3, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_3, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * cc_tgl_wifi = lv_button_create(lv_obj_3);
        lv_obj_set_name(cc_tgl_wifi, "cc_tgl_wifi");
        lv_obj_set_checkable(cc_tgl_wifi, true);
        lv_obj_set_checked(cc_tgl_wifi, true);
        lv_obj_set_height(cc_tgl_wifi, 58);
        lv_obj_set_style_flex_grow(cc_tgl_wifi, 1, 0);
        lv_obj_set_style_radius(cc_tgl_wifi, 50, 0);
        lv_obj_set_style_pad_left(cc_tgl_wifi, 16, 0);
        lv_obj_set_style_pad_right(cc_tgl_wifi, 14, 0);
        lv_obj_remove_theme(cc_tgl_wifi, LV_PART_MAIN);
        lv_obj_remove_theme(cc_tgl_wifi, LV_STATE_PRESSED);
        lv_obj_remove_theme(cc_tgl_wifi, LV_STATE_CHECKED);
        lv_obj_add_style(cc_tgl_wifi, &cc_btn_off, 0);
        lv_obj_add_style(cc_tgl_wifi, &cc_btn_on, LV_STATE_CHECKED);
        lv_obj_add_style(cc_tgl_wifi, &cc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * cc_click_wifi = lv_obj_create(cc_tgl_wifi);
        lv_obj_set_name(cc_click_wifi, "cc_click_wifi");
        lv_obj_set_clickable(cc_click_wifi, false);
        lv_obj_set_width(cc_click_wifi, 0);
        lv_obj_set_height(cc_click_wifi, lv_pct(100));
        lv_obj_set_align(cc_click_wifi, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(cc_click_wifi, false);
        lv_obj_set_style_bg_color(cc_click_wifi, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_bg_opa(cc_click_wifi, 130, 0);
        lv_obj_set_style_radius(cc_click_wifi, 26, 0);
        lv_obj_remove_theme(cc_click_wifi, LV_PART_MAIN);

        lv_obj_t * lv_label_5 = lv_label_create(cc_tgl_wifi);
        lv_obj_set_align(lv_label_5, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_5, "");
        lv_obj_set_clickable(lv_label_5, false);
        lv_obj_set_scrollable(lv_label_5, false);

        lv_obj_t * lv_label_6 = lv_label_create(cc_tgl_wifi);
        lv_obj_set_align(lv_label_6, LV_ALIGN_CENTER);
        lv_obj_set_x(lv_label_6, 8);
        lv_label_set_text(lv_label_6, "Wi-Fi");
        lv_obj_set_clickable(lv_label_6, false);
        lv_obj_set_scrollable(lv_label_6, false);

        lv_obj_t * cc_tgl_bt = lv_button_create(lv_obj_3);
        lv_obj_set_name(cc_tgl_bt, "cc_tgl_bt");
        lv_obj_set_checkable(cc_tgl_bt, true);
        lv_obj_set_checked(cc_tgl_bt, true);
        lv_obj_set_height(cc_tgl_bt, 58);
        lv_obj_set_style_flex_grow(cc_tgl_bt, 1, 0);
        lv_obj_set_style_radius(cc_tgl_bt, 50, 0);
        lv_obj_set_style_pad_left(cc_tgl_bt, 16, 0);
        lv_obj_set_style_pad_right(cc_tgl_bt, 14, 0);
        lv_obj_remove_theme(cc_tgl_bt, LV_PART_MAIN);
        lv_obj_remove_theme(cc_tgl_bt, LV_STATE_PRESSED);
        lv_obj_remove_theme(cc_tgl_bt, LV_STATE_CHECKED);
        lv_obj_add_style(cc_tgl_bt, &cc_btn_off, 0);
        lv_obj_add_style(cc_tgl_bt, &cc_btn_on, LV_STATE_CHECKED);
        lv_obj_add_style(cc_tgl_bt, &cc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * cc_click_bt = lv_obj_create(cc_tgl_bt);
        lv_obj_set_name(cc_click_bt, "cc_click_bt");
        lv_obj_set_clickable(cc_click_bt, false);
        lv_obj_set_width(cc_click_bt, 0);
        lv_obj_set_height(cc_click_bt, lv_pct(100));
        lv_obj_set_align(cc_click_bt, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(cc_click_bt, false);
        lv_obj_set_style_bg_color(cc_click_bt, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_bg_opa(cc_click_bt, 130, 0);
        lv_obj_set_style_radius(cc_click_bt, 26, 0);
        lv_obj_remove_theme(cc_click_bt, LV_PART_MAIN);

        lv_obj_t * lv_label_7 = lv_label_create(cc_tgl_bt);
        lv_obj_set_align(lv_label_7, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_7, "");
        lv_obj_set_clickable(lv_label_7, false);
        lv_obj_set_scrollable(lv_label_7, false);

        lv_obj_t * lv_label_8 = lv_label_create(cc_tgl_bt);
        lv_obj_set_align(lv_label_8, LV_ALIGN_CENTER);
        lv_obj_set_x(lv_label_8, 8);
        lv_label_set_text(lv_label_8, "Bluetooth");
        lv_obj_set_clickable(lv_label_8, false);
        lv_obj_set_scrollable(lv_label_8, false);

        lv_obj_t * cc_tgl_autobright = lv_button_create(lv_obj_3);
        lv_obj_set_name(cc_tgl_autobright, "cc_tgl_autobright");
        lv_obj_set_checkable(cc_tgl_autobright, true);
        lv_obj_set_checked(cc_tgl_autobright, false);
        lv_obj_set_height(cc_tgl_autobright, 58);
        lv_obj_set_style_flex_grow(cc_tgl_autobright, 1, 0);
        lv_obj_set_style_radius(cc_tgl_autobright, 50, 0);
        lv_obj_set_style_pad_left(cc_tgl_autobright, 16, 0);
        lv_obj_set_style_pad_right(cc_tgl_autobright, 14, 0);
        lv_obj_remove_theme(cc_tgl_autobright, LV_PART_MAIN);
        lv_obj_remove_theme(cc_tgl_autobright, LV_STATE_PRESSED);
        lv_obj_remove_theme(cc_tgl_autobright, LV_STATE_CHECKED);
        lv_obj_add_style(cc_tgl_autobright, &cc_btn_off, 0);
        lv_obj_add_style(cc_tgl_autobright, &cc_btn_on, LV_STATE_CHECKED);
        lv_obj_add_style(cc_tgl_autobright, &cc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_9 = lv_label_create(cc_tgl_autobright);
        lv_obj_set_align(lv_label_9, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_9, "");
        lv_obj_set_clickable(lv_label_9, false);
        lv_obj_set_scrollable(lv_label_9, false);

        lv_obj_t * lv_label_10 = lv_label_create(cc_tgl_autobright);
        lv_obj_set_align(lv_label_10, LV_ALIGN_CENTER);
        lv_obj_set_x(lv_label_10, 8);
        lv_label_set_text(lv_label_10, "Auto Bright");
        lv_obj_set_clickable(lv_label_10, false);
        lv_obj_set_scrollable(lv_label_10, false);

        lv_obj_t * lv_obj_4 = lv_obj_create(lv_obj_2);
        lv_obj_set_width(lv_obj_4, lv_pct(100));
        lv_obj_set_height(lv_obj_4, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_4, false);
        lv_obj_set_style_bg_opa(lv_obj_4, 0, 0);
        lv_obj_set_style_border_width(lv_obj_4, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_4, 0, 0);
        lv_obj_set_style_pad_column(lv_obj_4, 12, 0);
        lv_obj_set_style_layout(lv_obj_4, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_4, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * cc_tgl_eyecare = lv_button_create(lv_obj_4);
        lv_obj_set_name(cc_tgl_eyecare, "cc_tgl_eyecare");
        lv_obj_set_checkable(cc_tgl_eyecare, true);
        lv_obj_set_checked(cc_tgl_eyecare, false);
        lv_obj_set_height(cc_tgl_eyecare, 58);
        lv_obj_set_style_flex_grow(cc_tgl_eyecare, 1, 0);
        lv_obj_set_style_radius(cc_tgl_eyecare, 50, 0);
        lv_obj_set_style_pad_left(cc_tgl_eyecare, 16, 0);
        lv_obj_set_style_pad_right(cc_tgl_eyecare, 14, 0);
        lv_obj_remove_theme(cc_tgl_eyecare, LV_PART_MAIN);
        lv_obj_remove_theme(cc_tgl_eyecare, LV_STATE_PRESSED);
        lv_obj_remove_theme(cc_tgl_eyecare, LV_STATE_CHECKED);
        lv_obj_add_style(cc_tgl_eyecare, &cc_btn_off, 0);
        lv_obj_add_style(cc_tgl_eyecare, &cc_btn_on, LV_STATE_CHECKED);
        lv_obj_add_style(cc_tgl_eyecare, &cc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_11 = lv_label_create(cc_tgl_eyecare);
        lv_obj_set_align(lv_label_11, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_11, "");
        lv_obj_set_clickable(lv_label_11, false);
        lv_obj_set_scrollable(lv_label_11, false);

        lv_obj_t * lv_label_12 = lv_label_create(cc_tgl_eyecare);
        lv_obj_set_align(lv_label_12, LV_ALIGN_CENTER);
        lv_obj_set_x(lv_label_12, 8);
        lv_label_set_text(lv_label_12, "Eye Care");
        lv_obj_set_clickable(lv_label_12, false);
        lv_obj_set_scrollable(lv_label_12, false);

        lv_obj_t * cc_tgl_silent = lv_button_create(lv_obj_4);
        lv_obj_set_name(cc_tgl_silent, "cc_tgl_silent");
        lv_obj_set_checkable(cc_tgl_silent, true);
        lv_obj_set_checked(cc_tgl_silent, false);
        lv_obj_set_height(cc_tgl_silent, 58);
        lv_obj_set_style_flex_grow(cc_tgl_silent, 1, 0);
        lv_obj_set_style_radius(cc_tgl_silent, 50, 0);
        lv_obj_set_style_pad_left(cc_tgl_silent, 16, 0);
        lv_obj_set_style_pad_right(cc_tgl_silent, 14, 0);
        lv_obj_remove_theme(cc_tgl_silent, LV_PART_MAIN);
        lv_obj_remove_theme(cc_tgl_silent, LV_STATE_PRESSED);
        lv_obj_remove_theme(cc_tgl_silent, LV_STATE_CHECKED);
        lv_obj_add_style(cc_tgl_silent, &cc_btn_off, 0);
        lv_obj_add_style(cc_tgl_silent, &cc_btn_on, LV_STATE_CHECKED);
        lv_obj_add_style(cc_tgl_silent, &cc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_13 = lv_label_create(cc_tgl_silent);
        lv_obj_set_align(lv_label_13, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_13, "");
        lv_obj_set_clickable(lv_label_13, false);
        lv_obj_set_scrollable(lv_label_13, false);

        lv_obj_t * lv_label_14 = lv_label_create(cc_tgl_silent);
        lv_obj_set_align(lv_label_14, LV_ALIGN_CENTER);
        lv_obj_set_x(lv_label_14, 8);
        lv_label_set_text(lv_label_14, "Silent");
        lv_obj_set_clickable(lv_label_14, false);
        lv_obj_set_scrollable(lv_label_14, false);

        lv_obj_t * cc_tgl_eco = lv_button_create(lv_obj_4);
        lv_obj_set_name(cc_tgl_eco, "cc_tgl_eco");
        lv_obj_set_checkable(cc_tgl_eco, true);
        lv_obj_set_checked(cc_tgl_eco, false);
        lv_obj_set_height(cc_tgl_eco, 58);
        lv_obj_set_style_flex_grow(cc_tgl_eco, 1, 0);
        lv_obj_set_style_radius(cc_tgl_eco, 50, 0);
        lv_obj_set_style_pad_left(cc_tgl_eco, 16, 0);
        lv_obj_set_style_pad_right(cc_tgl_eco, 14, 0);
        lv_obj_remove_theme(cc_tgl_eco, LV_PART_MAIN);
        lv_obj_remove_theme(cc_tgl_eco, LV_STATE_PRESSED);
        lv_obj_remove_theme(cc_tgl_eco, LV_STATE_CHECKED);
        lv_obj_add_style(cc_tgl_eco, &cc_btn_off, 0);
        lv_obj_add_style(cc_tgl_eco, &cc_btn_on, LV_STATE_CHECKED);
        lv_obj_add_style(cc_tgl_eco, &cc_btn_press, LV_STATE_PRESSED);
        lv_obj_t * lv_label_15 = lv_label_create(cc_tgl_eco);
        lv_obj_set_align(lv_label_15, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_15, "");
        lv_obj_set_clickable(lv_label_15, false);
        lv_obj_set_scrollable(lv_label_15, false);

        lv_obj_t * lv_label_16 = lv_label_create(cc_tgl_eco);
        lv_obj_set_align(lv_label_16, LV_ALIGN_CENTER);
        lv_obj_set_x(lv_label_16, 8);
        lv_label_set_text(lv_label_16, "Eco Mode");
        lv_obj_set_clickable(lv_label_16, false);
        lv_obj_set_scrollable(lv_label_16, false);

        lv_obj_t * lv_obj_5 = lv_obj_create(cc_panel);
        lv_obj_set_width(lv_obj_5, lv_pct(100));
        lv_obj_set_height(lv_obj_5, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_5, false);
        lv_obj_set_style_bg_color(lv_obj_5, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(lv_obj_5, 255, 0);
        lv_obj_set_style_border_color(lv_obj_5, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(lv_obj_5, 1, 0);
        lv_obj_set_style_radius(lv_obj_5, 18, 0);
        lv_obj_set_style_pad_top(lv_obj_5, 14, 0);
        lv_obj_set_style_pad_bottom(lv_obj_5, 14, 0);
        lv_obj_set_style_pad_left(lv_obj_5, 18, 0);
        lv_obj_set_style_pad_right(lv_obj_5, 18, 0);
        lv_obj_set_style_pad_row(lv_obj_5, 16, 0);
        lv_obj_set_style_layout(lv_obj_5, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_5, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_remove_theme(lv_obj_5, LV_PART_MAIN);
        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_6, lv_pct(100));
        lv_obj_set_height(lv_obj_6, 26);
        lv_obj_set_scrollable(lv_obj_6, false);
        lv_obj_set_style_bg_opa(lv_obj_6, 0, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_6, 0, 0);
        lv_obj_remove_theme(lv_obj_6, LV_PART_MAIN);
        lv_obj_t * lv_label_17 = lv_label_create(lv_obj_6);
        lv_obj_set_align(lv_label_17, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_17, "Brightness");
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * canvas_cc_bright = lv_canvas_create(lv_obj_6);
        lv_obj_set_name(canvas_cc_bright, "canvas_cc_bright");
        lv_obj_set_width(canvas_cc_bright, 450);
        lv_obj_set_height(canvas_cc_bright, 14);
        lv_obj_set_x(canvas_cc_bright, 22);
        lv_obj_set_align(canvas_cc_bright, LV_ALIGN_CENTER);
        lv_obj_set_style_radius(canvas_cc_bright, 7, 0);
        lv_obj_remove_theme(canvas_cc_bright, LV_PART_MAIN);
        lv_obj_t * ccfb_bright = lv_obj_create(canvas_cc_bright);
        lv_obj_set_name(ccfb_bright, "ccfb_bright");
        lv_obj_set_width(ccfb_bright, lv_pct(100));
        lv_obj_set_height(ccfb_bright, lv_pct(100));
        lv_obj_set_align(ccfb_bright, LV_ALIGN_LEFT_MID);
        lv_obj_set_x(ccfb_bright, 0);
        lv_obj_set_scrollable(ccfb_bright, false);
        lv_obj_set_style_bg_color(ccfb_bright, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(ccfb_bright, 255, 0);
        lv_obj_set_style_radius(ccfb_bright, 7, 0);
        lv_obj_set_style_border_width(ccfb_bright, 0, 0);
        lv_obj_set_clickable(ccfb_bright, false);
        lv_obj_remove_theme(ccfb_bright, LV_PART_MAIN);
        lv_obj_t * ccfb_bright_fill = lv_obj_create(ccfb_bright);
        lv_obj_set_name(ccfb_bright_fill, "ccfb_bright_fill");
        lv_subject_add_observer_obj(inst->cc_bright_subj, control_center_ccfb_bright_fill_width_binding_cb, ccfb_bright_fill, inst);
        lv_obj_set_height(ccfb_bright_fill, lv_pct(100));
        lv_obj_set_align(ccfb_bright_fill, LV_ALIGN_LEFT_MID);
        lv_obj_set_scrollable(ccfb_bright_fill, false);
        lv_obj_set_style_bg_color(ccfb_bright_fill, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(ccfb_bright_fill, 255, 0);
        lv_obj_set_style_radius(ccfb_bright_fill, 7, 0);
        lv_obj_set_style_border_width(ccfb_bright_fill, 0, 0);
        lv_obj_set_clickable(ccfb_bright_fill, false);
        lv_obj_remove_theme(ccfb_bright_fill, LV_PART_MAIN);

        lv_obj_t * cc_slider_bright = lv_slider_create(lv_obj_6);
        lv_obj_set_name(cc_slider_bright, "cc_slider_bright");
        lv_obj_set_width(cc_slider_bright, 450);
        lv_obj_set_height(cc_slider_bright, 14);
        lv_obj_set_x(cc_slider_bright, 22);
        lv_obj_set_align(cc_slider_bright, LV_ALIGN_CENTER);
        lv_slider_set_min_value(cc_slider_bright, 5);
        lv_slider_set_max_value(cc_slider_bright, 100);
        lv_slider_set_value(cc_slider_bright, 80, false);
        lv_slider_bind_value(cc_slider_bright, inst->cc_bright_subj);
        lv_obj_set_style_bg_opa(cc_slider_bright, 0, 0);
        lv_obj_set_style_radius(cc_slider_bright, 7, 0);
        lv_obj_remove_theme(cc_slider_bright, LV_PART_MAIN);
        lv_obj_add_style(cc_slider_bright, &cc_slider_ind_off, LV_PART_INDICATOR);
        lv_obj_add_style(cc_slider_bright, &cc_slider_knob, LV_PART_KNOB);

        lv_obj_t * lbl_cc_bright = lv_label_create(lv_obj_6);
        lv_obj_set_name(lbl_cc_bright, "lbl_cc_bright");
        lv_obj_set_align(lbl_cc_bright, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lbl_cc_bright, "80%");
        lv_label_bind_text(lbl_cc_bright, inst->cc_bright_subj, "%d %%");
        lv_obj_set_style_text_color(lbl_cc_bright, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_5);
        lv_obj_set_width(lv_obj_7, lv_pct(100));
        lv_obj_set_height(lv_obj_7, 26);
        lv_obj_set_scrollable(lv_obj_7, false);
        lv_obj_set_style_bg_opa(lv_obj_7, 0, 0);
        lv_obj_set_style_border_width(lv_obj_7, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_7, 0, 0);
        lv_obj_remove_theme(lv_obj_7, LV_PART_MAIN);
        lv_obj_t * lv_label_18 = lv_label_create(lv_obj_7);
        lv_obj_set_align(lv_label_18, LV_ALIGN_LEFT_MID);
        lv_label_set_text(lv_label_18, "Volume");
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0x8ea4b8), 0);

        lv_obj_t * canvas_cc_vol = lv_canvas_create(lv_obj_7);
        lv_obj_set_name(canvas_cc_vol, "canvas_cc_vol");
        lv_obj_set_width(canvas_cc_vol, 450);
        lv_obj_set_height(canvas_cc_vol, 14);
        lv_obj_set_x(canvas_cc_vol, 22);
        lv_obj_set_align(canvas_cc_vol, LV_ALIGN_CENTER);
        lv_obj_set_style_radius(canvas_cc_vol, 7, 0);
        lv_obj_remove_theme(canvas_cc_vol, LV_PART_MAIN);
        lv_obj_t * ccfb_vol = lv_obj_create(canvas_cc_vol);
        lv_obj_set_name(ccfb_vol, "ccfb_vol");
        lv_obj_set_width(ccfb_vol, lv_pct(100));
        lv_obj_set_height(ccfb_vol, lv_pct(100));
        lv_obj_set_align(ccfb_vol, LV_ALIGN_LEFT_MID);
        lv_obj_set_x(ccfb_vol, 0);
        lv_obj_set_scrollable(ccfb_vol, false);
        lv_obj_set_style_bg_color(ccfb_vol, lv_color_hex(0x0b1726), 0);
        lv_obj_set_style_bg_opa(ccfb_vol, 255, 0);
        lv_obj_set_style_radius(ccfb_vol, 7, 0);
        lv_obj_set_style_border_width(ccfb_vol, 0, 0);
        lv_obj_set_clickable(ccfb_vol, false);
        lv_obj_remove_theme(ccfb_vol, LV_PART_MAIN);
        lv_obj_t * ccfb_vol_fill = lv_obj_create(ccfb_vol);
        lv_obj_set_name(ccfb_vol_fill, "ccfb_vol_fill");
        lv_subject_add_observer_obj(inst->cc_vol_subj, control_center_ccfb_vol_fill_width_binding_cb, ccfb_vol_fill, inst);
        lv_obj_set_height(ccfb_vol_fill, lv_pct(100));
        lv_obj_set_align(ccfb_vol_fill, LV_ALIGN_LEFT_MID);
        lv_obj_set_scrollable(ccfb_vol_fill, false);
        lv_obj_set_style_bg_color(ccfb_vol_fill, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_bg_opa(ccfb_vol_fill, 255, 0);
        lv_obj_set_style_radius(ccfb_vol_fill, 7, 0);
        lv_obj_set_style_border_width(ccfb_vol_fill, 0, 0);
        lv_obj_set_clickable(ccfb_vol_fill, false);
        lv_obj_remove_theme(ccfb_vol_fill, LV_PART_MAIN);

        lv_obj_t * cc_slider_vol = lv_slider_create(lv_obj_7);
        lv_obj_set_name(cc_slider_vol, "cc_slider_vol");
        lv_obj_set_width(cc_slider_vol, 450);
        lv_obj_set_height(cc_slider_vol, 14);
        lv_obj_set_x(cc_slider_vol, 22);
        lv_obj_set_align(cc_slider_vol, LV_ALIGN_CENTER);
        lv_slider_set_min_value(cc_slider_vol, 0);
        lv_slider_set_max_value(cc_slider_vol, 100);
        lv_slider_set_value(cc_slider_vol, 75, false);
        lv_slider_bind_value(cc_slider_vol, inst->cc_vol_subj);
        lv_obj_set_style_bg_opa(cc_slider_vol, 0, 0);
        lv_obj_set_style_radius(cc_slider_vol, 7, 0);
        lv_obj_remove_theme(cc_slider_vol, LV_PART_MAIN);
        lv_obj_add_style(cc_slider_vol, &cc_slider_ind_off, LV_PART_INDICATOR);
        lv_obj_add_style(cc_slider_vol, &cc_slider_knob, LV_PART_KNOB);

        lv_obj_t * lbl_cc_vol = lv_label_create(lv_obj_7);
        lv_obj_set_name(lbl_cc_vol, "lbl_cc_vol");
        lv_obj_set_align(lbl_cc_vol, LV_ALIGN_RIGHT_MID);
        lv_label_set_text(lbl_cc_vol, "75%");
        lv_label_bind_text(lbl_cc_vol, inst->cc_vol_subj, "%d %%");
        lv_obj_set_style_text_color(lbl_cc_vol, lv_color_hex(0x54dfff), 0);

        lv_obj_t * lv_obj_8 = lv_obj_create(cc_panel);
        lv_obj_set_width(lv_obj_8, lv_pct(100));
        lv_obj_set_height(lv_obj_8, LV_SIZE_CONTENT);
        lv_obj_set_scrollable(lv_obj_8, false);
        lv_obj_set_style_bg_opa(lv_obj_8, 0, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_set_style_pad_top(lv_obj_8, 2, 0);
        lv_obj_set_style_pad_bottom(lv_obj_8, 4, 0);
        lv_obj_set_style_pad_column(lv_obj_8, 12, 0);
        lv_obj_set_style_layout(lv_obj_8, LV_LAYOUT_FLEX, 0);
        lv_obj_set_style_flex_flow(lv_obj_8, LV_FLEX_FLOW_ROW, 0);
        lv_obj_t * cc_btn_shot = lv_button_create(lv_obj_8);
        lv_obj_set_name(cc_btn_shot, "cc_btn_shot");
        lv_obj_set_height(cc_btn_shot, 44);
        lv_obj_set_style_flex_grow(cc_btn_shot, 1, 0);
        lv_obj_set_style_bg_color(cc_btn_shot, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(cc_btn_shot, 255, 0);
        lv_obj_set_style_radius(cc_btn_shot, 50, 0);
        lv_obj_set_style_border_color(cc_btn_shot, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(cc_btn_shot, 85, 0);
        lv_obj_set_style_border_width(cc_btn_shot, 1, 0);
        lv_obj_set_style_shadow_color(cc_btn_shot, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(cc_btn_shot, 12, 0);
        lv_obj_set_style_shadow_offset_y(cc_btn_shot, 4, 0);
        lv_obj_set_style_shadow_opa(cc_btn_shot, 120, 0);
        lv_obj_add_style(cc_btn_shot, &cc_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(cc_btn_shot, LV_PART_MAIN);
        lv_obj_remove_theme(cc_btn_shot, LV_STATE_PRESSED);
        lv_obj_t * lv_label_19 = lv_label_create(cc_btn_shot);
        lv_label_set_text(lv_label_19, "  Screenshot");
        lv_obj_set_align(lv_label_19, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0xe8f2f8), 0);
        lv_obj_set_clickable(lv_label_19, false);
        lv_obj_set_scrollable(lv_label_19, false);

        lv_obj_t * cc_btn_sleep = lv_button_create(lv_obj_8);
        lv_obj_set_name(cc_btn_sleep, "cc_btn_sleep");
        lv_obj_set_height(cc_btn_sleep, 44);
        lv_obj_set_style_flex_grow(cc_btn_sleep, 1, 0);
        lv_obj_set_style_bg_color(cc_btn_sleep, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(cc_btn_sleep, 255, 0);
        lv_obj_set_style_radius(cc_btn_sleep, 50, 0);
        lv_obj_set_style_border_color(cc_btn_sleep, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(cc_btn_sleep, 85, 0);
        lv_obj_set_style_border_width(cc_btn_sleep, 1, 0);
        lv_obj_set_style_shadow_color(cc_btn_sleep, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(cc_btn_sleep, 12, 0);
        lv_obj_set_style_shadow_offset_y(cc_btn_sleep, 4, 0);
        lv_obj_set_style_shadow_opa(cc_btn_sleep, 120, 0);
        lv_obj_add_style(cc_btn_sleep, &cc_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(cc_btn_sleep, LV_PART_MAIN);
        lv_obj_remove_theme(cc_btn_sleep, LV_STATE_PRESSED);
        lv_obj_t * lv_label_20 = lv_label_create(cc_btn_sleep);
        lv_label_set_text(lv_label_20, "  Sleep");
        lv_obj_set_align(lv_label_20, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0x54dfff), 0);
        lv_obj_set_clickable(lv_label_20, false);
        lv_obj_set_scrollable(lv_label_20, false);

        lv_obj_t * cc_btn_reboot = lv_button_create(lv_obj_8);
        lv_obj_set_name(cc_btn_reboot, "cc_btn_reboot");
        lv_obj_set_height(cc_btn_reboot, 44);
        lv_obj_set_style_flex_grow(cc_btn_reboot, 1, 0);
        lv_obj_set_style_bg_color(cc_btn_reboot, lv_color_hex(0x14212e), 0);
        lv_obj_set_style_bg_opa(cc_btn_reboot, 255, 0);
        lv_obj_set_style_radius(cc_btn_reboot, 50, 0);
        lv_obj_set_style_border_color(cc_btn_reboot, lv_color_hex(0xffffff), 0);
        lv_obj_set_style_border_opa(cc_btn_reboot, 85, 0);
        lv_obj_set_style_border_width(cc_btn_reboot, 1, 0);
        lv_obj_set_style_shadow_color(cc_btn_reboot, lv_color_hex(0x000000), 0);
        lv_obj_set_style_shadow_width(cc_btn_reboot, 12, 0);
        lv_obj_set_style_shadow_offset_y(cc_btn_reboot, 4, 0);
        lv_obj_set_style_shadow_opa(cc_btn_reboot, 120, 0);
        lv_obj_add_style(cc_btn_reboot, &cc_btn_press, LV_STATE_PRESSED);
        lv_obj_remove_theme(cc_btn_reboot, LV_PART_MAIN);
        lv_obj_remove_theme(cc_btn_reboot, LV_STATE_PRESSED);
        lv_obj_t * lv_label_21 = lv_label_create(cc_btn_reboot);
        lv_label_set_text(lv_label_21, "  Restart");
        lv_obj_set_align(lv_label_21, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0xf07178), 0);
        lv_obj_set_clickable(lv_label_21, false);
        lv_obj_set_scrollable(lv_label_21, false);

        lv_obj_t * lv_obj_9 = lv_obj_create(cc_panel);
        lv_obj_set_width(lv_obj_9, lv_pct(100));
        lv_obj_set_height(lv_obj_9, 14);
        lv_obj_set_scrollable(lv_obj_9, false);
        lv_obj_set_style_bg_opa(lv_obj_9, 0, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_9, 0, 0);
        lv_obj_remove_theme(lv_obj_9, LV_PART_MAIN);
        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_9);
        lv_obj_set_width(lv_obj_10, 64);
        lv_obj_set_height(lv_obj_10, 5);
        lv_obj_set_align(lv_obj_10, LV_ALIGN_CENTER);
        lv_obj_set_scrollable(lv_obj_10, false);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x334c6e), 0);
        lv_obj_set_style_bg_opa(lv_obj_10, 255, 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_set_style_radius(lv_obj_10, 50, 0);
        lv_obj_remove_theme(lv_obj_10, LV_PART_MAIN);

        if(control_center_event_cb_trigger_code == 0) control_center_event_cb_trigger_code = lv_event_register_id();
        lv_obj_add_event_cb(cc_overlay_bg, cc_slider_init, control_center_event_cb_trigger_code, NULL);
        if(true) lv_obj_send_event(cc_overlay_bg, control_center_event_cb_trigger_code, NULL);
        lv_obj_add_event_cb(cc_overlay_bg, ui_theme_screen_loaded, LV_EVENT_SCREEN_LOADED, NULL);

        /* create animation timeline(s) */
        lv_anim_timeline_t ** at_array = lv_malloc(sizeof(lv_anim_timeline_t *) * _CONTROL_CENTER_TIMELINE_CNT);
        at_array[CONTROL_CENTER_TIMELINE_TL_BTN_CLICK] = timeline_tl_btn_click_create(cc_overlay_bg);
        inst->timelines = at_array;

        lv_obj_add_play_timeline_event(cc_overlay_bg, control_center_play_timeline_event_trigger_code, control_center_get_timeline(cc_overlay_bg, CONTROL_CENTER_TIMELINE_TL_BTN_CLICK), 0, false);
        if(true) lv_obj_send_event(cc_overlay_bg, control_center_play_timeline_event_trigger_code, NULL);

        the_root = cc_overlay_bg;
    }
    #endif

    if(the_root) lv_obj_add_event_cb(the_root, control_center_delete_cb, LV_EVENT_DELETE, inst);
    else control_center_destroy_instance(inst); /* no target matched, so nothing owns it */

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

lv_anim_timeline_t * control_center_get_timeline(lv_obj_t * obj, control_center_timeline_t timeline_id)
{
    if ((uint32_t)timeline_id >= _CONTROL_CENTER_TIMELINE_CNT) {
        LV_LOG_WARN("control_center has no timeline with %d ID", timeline_id);
        return NULL;
    }

    control_center_t * inst = control_center_get_instance(obj);
    return inst ? inst->timelines[timeline_id] : NULL;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

/* Helper function to execute animations */
static void int_anim_exec_cb(lv_anim_t * a, int32_t v)
{
    uint32_t data = (lv_uintptr_t)lv_anim_get_user_data(a);
    lv_style_prop_t prop = data >> 24;
    lv_style_selector_t selector = data & 0x00ffffff;

    lv_style_value_t style_value;
    style_value.num = v;
    lv_obj_set_local_style_prop(a->var, prop, style_value, selector);
}

static lv_anim_timeline_t * timeline_tl_btn_click_create(lv_obj_t * obj)
{
    lv_anim_timeline_t * at = lv_anim_timeline_create();
    lv_anim_timeline_set_repeat_count(at, 1);
    lv_anim_timeline_t * at_to_merge = NULL;

    lv_anim_t a;
    uint32_t selector_and_prop;

    selector_and_prop = ((LV_STYLE_WIDTH & 0xff) << 24) | 0;
    lv_anim_init(&a);
    lv_anim_set_custom_exec_cb(&a, int_anim_exec_cb);
    lv_anim_set_var(&a, lv_obj_find_by_name(obj, "cc_click_wifi"));
    lv_anim_set_values(&a, 0, 220);
    lv_anim_set_duration(&a, 260);
    lv_anim_set_user_data(&a, (void *)((uintptr_t)selector_and_prop));
    lv_anim_set_path_cb(&a, lv_anim_path_ease_out);
    lv_anim_timeline_add(at, 240, &a);

    selector_and_prop = ((LV_STYLE_TRANSLATE_Y & 0xff) << 24) | 0;
    lv_anim_init(&a);
    lv_anim_set_custom_exec_cb(&a, int_anim_exec_cb);
    lv_anim_set_var(&a, lv_obj_find_by_name(obj, "cc_tgl_wifi"));
    lv_anim_set_values(&a, 0, 2);
    lv_anim_set_duration(&a, 120);
    lv_anim_set_user_data(&a, (void *)((uintptr_t)selector_and_prop));
    lv_anim_timeline_add(at, 240, &a);

    selector_and_prop = ((LV_STYLE_TRANSLATE_Y & 0xff) << 24) | 0;
    lv_anim_init(&a);
    lv_anim_set_custom_exec_cb(&a, int_anim_exec_cb);
    lv_anim_set_var(&a, lv_obj_find_by_name(obj, "cc_tgl_wifi"));
    lv_anim_set_values(&a, 2, 0);
    lv_anim_set_duration(&a, 120);
    lv_anim_set_user_data(&a, (void *)((uintptr_t)selector_and_prop));
    lv_anim_timeline_add(at, 360, &a);

    selector_and_prop = ((LV_STYLE_WIDTH & 0xff) << 24) | 0;
    lv_anim_init(&a);
    lv_anim_set_custom_exec_cb(&a, int_anim_exec_cb);
    lv_anim_set_var(&a, lv_obj_find_by_name(obj, "cc_click_bt"));
    lv_anim_set_values(&a, 0, 220);
    lv_anim_set_duration(&a, 260);
    lv_anim_set_user_data(&a, (void *)((uintptr_t)selector_and_prop));
    lv_anim_set_path_cb(&a, lv_anim_path_ease_out);
    lv_anim_timeline_add(at, 370, &a);

    selector_and_prop = ((LV_STYLE_TRANSLATE_Y & 0xff) << 24) | 0;
    lv_anim_init(&a);
    lv_anim_set_custom_exec_cb(&a, int_anim_exec_cb);
    lv_anim_set_var(&a, lv_obj_find_by_name(obj, "cc_tgl_bt"));
    lv_anim_set_values(&a, 0, 2);
    lv_anim_set_duration(&a, 120);
    lv_anim_set_user_data(&a, (void *)((uintptr_t)selector_and_prop));
    lv_anim_timeline_add(at, 370, &a);

    selector_and_prop = ((LV_STYLE_TRANSLATE_Y & 0xff) << 24) | 0;
    lv_anim_init(&a);
    lv_anim_set_custom_exec_cb(&a, int_anim_exec_cb);
    lv_anim_set_var(&a, lv_obj_find_by_name(obj, "cc_tgl_bt"));
    lv_anim_set_values(&a, 2, 0);
    lv_anim_set_duration(&a, 120);
    lv_anim_set_user_data(&a, (void *)((uintptr_t)selector_and_prop));
    lv_anim_timeline_add(at, 490, &a);

    selector_and_prop = ((LV_STYLE_OPA & 0xff) << 24) | 0;
    lv_anim_init(&a);
    lv_anim_set_custom_exec_cb(&a, int_anim_exec_cb);
    lv_anim_set_var(&a, lv_obj_find_by_name(obj, "cc_click_wifi"));
    lv_anim_set_values(&a, 255, 0);
    lv_anim_set_duration(&a, 200);
    lv_anim_set_user_data(&a, (void *)((uintptr_t)selector_and_prop));
    lv_anim_set_path_cb(&a, lv_anim_path_ease_in);
    lv_anim_timeline_add(at, 500, &a);

    selector_and_prop = ((LV_STYLE_OPA & 0xff) << 24) | 0;
    lv_anim_init(&a);
    lv_anim_set_custom_exec_cb(&a, int_anim_exec_cb);
    lv_anim_set_var(&a, lv_obj_find_by_name(obj, "cc_click_bt"));
    lv_anim_set_values(&a, 255, 0);
    lv_anim_set_duration(&a, 200);
    lv_anim_set_user_data(&a, (void *)((uintptr_t)selector_and_prop));
    lv_anim_set_path_cb(&a, lv_anim_path_ease_in);
    lv_anim_timeline_add(at, 630, &a);

    return at;
}

static void control_center_get_instance_cb(lv_event_t * e)
{
    void ** out = lv_event_get_param(e);
    *out = lv_event_get_user_data(e);
}

static control_center_t * control_center_get_instance(lv_obj_t * obj)
{
    control_center_t * inst = NULL;
    for(lv_obj_t * o = obj; o && !inst; o = lv_obj_get_parent(o)) {
        lv_obj_send_event(o, control_center_get_instance_event, &inst);
    }
    return inst;
}

static void control_center_destroy_instance(control_center_t * inst)
{
    lv_subject_delete(inst->cc_bright_subj);
    lv_subject_delete(inst->cc_vol_subj);
    if(inst->timelines) {
        for(uint32_t i = 0; i < 1; i++) lv_anim_timeline_delete(inst->timelines[i]);
        lv_free(inst->timelines);
    }
    lv_free(inst);
}

static void control_center_delete_cb(lv_event_t * e)
{
    control_center_destroy_instance(lv_event_get_user_data(e));
}

static void control_center_ccfb_bright_fill_width_binding_cb(lv_observer_t * observer, lv_subject_t * subject)
{
    LV_UNUSED(subject);
    control_center_t * inst = lv_observer_get_user_data(observer);
    lv_obj_t * obj = lv_observer_get_target_obj(observer);
    lv_obj_set_width(obj, (lv_subject_get_int(inst->cc_bright_subj) - 5) * 450 / 95);
}

static void control_center_ccfb_vol_fill_width_binding_cb(lv_observer_t * observer, lv_subject_t * subject)
{
    LV_UNUSED(subject);
    control_center_t * inst = lv_observer_get_user_data(observer);
    lv_obj_t * obj = lv_observer_get_target_obj(observer);
    lv_obj_set_width(obj, lv_subject_get_int(inst->cc_vol_subj) * 450 / 100);
}

