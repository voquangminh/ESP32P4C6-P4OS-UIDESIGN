/**
 * @file wifi_gen.h
 */

#ifndef LVGL_PRO_WIFI_GEN_H
#define LVGL_PRO_WIFI_GEN_H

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
    WIFI_TIMELINE_TL_WIFI_SORT = 0,
    WIFI_TIMELINE_TL_RADAR_SWEEP = 1,
    WIFI_TIMELINE_TL_RADAR_PULSE = 2,
    WIFI_TIMELINE_TL_CSI_FB = 3,
    WIFI_TIMELINE_TL_PHASE_FB = 4,
    WIFI_TIMELINE_TL_WIFI_SPEED_FB = 5,
    _WIFI_TIMELINE_CNT = 6
}wifi_timeline_t;

/**********************
 * GLOBAL PROTOTYPES
 **********************/



lv_obj_t * wifi_create(void);

/**
 * Get a timeline of a wifi
 * @param obj          pointer to a wifi component
 * @param timeline_id  ID of the timeline
 * @return             pointer to the timeline or NULL if not found
 */
lv_anim_timeline_t * wifi_get_timeline(lv_obj_t * obj, wifi_timeline_t timeline_id);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_WIFI_GEN_H*/