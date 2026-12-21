/**
 * Screen loading + navigation glue. See ui_runtime.h for the creation
 * order (runtime XML -> exported C -> placeholder fallback).
 */

#include "ui_runtime.h"

#include "esp_log.h"
#include "sdkconfig.h"
#include <string.h>

static const char *TAG = "ui_runtime";

/* ---- Callbacks / hooks implemented in the hand-written screens C files ---- */
extern void cc_slider_init(lv_event_t *e);
extern void csi_canvas_init(lv_event_t *e);
extern void eq_init(lv_event_t *e);
extern void heat_grid_init(lv_event_t *e);
extern void scope_canvas_init(lv_event_t *e);
extern void wifi_speed_canvas_init(lv_event_t *e);
extern void ui_theme_screen_loaded(lv_event_t *e);
extern void ui_toggle_theme_cb(lv_event_t *e);
extern void settings_init_cb(lv_event_t *e);
extern void settings_back_cb(lv_event_t *e);
extern void settings_open_wifi_cb(lv_event_t *e);
extern void settings_open_bt_cb(lv_event_t *e);
extern void settings_open_display_cb(lv_event_t *e);
extern void settings_open_sound_cb(lv_event_t *e);
extern void settings_open_battery_cb(lv_event_t *e);
extern void settings_open_pinout_cb(lv_event_t *e);
extern void settings_open_about_cb(lv_event_t *e);
extern void cal_init_cb(lv_event_t *e);
extern void cal_back_cb(lv_event_t *e);
extern void cal_prev_cb(lv_event_t *e);
extern void cal_next_cb(lv_event_t *e);
extern void cal_today_cb(lv_event_t *e);
extern void cal_toggle_cb(lv_event_t *e);
extern void cal_day_cb(lv_event_t *e);
extern void cal_week_row_cb(lv_event_t *e);
extern void cal_add_cb(lv_event_t *e);

extern void control_center_init_runtime(lv_obj_t *screen);
extern void display_init_runtime(lv_obj_t *screen);
extern void scope_init_runtime(lv_obj_t *screen);
extern void scope_register_callbacks(void);
extern void wifi_list_init_autosort(lv_obj_t *screen);
extern void weather_clock_start(lv_obj_t *screen);
extern void ui_fragments_register(void);

/* ---- Exported screen creators (weak: resolve only after LVGL Pro export) - */
typedef lv_obj_t *(*ui_screen_create_fn)(void);

#define UI_SCREEN_LIST(X) \
    X(home) \
    X(wifi) \
    X(bluetooth) \
    X(sound) \
    X(camera) \
    X(filemanager) \
    X(pinout) \
    X(settings) \
    X(calendar) \
    X(control_center) \
    X(display_ui) \
    X(battery) \
    X(calculator) \
    X(music) \
    X(weather) \
    X(about)

#define UI_WEAK_A(n) extern lv_obj_t *n##_create(void) __attribute__((weak));
#define UI_WEAK_B(n) extern lv_obj_t *n##_screen_create(void) __attribute__((weak));
#define UI_WEAK_C(n) extern lv_obj_t *screen_##n##_create(void) __attribute__((weak));
UI_SCREEN_LIST(UI_WEAK_A)
UI_SCREEN_LIST(UI_WEAK_B)
UI_SCREEN_LIST(UI_WEAK_C)

typedef struct {
    const char *name;
    ui_screen_create_fn a;
    ui_screen_create_fn b;
    ui_screen_create_fn c;
} ui_screen_entry_t;

#define UI_ENTRY(n) { #n, n##_create, n##_screen_create, screen_##n##_create },
static const ui_screen_entry_t s_screens[] = {
    UI_SCREEN_LIST(UI_ENTRY)
};

static lv_obj_t *create_exported_screen(const char *name)
{
    for (size_t i = 0; i < sizeof(s_screens) / sizeof(s_screens[0]); i++) {
        if (strcmp(s_screens[i].name, name) != 0) {
            continue;
        }
        if (s_screens[i].a) return s_screens[i].a();
        if (s_screens[i].b) return s_screens[i].b();
        if (s_screens[i].c) return s_screens[i].c();
        return NULL;
    }
    return NULL;
}

