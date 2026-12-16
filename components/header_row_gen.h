/**
 * @file header_row_gen.h
 */

#ifndef LVGL_PRO_HEADER_ROW_GEN_H
#define LVGL_PRO_HEADER_ROW_GEN_H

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

lv_obj_t * header_row_create(lv_obj_t * parent, const char * p1, const char * p2, lv_color_t c1, lv_color_t c2, const char * desc1, const char * desc2);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_HEADER_ROW_GEN_H*/