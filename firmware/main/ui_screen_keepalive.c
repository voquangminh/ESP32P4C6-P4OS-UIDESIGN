/**
 * @file ui_screen_keepalive.c
 * @brief Strong references to exported screen creators.
 *
 * ui_runtime.c references screens weakly (so missing exports fall back to a
 * placeholder), but weak references do NOT pull objects out of the component
 * archive - the screens would silently vanish from the firmware. This file
 * keeps them. Generated from the exported screen C files by gen_keepalive.py
 * - update (or regenerate) when a screen is added or removed.
 */

#include <lvgl.h>

extern lv_obj_t * about_create(void);
extern lv_obj_t * battery_create(void);
extern lv_obj_t * bluetooth_create(void);
extern lv_obj_t * calculator_create(void);
extern lv_obj_t * calendar_create(void);
extern lv_obj_t * camera_create(void);
extern lv_obj_t * control_center_create(void);
extern lv_obj_t * display_ui_create(void);
extern lv_obj_t * filemanager_create(void);
extern lv_obj_t * home_create(void);
extern lv_obj_t * music_create(void);
extern lv_obj_t * pinout_create(void);
extern lv_obj_t * settings_create(void);
extern lv_obj_t * sound_create(void);
extern lv_obj_t * weather_create(void);
extern lv_obj_t * wifi_create(void);

/* `used` keeps this array (and therefore the screen creators it references)
 * from being discarded by --gc-sections. */
__attribute__((used)) void * const ui_screen_keepalive[] = {
    (void *)about_create,
    (void *)battery_create,
    (void *)bluetooth_create,
    (void *)calculator_create,
    (void *)calendar_create,
    (void *)camera_create,
    (void *)control_center_create,
    (void *)display_ui_create,
    (void *)filemanager_create,
    (void *)home_create,
    (void *)music_create,
    (void *)pinout_create,
    (void *)settings_create,
    (void *)sound_create,
    (void *)weather_create,
    (void *)wifi_create,
};
