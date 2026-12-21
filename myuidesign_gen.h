/**
 * @file myuidesign_gen.h
 */

#ifndef LVGL_PRO_MYUIDESIGN_GEN_H
#define LVGL_PRO_MYUIDESIGN_GEN_H

#ifndef UI_SUBJECT_STRING_LENGTH
#define UI_SUBJECT_STRING_LENGTH 256
#endif

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
#else
    #include "lvgl/lvgl.h"
#endif

#if defined(LV_USE_XML) && LV_USE_XML
    #include "lv_xml/lv_xml.h"
#endif



/* Prototypes for target functions, needed by responsive const definitions */

void myuidesign_set_target(uint32_t target);
uint32_t myuidesign_get_target(void);
bool myuidesign_check_target(uint32_t target);

/*********************
 *      DEFINES
 *********************/

#define MYUIDESIGN_TARGET_UNDEFINED  (0 << 1)
#define MYUIDESIGN_TARGET_TARGET1    (1 << 1)
#define MYUIDESIGN_TARGET_ALL        0x0FFFFFFF

/* By default compile for all targets, allowing to switch to any targets at runtime */
#ifndef MYUIDESIGN_COMPILE_TARGET
#define MYUIDESIGN_COMPILE_TARGET MYUIDESIGN_TARGET_ALL
#endif

#define MYUIDESIGN_CHECK_COMPILE_TARGET(target) (MYUIDESIGN_COMPILE_TARGET & (target) ? 1 : 0)

#define C_BG (lv_color_hex(0x07131d))
#define C_PANEL (lv_color_hex(0x0b1726))
#define C_ALT (lv_color_hex(0x14212e))
#define C_BORDER (lv_color_hex(0x263852))
#define C_TEXT (lv_color_hex(0xe8f2f8))
#define C_MUTED (lv_color_hex(0xaabad0))
#define C_ACCENT (lv_color_hex(0x54dfff))
#define C_GOOD (lv_color_hex(0x06d6a0))
#define C_WARN (lv_color_hex(0xe9c46a))
#define C_BAD (lv_color_hex(0xe63946))
#define C_BG_L (lv_color_hex(0xf3f7fa))
#define C_PANEL_L (lv_color_hex(0xffffff))
#define C_ALT_L (lv_color_hex(0xf8fafc))
#define C_BORDER_L (lv_color_hex(0xdbe4ee))
#define C_TEXT_L (lv_color_hex(0x0f172a))
#define C_MUTED_L (lv_color_hex(0x475569))
#define C_ACCENT_L (lv_color_hex(0x0284c7))
#define C_GOOD_L (lv_color_hex(0x059669))
#define C_WARN_L (lv_color_hex(0xd97706))
#define C_BAD_L (lv_color_hex(0xdc2626))
#define C_GRID_L (lv_color_hex(0xe2e8f0))
#define C_TEMPLATE_L (lv_color_hex(0xcbd5e1))
#define C_AMBER_L (lv_color_hex(0xea580c))
#define C_MINT_L (lv_color_hex(0x059669))
#define C_DOT_L (lv_color_hex(0x0369a1))
#define C_BTN_BLUE_L (lv_color_hex(0x0284c7))
#define C_BTN_AMBER_L (lv_color_hex(0xd97706))
#define C_BTN_MINT_L (lv_color_hex(0x059669))


#ifndef LV_XML_EVAL_STRING_BUF_SIZE
    #define LV_XML_EVAL_STRING_BUF_SIZE 256
#endif

/**
 * Animation path of a style transition with a `bezier(…)` easing. The control
 * points come from the transition descriptor's `user_data`, as a transition
 * descriptor cannot store animation parameters itself.
 */
static inline int32_t myuidesign_style_transition_bezier_path_helper(const lv_anim_t * a)
{
    const lv_anim_bezier3_para_t * para = (const lv_anim_bezier3_para_t *)lv_anim_get_user_data(a);
    if(para == NULL) return lv_anim_path_linear(a);

    lv_anim_t a_tmp = *a;
    lv_anim_set_bezier3_param(&a_tmp, para->x1, para->y1, para->x2, para->y2);
    return lv_anim_path_custom_bezier3(&a_tmp);
}

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL VARIABLES
 **********************/

/*-------------------
 * Permanent screens
 *------------------*/

/*----------------
 * Global styles
 *----------------*/

extern lv_style_t panel;
extern lv_style_t tab_sel;
extern lv_style_t row;
extern lv_style_t bar;
extern lv_style_t cell;
extern lv_style_t muted;

