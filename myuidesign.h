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

static inline bool myuidesign_check_target(unsigned int target)
{
    (void)target;
    return true;
}

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*MYUIDESIGN_H*/