#if CONFIG_UI_RUNTIME_XML
#include "lv_xml/lv_xml.h"
#endif

static lv_obj_t *create_placeholder_screen(const char *name)
{
    lv_obj_t *scr = lv_obj_create(NULL);
    lv_obj_set_style_bg_color(scr, lv_color_hex(0x0b1726), 0);
    lv_obj_set_style_bg_opa(scr, LV_OPA_COVER, 0);

    lv_obj_t *lbl = lv_label_create(scr);
    lv_label_set_text_fmt(lbl, "Screen '%s'\nnot exported yet.\nExport from LVGL Pro (Ctrl+B / Export C),\nthen rebuild firmware.", name);
    lv_obj_set_style_text_color(lbl, lv_color_hex(0xe8f2f8), 0);
    lv_obj_align(lbl, LV_ALIGN_CENTER, 0, 0);
    return scr;
}

/* ---- Home tile navigation ------------------------------------------------ */
typedef struct {
    const char *app_id;
    const char *screen;
} ui_tile_map_t;

static const ui_tile_map_t s_tile_map[] = {
    { "app_wifi", "wifi" },
    { "app_bt", "bluetooth" },
    { "app_sound", "sound" },
    { "app_camera", "camera" },
    { "app_files", "filemanager" },
    { "app_scope", "pinout" },
    { "app_display", "display_ui" },
    { "app_battery", "battery" },
    { "app_calculator", "calculator" },
    { "app_calendar", "calendar" },
    { "app_music", "music" },
    { "app_weather", "weather" },
    { "app_settings", "settings" },
    { "app_browser", "wifi" }, /* legacy alias */
};

static void ui_tile_clicked_cb(lv_event_t *e)
{
    lv_obj_t *target = lv_event_get_target(e);
    const char *app_id = target ? lv_obj_get_name(target) : NULL;
    if (!app_id) {
        return;
    }
    for (size_t i = 0; i < sizeof(s_tile_map) / sizeof(s_tile_map[0]); i++) {
        if (strcmp(s_tile_map[i].app_id, app_id) == 0) {
            ui_nav_go(s_tile_map[i].screen);
            return;
        }
    }
    ESP_LOGW(TAG, "tile %s clicked: no screen mapped yet", app_id);
}

static void ui_dock_nav_cb(lv_event_t *e)
{
    lv_obj_t *target = lv_event_get_target(e);
    const char *name = target ? lv_obj_get_name(target) : NULL;
    if (!name) return;
    if (strcmp(name, "dock_settings") == 0) ui_nav_go("settings");
    else if (strcmp(name, "dock_wifi") == 0) ui_nav_go("wifi");
}

static void wire_home_tiles(lv_obj_t *obj)
{
    const char *name = lv_obj_get_name(obj);
    if (name && strncmp(name, "app_", 4) == 0) {
        lv_obj_add_event_cb(obj, ui_tile_clicked_cb, LV_EVENT_CLICKED, NULL);
    } else if (name && (strcmp(name, "dock_settings") == 0 || strcmp(name, "dock_wifi") == 0)) {
        lv_obj_add_event_cb(obj, ui_dock_nav_cb, LV_EVENT_CLICKED, NULL);
    }
    uint32_t cnt = lv_obj_get_child_count(obj);
    for (uint32_t i = 0; i < cnt; i++) {
        wire_home_tiles(lv_obj_get_child(obj, i));
    }
}

/* ---- Per-screen runtime hooks -------------------------------------------- */
static void wire_back_gesture(lv_obj_t *scr);

static void ui_after_load(const char *name, lv_obj_t *scr)
{
    if (!scr) {
        return;
    }
    if (strcmp(name, "wifi") == 0) {
        wifi_list_init_autosort(scr);
    } else if (strcmp(name, "pinout") == 0) {
        scope_init_runtime(scr);
    } else if (strcmp(name, "display_ui") == 0) {
        display_init_runtime(scr);
    } else if (strcmp(name, "control_center") == 0) {
        control_center_init_runtime(scr);
    } else if (strcmp(name, "weather") == 0) {
        weather_clock_start(scr);
    } else if (strcmp(name, "home") == 0) {
        wire_home_tiles(scr);
    } else if (strcmp(name, "wifi") == 0 || strcmp(name, "bluetooth") == 0 ||
               strcmp(name, "display_ui") == 0 || strcmp(name, "sound") == 0 ||
               strcmp(name, "battery") == 0 || strcmp(name, "about") == 0) {
        wire_back_gesture(scr); /* edge-swipe back to settings when opened from there */
    }
    /* Note: radar sweep is driven by the XML timeline tl_radar_sweep;
     * radar_init_animations() is intentionally not called to avoid
     * running the same sweep twice. */
}

