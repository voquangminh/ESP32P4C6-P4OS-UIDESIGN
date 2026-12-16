/**
 * @file pin_label_pair_gen.h
 */

#ifndef LVGL_PRO_PIN_LABEL_PAIR_GEN_H
#define LVGL_PRO_PIN_LABEL_PAIR_GEN_H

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

lv_obj_t * pin_label_pair_create(lv_obj_t * parent, const char * t_left, const char * t_right, lv_color_t c_left, lv_color_t c_right, const char * n_left, const char * n_right, lv_color_t bl, lv_color_t br, lv_color_t sl, lv_color_t sr);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_PIN_LABEL_PAIR_GEN_H*/