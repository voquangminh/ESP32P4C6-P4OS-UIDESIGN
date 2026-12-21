/**
 * @file myuidesign.h
 * @brief Project header reconstructed for firmware builds.
 *
 * The LVGL Pro editor normally generates this file on C export. It is
 * referenced by every generated component file (`#include "../myuidesign.h"`),
 * which only needs the compile-target check macros below. When you export
 * the project from LVGL Pro Editor, let the editor overwrite/extend this
 * file with its generated declarations (globals, styles, images, fonts,
 * screen creators) — the macros here are the minimum the already-generated
 * component code requires to compile.
 */

#ifndef MYUIDESIGN_H
#define MYUIDESIGN_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdbool.h>

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
#else
    #include "lvgl/lvgl.h"
#endif

/* Generated component code uses LV_XML_EVAL_STRING_BUF_SIZE for name-eval
 * buffers; the open-source LVGL build has no lv_xml.h, so provide it. */
#ifndef LV_XML_EVAL_STRING_BUF_SIZE
    #define LV_XML_EVAL_STRING_BUF_SIZE 64
#endif

/*********************
 *      DEFINES
 *********************/

/** Target selector used by generated code: build for all targets. */
#define MYUIDESIGN_TARGET_ALL 0x01u

/**
 * Compile-target gate used in generated widget code:
 *   #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
 *       if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) { ... }
 *   #endif
 * Always enabled here (single-target firmware build).
 */
#define MYUIDESIGN_CHECK_COMPILE_TARGET(target) 1

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL PROTOTYPES
 **********************/

/* myuidesign_check_target() is provided by myuidesign_gen.c (declared in
 * myuidesign_gen.h, included at the end of this file). */

/* Hand-written event callbacks referenced by generated screen/component code
 * (<event_cb callback="..."> in XML). Implemented in screens/mydesign.c,
 * screens/control_center.c, screens/display_ui.c, screens/pin_scope.c and
 * firmware/main/ui_fragments.c; declared here so every generated TU sees them. */
extern void cc_slider_init(lv_event_t * e);
extern void csi_canvas_init(lv_event_t * e);
extern void eq_init(lv_event_t * e);
extern void header_pin_clicked_event(lv_event_t * e);
extern void heat_grid_init(lv_event_t * e);
extern void pad_clicked_event(lv_event_t * e);
extern void radar_refresh_event(lv_event_t * e);
extern void scope_canvas_init(lv_event_t * e);
extern void scope_clear_clicked(lv_event_t * e);
extern void scope_pause_clicked(lv_event_t * e);
extern void scope_pin_clicked_event(lv_event_t * e);
extern void scope_start_clicked(lv_event_t * e);
extern void settings_back_cb(lv_event_t * e);
extern void settings_init_cb(lv_event_t * e);
extern void settings_open_about_cb(lv_event_t * e);
extern void settings_open_battery_cb(lv_event_t * e);
extern void settings_open_bt_cb(lv_event_t * e);
extern void settings_open_display_cb(lv_event_t * e);
extern void settings_open_pinout_cb(lv_event_t * e);
extern void settings_open_sound_cb(lv_event_t * e);
extern void settings_open_wifi_cb(lv_event_t * e);
extern void radar_refresh_event(lv_event_t * e);
extern void scope_pin_clicked_event(lv_event_t * e);
extern void ui_theme_screen_loaded(lv_event_t * e);
extern void ui_toggle_theme_cb(lv_event_t * e);
extern void wifi_speed_canvas_init(lv_event_t * e);


/* Vietnamese-capable font (globals.xml <fonts> vi_14; weak fallback C in fonts/vi_font_14.c) */
extern const lv_font_t lv_font_vi_14;

/* Component creators (declared in the component gen headers; screen gens call them) */
lv_obj_t * app_tile_create(lv_obj_t * parent, const char * app_id, const void * icon, const char * title, lv_color_t col, const char * sub, lv_color_t col2, int32_t w, int32_t h);
lv_obj_t * header_row_create(lv_obj_t * parent, const char * p1, const char * p2, lv_color_t c1, lv_color_t c2, const char * desc1, const char * desc2);
lv_obj_t * heat_row_create(lv_obj_t * parent, lv_color_t c1, lv_color_t c2, lv_color_t c3, lv_color_t c4, lv_color_t c5, lv_color_t c6);
lv_obj_t * pad_h_create(lv_obj_t * parent, const char * num, const char * net, lv_color_t col, const char * info);
lv_obj_t * pad_v_create(lv_obj_t * parent, const char * num, const char * net, lv_color_t col, const char * info);
lv_obj_t * pin_label_pair_create(lv_obj_t * parent, const char * t_left, const char * t_right, lv_color_t c_left, lv_color_t c_right, const char * n_left, const char * n_right, lv_color_t bl, lv_color_t br, lv_color_t sl, lv_color_t sr);
lv_obj_t * pin_pair_create(lv_obj_t * parent, lv_color_t c_left, lv_color_t c_right, const char * n_left, const char * n_right);
lv_obj_t * scope_pin_create(lv_obj_t * parent, const char * pin, const char * lvl, lv_color_t col, lv_color_t brd);

/* Generated project declarations (screens, images, subjects, callbacks).
 * Included last: it includes this header itself, resolved by the guards. */
#include "myuidesign_gen.h"

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*MYUIDESIGN_H*/