/* ---- Navigation history --------------------------------------------------- */
#define UI_NAV_MAX 16
static char s_nav_stack[UI_NAV_MAX][24];
static int s_nav_depth;

lv_obj_t *ui_load_screen(const char *name)
{
    if (!name) {
        return NULL;
    }
    lv_obj_t *scr = NULL;

#if CONFIG_UI_RUNTIME_XML
    scr = lv_xml_create_screen(name);
    if (scr) {
        ESP_LOGI(TAG, "screen '%s' created from runtime XML", name);
    }
#endif
    if (!scr) {
        scr = create_exported_screen(name);
        if (scr) {
            ESP_LOGI(TAG, "screen '%s' created from exported C", name);
        }
    }
    if (!scr) {
        ESP_LOGW(TAG, "screen '%s' unavailable (not exported / no runtime XML); placeholder shown", name);
        scr = create_placeholder_screen(name);
    }
    ui_after_load(name, scr);
    return scr;
}

lv_obj_t *ui_nav_go(const char *name)
{
    if (!name) {
        return NULL;
    }
    lv_obj_t *scr = ui_load_screen(name);
    if (!scr) {
        return NULL;
    }
    lv_screen_load(scr);
    if (s_nav_depth == 0 || strcmp(s_nav_stack[s_nav_depth - 1], name) != 0) {
        if (s_nav_depth < UI_NAV_MAX) {
            strncpy(s_nav_stack[s_nav_depth], name, sizeof(s_nav_stack[0]) - 1);
            s_nav_stack[s_nav_depth][sizeof(s_nav_stack[0]) - 1] = '\0';
            s_nav_depth++;
        }
    }
    return scr;
}

void ui_nav_back(void)
{
    if (s_nav_depth <= 1) {
        return;
    }
    s_nav_depth--;
    const char *prev = s_nav_stack[s_nav_depth - 1];
    lv_obj_t *scr = ui_load_screen(prev);
    if (scr) {
        lv_screen_load(scr);
    }
}

lv_obj_t *ui_load_home(void)
{
    return ui_nav_go("home");
}

/* Edge-swipe back: swipe starting at the left/right screen edge returns to
 * the previous screen (settings) when this screen was opened from there.
 * Mid-screen swipes still belong to tabviews/sliders. */
static void ui_back_gesture_cb(lv_event_t *e)
{
    lv_indev_t *indev = lv_indev_active();
    if (!indev) return;
    lv_dir_t dir = lv_indev_get_gesture_dir(indev);
    lv_point_t p;
    lv_indev_get_point(indev, &p);
    lv_obj_t *scr = lv_screen_active();
    int32_t sw = scr ? lv_obj_get_width(scr) : 720;
    bool edge = (dir == LV_DIR_RIGHT && p.x <= 28) || (dir == LV_DIR_LEFT && p.x >= sw - 28);
    if (!edge) return;
    if (s_nav_depth >= 2 && strcmp(s_nav_stack[s_nav_depth - 2], "settings") == 0) {
        ui_nav_back();
    }
}

static void wire_back_gesture(lv_obj_t *scr)
{
    lv_obj_add_event_cb(scr, ui_back_gesture_cb, LV_EVENT_GESTURE, NULL);
}

/* ---- lv_xml_register_event_cb shim (see lv_xml_compat.h) ------------------ */
typedef struct {
    const char *name;
    lv_event_cb_t cb;
} ui_xml_cb_entry_t;

static ui_xml_cb_entry_t s_xml_cbs[64];
static int s_xml_cb_count;

