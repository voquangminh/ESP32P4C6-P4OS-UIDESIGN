#pragma once

/**
 * Compatibility shim for the LVGL Pro XML event-callback registry.
 *
 * lv_xml_register_event_cb() exists in the LVGL Pro runtime/editor build
 * but not in the open-source LVGL 9.6 headers shipped via the ESP
 * component registry. The hand-written screens C files (pin_scope.c,
 * radar.c via ui_fragments.c, and ui_runtime.c) call it to register
 * <event_cb> handlers by name. In the firmware build (exported C screens)
 * those callbacks are wired directly by the generated code, so this shim
 * simply records the registrations in a local table (see ui_runtime.c)
 * and keeps every TU compiling and linking. Force-included into the main
 * component via -include (see CMakeLists.txt).
 */

#include "lvgl.h"

#ifdef __cplusplus
extern "C" {
#endif

void lv_xml_register_event_cb(void *scope, const char *name, lv_event_cb_t cb);

#ifdef __cplusplus
}
#endif
