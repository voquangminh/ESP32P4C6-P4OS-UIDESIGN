/**
 * @file control_center_gen.h
 */

#ifndef LVGL_PRO_CONTROL_CENTER_GEN_H
#define LVGL_PRO_CONTROL_CENTER_GEN_H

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
    CONTROL_CENTER_TIMELINE_TL_BTN_CLICK = 0,
    _CONTROL_CENTER_TIMELINE_CNT = 1
}control_center_timeline_t;

/**********************
 * GLOBAL PROTOTYPES
 **********************/



lv_obj_t * control_center_create(void);

/**
 * Get a timeline of a control_center
 * @param obj          pointer to a control_center component
 * @param timeline_id  ID of the timeline
 * @return             pointer to the timeline or NULL if not found
 */
lv_anim_timeline_t * control_center_get_timeline(lv_obj_t * obj, control_center_timeline_t timeline_id);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_CONTROL_CENTER_GEN_H*/