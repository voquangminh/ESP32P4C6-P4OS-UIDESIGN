#pragma once

#include "lvgl.h"

/**
 * UI runtime glue between LVGL and the screens in ../screens.
 *
 * Screen creation order:
 *  1. CONFIG_UI_RUNTIME_XML: lv_xml_create_screen() from XML files served
 *     from the littlefs partition (requires the LVGL Pro runtime engine).
 *  2. Exported C code: when the generated screen files have been exported from LVGL
 *     Pro, the generated screen creators are picked up through weak symbols
 *     (<name>_create / <name>_screen_create / screen_<name>_create).
 *  3. Fallback: a placeholder screen explaining the missing export, so the
 *     firmware still boots and all drivers/logic stay exercisable.
 *
 * After a screen loads, its runtime hooks are invoked (control-center
 * gesture, display UI, pin-scope probe, Wi-Fi autosort, weather clock) and
 * home-screen app tiles are wired to navigation.
 */
void ui_runtime_register_all(void);

lv_obj_t *ui_load_screen(const char *name); /* create (no load) + after-load hooks */
lv_obj_t *ui_nav_go(const char *name);      /* create + load + push history */
void ui_nav_back(void);
lv_obj_t *ui_load_home(void);