void lv_xml_register_event_cb(void *scope, const char *name, lv_event_cb_t cb)
{
    (void)scope;
    if (!name || !cb) {
        return;
    }
    for (int i = 0; i < s_xml_cb_count; i++) {
        if (strcmp(s_xml_cbs[i].name, name) == 0) {
            s_xml_cbs[i].cb = cb; /* re-registration replaces */
            return;
        }
    }
    if (s_xml_cb_count < (int)(sizeof(s_xml_cbs) / sizeof(s_xml_cbs[0]))) {
        s_xml_cbs[s_xml_cb_count].name = name;
        s_xml_cbs[s_xml_cb_count].cb = cb;
        s_xml_cb_count++;
    }
}

/* ---- Callback registration (must run before any screen is created) ------- */
void ui_runtime_register_all(void)
{
#if CONFIG_UI_RUNTIME_XML
    /* XML definitions + globals live in the littlefs "storage" partition,
     * mounted at /littlefs (LV_FS letter 'A' in sdkconfig). */
    lv_xml_load_all_from_path("A:/");
#endif

    lv_xml_register_event_cb(NULL, "cc_slider_init", cc_slider_init);
    lv_xml_register_event_cb(NULL, "csi_canvas_init", csi_canvas_init);
    lv_xml_register_event_cb(NULL, "eq_init", eq_init);
    lv_xml_register_event_cb(NULL, "heat_grid_init", heat_grid_init);
    lv_xml_register_event_cb(NULL, "scope_canvas_init", scope_canvas_init);
    lv_xml_register_event_cb(NULL, "wifi_speed_canvas_init", wifi_speed_canvas_init);
    lv_xml_register_event_cb(NULL, "ui_theme_screen_loaded", ui_theme_screen_loaded);
    lv_xml_register_event_cb(NULL, "ui_toggle_theme_cb", ui_toggle_theme_cb);
    lv_xml_register_event_cb(NULL, "settings_init_cb", settings_init_cb);
    lv_xml_register_event_cb(NULL, "settings_back_cb", settings_back_cb);
    lv_xml_register_event_cb(NULL, "settings_open_wifi_cb", settings_open_wifi_cb);
    lv_xml_register_event_cb(NULL, "settings_open_bt_cb", settings_open_bt_cb);
    lv_xml_register_event_cb(NULL, "settings_open_display_cb", settings_open_display_cb);
    lv_xml_register_event_cb(NULL, "settings_open_sound_cb", settings_open_sound_cb);
    lv_xml_register_event_cb(NULL, "settings_open_battery_cb", settings_open_battery_cb);
    lv_xml_register_event_cb(NULL, "settings_open_pinout_cb", settings_open_pinout_cb);
    lv_xml_register_event_cb(NULL, "settings_open_about_cb", settings_open_about_cb);
    lv_xml_register_event_cb(NULL, "cal_init_cb", cal_init_cb);
    lv_xml_register_event_cb(NULL, "cal_back_cb", cal_back_cb);
    lv_xml_register_event_cb(NULL, "cal_prev_cb", cal_prev_cb);
    lv_xml_register_event_cb(NULL, "cal_next_cb", cal_next_cb);
    lv_xml_register_event_cb(NULL, "cal_today_cb", cal_today_cb);
    lv_xml_register_event_cb(NULL, "cal_toggle_cb", cal_toggle_cb);
    lv_xml_register_event_cb(NULL, "cal_day_cb", cal_day_cb);
    lv_xml_register_event_cb(NULL, "cal_week_row_cb", cal_week_row_cb);
    lv_xml_register_event_cb(NULL, "cal_add_cb", cal_add_cb);

    scope_register_callbacks(); /* scope_pin_clicked_event */
    ui_fragments_register();    /* radar_refresh_event + header_pin_clicked_event */

    /* Strong reference so the keepalive TU (and the exported screens it
     * references) is pulled out of the component archive: the s_screens
     * table below uses weak refs, which do not pull archive members. */
    extern void * const ui_screen_keepalive[];
    if (ui_screen_keepalive[0] == NULL) {
        ESP_LOGW(TAG, "screen keepalive TU empty");
    }

    ESP_LOGI(TAG, "UI callbacks registered");
}