/*----------------
 * Fonts
 *----------------*/



/*----------------
 * Images
 *----------------*/

/* Targets: any */
extern const void * arrow_left;
extern const void * battery_high;
extern const void * battery_high_28;
extern const void * bell_off;
extern const void * bluetooth;
extern const void * bluetooth_28;
extern const void * brightness_6;
extern const void * calculator;
extern const void * calendar;
extern const void * camera;
extern const void * cog;
extern const void * folder;
extern const void * information;
extern const void * monitor;
extern const void * monitor_28;
extern const void * music;
extern const void * play;
extern const void * sine_wave;
extern const void * sine_wave_28;
extern const void * stop;
extern const void * theme_light_dark_28;
extern const void * volume_high;
extern const void * volume_high_28;
extern const void * weather_partly_cloudy;
extern const void * wifi;
extern const void * wifi_28;

/*----------------
 * Subjects
 *----------------*/

extern lv_subject_t * eq_spk_bass_subj;
extern lv_subject_t * eq_spk_mid_subj;
extern lv_subject_t * eq_spk_treble_subj;
extern lv_subject_t * eq_mic_bass_subj;
extern lv_subject_t * eq_mic_mid_subj;
extern lv_subject_t * eq_mic_treble_subj;

/**********************
 * GLOBAL PROTOTYPES
 **********************/

/*----------------
 * Event Callbacks
 *----------------*/

void header_pin_clicked_event(lv_event_t * e);
void pad_clicked_event(lv_event_t * e);
void scope_pin_clicked_event(lv_event_t * e);
void ui_theme_screen_loaded(lv_event_t * e);
void cal_back_cb(lv_event_t * e);
void cal_prev_cb(lv_event_t * e);
void cal_next_cb(lv_event_t * e);
void cal_today_cb(lv_event_t * e);
void cal_toggle_cb(lv_event_t * e);
void cal_day_cb(lv_event_t * e);
void cal_week_row_cb(lv_event_t * e);
void cal_add_cb(lv_event_t * e);
void cal_init_cb(lv_event_t * e);
void ui_toggle_theme_cb(lv_event_t * e);
void cc_slider_init(lv_event_t * e);
void scope_start_clicked(lv_event_t * e);
void scope_canvas_init(lv_event_t * e);
void scope_pause_clicked(lv_event_t * e);
void scope_clear_clicked(lv_event_t * e);
void settings_back_cb(lv_event_t * e);
void settings_open_wifi_cb(lv_event_t * e);
void settings_open_bt_cb(lv_event_t * e);
void settings_open_display_cb(lv_event_t * e);
void settings_open_sound_cb(lv_event_t * e);
void settings_open_battery_cb(lv_event_t * e);
void settings_open_pinout_cb(lv_event_t * e);
void settings_open_about_cb(lv_event_t * e);
void settings_init_cb(lv_event_t * e);
void eq_init(lv_event_t * e);
void radar_refresh_event(lv_event_t * e);
void wifi_speed_canvas_init(lv_event_t * e);
void csi_canvas_init(lv_event_t * e);
void heat_grid_init(lv_event_t * e);

/*----------------
 * Easing Callbacks
 *----------------*/

/**
 * Initialize the component library
 */

void myuidesign_init_gen(const char * asset_path);

/**********************
 *      MACROS
 **********************/

/**********************
 *   POST INCLUDES
 **********************/

/*Include all the widgets, components and screens of this library*/
#include "components/app_tile_gen.h"
#include "components/header_row_gen.h"
#include "components/heat_row_gen.h"
#include "components/pad_h_gen.h"
#include "components/pad_v_gen.h"
#include "components/pin_label_pair_gen.h"
#include "components/pin_pair_gen.h"
#include "components/scope_pin_gen.h"
#include "screens/about_gen.h"
#include "screens/battery_gen.h"
#include "screens/bluetooth_gen.h"
#include "screens/calculator_gen.h"
#include "screens/calendar_gen.h"
#include "screens/camera_gen.h"
#include "screens/control_center_gen.h"
#include "screens/display_ui_gen.h"
#include "screens/filemanager_gen.h"
#include "screens/home_gen.h"
#include "screens/music_gen.h"
#include "screens/pinout_gen.h"
#include "screens/settings_gen.h"
#include "screens/sound_gen.h"
#include "screens/weather_gen.h"
#include "screens/wifi_gen.h"

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_MYUIDESIGN_GEN_H*/