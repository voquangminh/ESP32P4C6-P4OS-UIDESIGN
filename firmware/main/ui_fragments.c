/**
 * Unity TU for the include-less fragment files in screens/.
 *
 * radar.c / weatherclock.c / wifiscan5s.c have no #include of their own
 * (the LVGL Pro preview build concatenates the screens C files with lvgl.h already
 * included), so they are #included here after lvgl.h/time.h instead of
 * being compiled as separate translation units.
 *
 * Deliberately NOT included:
 *  - screens/scope.c      legacy fragment duplicating pin_scope.c statics
 *                         and referencing the deleted lv_chart scope.
 *  - screens/header_pin.c registers its callback with a file-scope call
 *                         statement, which is not valid C in its own TU;
 *                         the same handler is re-implemented below.
 */

#include "lvgl.h"
#include <time.h>

#include "../../screens/radar.c"
#include "../../screens/weatherclock.c"
#include "../../screens/wifiscan5s.c"

/* screens/header_pin.c equivalent (see note above). Non-static: generated
 * component code (header_row_gen.c) references it directly by name. */
void header_pin_clicked_event(lv_event_t *e)
{
    lv_obj_t *btn = lv_event_get_target(e);
    const char *desc = lv_obj_get_name(btn);
    if (!desc) {
        return;
    }

    lv_obj_t *screen = lv_screen_active();
    lv_obj_t *lbl_detail = lv_obj_find_by_name(screen, "lbl_header_pin_detail");
    if (lbl_detail) {
        lv_label_set_text(lbl_detail, desc);
    }
}

/* Pads tab click (pad_v/pad_h <event_cb>): show the pad name in the detail
 * label when present (referenced directly by the generated component code). */
void pad_clicked_event(lv_event_t *e)
{
    lv_obj_t *btn = lv_event_get_target(e);
    const char *desc = btn ? lv_obj_get_name(btn) : NULL;
    if (!desc) {
        return;
    }
    lv_obj_t *screen = lv_screen_active();
    lv_obj_t *lbl_detail = screen ? lv_obj_find_by_name(screen, "lbl_header_pin_detail") : NULL;
    if (lbl_detail) {
        lv_label_set_text(lbl_detail, desc);
    }
}

static lv_timer_t *s_weather_timer;

/** Start (or restart) the weather clock label updater for `screen`. */
void weather_clock_start(lv_obj_t *screen)
{
    if (!screen) {
        return;
    }
    if (s_weather_timer) {
        lv_timer_delete(s_weather_timer);
    }
    s_weather_timer = lv_timer_create(weather_clock_timer_cb, 1000, screen);
}

/** Register fragment event callbacks with the LVGL XML runtime. */
void ui_fragments_register(void)
{
    lv_xml_register_event_cb(NULL, "radar_refresh_event", radar_refresh_event);
    lv_xml_register_event_cb(NULL, "header_pin_clicked_event", header_pin_clicked_event);
    lv_xml_register_event_cb(NULL, "pad_clicked_event", pad_clicked_event);
}
