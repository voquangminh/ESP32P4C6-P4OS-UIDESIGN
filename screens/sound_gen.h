/**
 * @file sound_gen.h
 */

#ifndef LVGL_PRO_SOUND_GEN_H
#define LVGL_PRO_SOUND_GEN_H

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
    SOUND_TIMELINE_TL_EQ_FALLBACK = 0,
    _SOUND_TIMELINE_CNT = 1
}sound_timeline_t;

/**********************
 * GLOBAL PROTOTYPES
 **********************/



lv_obj_t * sound_create(void);

/**
 * Get a timeline of a sound
 * @param obj          pointer to a sound component
 * @param timeline_id  ID of the timeline
 * @return             pointer to the timeline or NULL if not found
 */
lv_anim_timeline_t * sound_get_timeline(lv_obj_t * obj, sound_timeline_t timeline_id);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_SOUND_GEN_H*/