/**
 * @file pin_pair_gen.h
 */

#ifndef LVGL_PRO_PIN_PAIR_GEN_H
#define LVGL_PRO_PIN_PAIR_GEN_H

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

/**********************
 * GLOBAL PROTOTYPES
 **********************/

lv_obj_t * pin_pair_create(lv_obj_t * parent, lv_color_t c_left, lv_color_t c_right, const char * n_left, const char * n_right);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_PIN_PAIR_GEN_H*/