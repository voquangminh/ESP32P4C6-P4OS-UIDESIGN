/**
 * @file pinout_gen.h
 */

#ifndef LVGL_PRO_PINOUT_GEN_H
#define LVGL_PRO_PINOUT_GEN_H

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

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

typedef enum {
    PINOUT_TIMELINE_TL_CHASE88 = 0,
    PINOUT_TIMELINE_TL_SCOPE_PINS = 1,
    PINOUT_TIMELINE_TL_SCOPE_FB = 2,
    PINOUT_TIMELINE_TL_BOARD_CHIP_GLOW = 3,
    PINOUT_TIMELINE_TL_BOARD_PIN_CHASE = 4,
    PINOUT_TIMELINE_TL_BOARD_TRACES = 5,
    _PINOUT_TIMELINE_CNT = 6
}pinout_timeline_t;

/**********************
 * GLOBAL PROTOTYPES
 **********************/



lv_obj_t * pinout_create(void);

/**
 * Get a timeline of a pinout
 * @param obj          pointer to a pinout component
 * @param timeline_id  ID of the timeline
 * @return             pointer to the timeline or NULL if not found
 */
lv_anim_timeline_t * pinout_get_timeline(lv_obj_t * obj, pinout_timeline_t timeline_id);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_PINOUT_GEN_H*/