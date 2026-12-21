/**
 * @file app_tile_gen.h
 */

#ifndef LVGL_PRO_APP_TILE_GEN_H
#define LVGL_PRO_APP_TILE_GEN_H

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

lv_obj_t * app_tile_create(lv_obj_t * parent, const char * app_id, const void * icon, const char * title, lv_color_t col, const char * sub, lv_color_t col2, int32_t w, int32_t h);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_APP_TILE_GEN_H*/