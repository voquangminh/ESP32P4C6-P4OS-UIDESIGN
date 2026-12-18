/* Custom C for the mydesign LVGL Pro project.
 * Keep event callbacks used by <event_cb callback="..."> here: LVGL Pro
 * compiles this project-level file into the editor preview (Ctrl+B). */

#include <lvgl.h>
#include <string.h>
#include <math.h>
#include <stdio.h>


/* ==== Control Center slider fills: canvas easing smoothly to the knob point ==== */

static lv_obj_t * cc_root_of(lv_obj_t * obj)
{
    if (!obj) return NULL;
    while (lv_obj_get_parent(obj)) obj = lv_obj_get_parent(obj);
    return obj;
}

/* ==== Global Dark/Light theme: palette, recursive re-theme, visibility guard ==== */

static bool g_is_light_theme = false;

typedef struct {
    uint32_t bg;          /* screen background */
    uint32_t panel;       /* card/panel background */
    uint32_t alt;         /* raised card / canvas background */
    uint32_t border;      /* borders & dividers */
    uint32_t grid;        /* canvas grid lines */
    uint32_t grid_bright; /* scope vertical grid lines (brighter than grid) */
    uint32_t template;    /* waveform template guides */
    uint32_t text;        /* primary text */
    uint32_t muted;       /* secondary text */
    uint32_t accent;      /* cyan primary */
    uint32_t blue;        /* secondary blue */
    uint32_t amber;       /* amber waveform */
    uint32_t amber_btn;   /* amber button fill */
    uint32_t mint;        /* mint waveform / button */
    uint32_t teal;        /* EQ treble */
    uint32_t dot;         /* node dot on accent */
    uint32_t dot_amber;   /* node dot on amber */
    uint32_t good;
    uint32_t warn;
    uint32_t bad;
    uint32_t shadow;      /* neutral soft button shadow */
} ui_palette_t;

static const ui_palette_t ui_pal_dark = {
    0x07131d, 0x0b1726, 0x14212e, 0x263852, 0x1d2c42, 0x3d5a80, 0x2b5876,
    0xe8f2f8, 0x8ea4b8, 0x54dfff, 0x3b82f6, 0xffc16e, 0xffc16e, 0x75e3b0, 0x2dd4bf,
    0xbffbff, 0xffe9bd, 0x06d6a0, 0xe9c46a, 0xe63946, 0x02060a
};
static const ui_palette_t ui_pal_light = {
    0xf3f7fa, 0xffffff, 0xf8fafc, 0xdbe4ee, 0xe2e8f0, 0xcbd5e1, 0xcbd5e1,
    0x0f172a, 0x475569, 0x0284c7, 0x2563eb, 0xea580c, 0xd97706, 0x059669, 0x0f766e,
    0x0369a1, 0xea580c, 0x059669, 0xd97706, 0xdc2626, 0x94a3b8
};
static const ui_palette_t * ui_pal(void) { return g_is_light_theme ? &ui_pal_light : &ui_pal_dark; }

typedef struct { uint32_t dark; uint32_t light; } ui_color_pair_t;
enum { UI_MAP_GENERIC = 0, UI_MAP_LINE = 1, UI_MAP_TEXT = 2 };

static const ui_color_pair_t ui_pairs_generic[] = {
    {0x07131d,0xf3f7fa},{0x0b1726,0xffffff},{0x14212e,0xf8fafc},{0x263852,0xdbe4ee},
    {0x54dfff,0x0284c7},{0x3b82f6,0x2563eb},{0xffc16e,0xd97706},{0x75e3b0,0x059669},
    {0x2dd4bf,0x0f766e},{0x06d6a0,0x059669},{0xe9c46a,0xd97706},{0xe63946,0xdc2626},
    {0x02060a,0x94a3b8},{0x3d5a80,0xcbd5e1},{0xbffbff,0x0369a1},{0xffe9bd,0xea580c},
    {0xd5d5c9,0xe2e8f0},{0x303a3a,0x64748b},{0x10251e,0xe9f2ec},{0x1b3b30,0x15803d},
    {0x334c6e,0x94a3b8},{0x697a6c,0x94a3b8},{0xc5b680,0xb45309},{0x718476,0x64748b},
    {0xf07178,0xdc2626},{0xf5a6d8,0xdb2777},{0xb49aff,0x7c3aed},{0xe2d6a4,0xd97706},
    {0x65d9ff,0x0284c7},{0x0277b8,0x0284c7},{0x1d2c42,0xe2e8f0},{0x2b5876,0xcbd5e1},
};
static const ui_color_pair_t ui_pairs_line[] = {
    {0x54dfff,0x0284c7},{0x3b82f6,0x2563eb},{0xffc16e,0xea580c},{0x75e3b0,0x059669},
    {0x2dd4bf,0x0f766e},{0x06d6a0,0x059669},{0xe9c46a,0xd97706},{0xe63946,0xdc2626},
    {0x2b5876,0xcbd5e1},{0x263852,0xe2e8f0},{0x1d2c42,0xe2e8f0},{0x3d5a80,0xcbd5e1},
};
static const ui_color_pair_t ui_pairs_text[] = {
    {0xe8f2f8,0x0f172a},{0x8ea4b8,0x475569},{0xaabad0,0x475569},{0x54dfff,0x0284c7},
    {0x3b82f6,0x2563eb},{0xffc16e,0xd97706},{0x75e3b0,0x059669},{0x2dd4bf,0x0f766e},
    {0x06d6a0,0x059669},{0xe9c46a,0xd97706},{0xe63946,0xdc2626},{0x07131d,0x0f172a},
    {0x0b1726,0x0f172a},{0x14212e,0x0f172a},{0x263852,0x94a3b8},{0xd8dfdc,0x475569},
    {0xb9d7bd,0x14532d},{0xf5a6d8,0xdb2777},{0xb49aff,0x7c3aed},{0xf07178,0xdc2626},
    {0x65d9ff,0x0284c7},
};

static uint32_t ui_map_color(uint32_t c, int kind)
{
    const ui_color_pair_t * tab = ui_pairs_generic;
    uint32_t tab_n = sizeof(ui_pairs_generic) / sizeof(ui_pairs_generic[0]);
    if (kind == UI_MAP_LINE) { tab = ui_pairs_line; tab_n = sizeof(ui_pairs_line) / sizeof(ui_pairs_line[0]); }
    else if (kind == UI_MAP_TEXT) { tab = ui_pairs_text; tab_n = sizeof(ui_pairs_text) / sizeof(ui_pairs_text[0]); }
    for (uint32_t i = 0; i < tab_n; i++) {
        if (g_is_light_theme) { if (tab[i].dark == c) return tab[i].light; }
        else                  { if (tab[i].light == c) return tab[i].dark; }
    }
    return c;
}

static bool ui_is_saturated_button_bg(uint32_t mapped_bg)
{
    return mapped_bg == 0x0284c7 || mapped_bg == 0xd97706 || mapped_bg == 0x059669 || mapped_bg == 0x15803d;
}

static uint32_t ui_color_rgb(lv_color_t c)
{
    lv_color32_t c32 = lv_color_to_32(c, LV_OPA_COVER);
    return ((uint32_t)c32.red << 16) | ((uint32_t)c32.green << 8) | (uint32_t)c32.blue;
}
static void ui_apply_theme_rec(lv_obj_t * obj)
{
    if (!obj || !lv_obj_is_valid(obj)) return;

    if (lv_obj_get_style_bg_opa(obj, 0) > 0) {
        uint32_t cur = ui_color_rgb(lv_obj_get_style_bg_color(obj, 0));
        uint32_t mapped = ui_map_color(cur, UI_MAP_GENERIC);
        if (mapped != cur) lv_obj_set_style_bg_color(obj, lv_color_hex(mapped), 0);
    }
    if (lv_obj_get_style_border_width(obj, 0) > 0) {
        uint32_t cur = ui_color_rgb(lv_obj_get_style_border_color(obj, 0));
        uint32_t mapped = ui_map_color(cur, UI_MAP_GENERIC);
        if (mapped != cur) lv_obj_set_style_border_color(obj, lv_color_hex(mapped), 0);
    }
    if (lv_obj_get_style_shadow_width(obj, 0) > 0) {
        uint32_t cur = ui_color_rgb(lv_obj_get_style_shadow_color(obj, 0));
        uint32_t mapped = ui_map_color(cur, UI_MAP_GENERIC);
        if (mapped != cur) lv_obj_set_style_shadow_color(obj, lv_color_hex(mapped), 0);
        if (g_is_light_theme && cur == 0x02060au) lv_obj_set_style_shadow_opa(obj, 65, 0);
        if (!g_is_light_theme && cur == 0x94a3b8u) lv_obj_set_style_shadow_opa(obj, 140, 0);
    }
    if (lv_obj_check_type(obj, &lv_label_class) || lv_obj_check_type(obj, &lv_button_class)) {
        uint32_t cur = ui_color_rgb(lv_obj_get_style_text_color(obj, 0));
        uint32_t mapped;
        lv_obj_t * parent = lv_obj_get_parent(obj);
        if (g_is_light_theme && parent && lv_obj_is_valid(parent) &&
            ui_is_saturated_button_bg(ui_map_color(ui_color_rgb(lv_obj_get_style_bg_color(parent, 0)), UI_MAP_GENERIC))) {
            mapped = 0xffffff; /* white text on saturated light-mode buttons */
        } else {
            mapped = ui_map_color(cur, UI_MAP_TEXT);
        }
        if (mapped != cur) lv_obj_set_style_text_color(obj, lv_color_hex(mapped), 0);
    }
    if (lv_obj_check_type(obj, &lv_line_class)) {
        uint32_t cur = ui_color_rgb(lv_obj_get_style_line_color(obj, 0));
        uint32_t mapped = ui_map_color(cur, UI_MAP_LINE);
        if (mapped != cur) lv_obj_set_style_line_color(obj, lv_color_hex(mapped), 0);
    }
    if (lv_obj_check_type(obj, &lv_bar_class) || lv_obj_check_type(obj, &lv_slider_class)) {
        uint32_t cur = ui_color_rgb(lv_obj_get_style_bg_color(obj, LV_PART_INDICATOR));
        uint32_t mapped = ui_map_color(cur, UI_MAP_GENERIC);
        if (mapped != cur) lv_obj_set_style_bg_color(obj, lv_color_hex(mapped), LV_PART_INDICATOR);
    }

    uint32_t cnt = lv_obj_get_child_count(obj);
    for (uint32_t i = 0; i < cnt; i++) ui_apply_theme_rec(lv_obj_get_child(obj, i));
}

void ui_apply_theme(lv_obj_t * root)
{
    if (!root || !lv_obj_is_valid(root)) return;
    ui_apply_theme_rec(root);
}

/* Hitbox safety net: inside every lv_button (and app-tile style clickable
 * cards), strip CLICKABLE/SCROLLABLE from all non-interactive descendants so
 * taps anywhere on the card reach the parent (zero dead zones, also for
 * dynamically created items). Adds a unified pressed feedback style
 * (opa 180 + translate_y 2) to every button. Called on every screen load
 * from ui_theme_screen_loaded. */
static lv_style_t ui_press_style;
static bool ui_press_style_inited = false;

static bool ui_is_interactive_obj(lv_obj_t * obj)
{
    return lv_obj_check_type(obj, &lv_button_class) || lv_obj_check_type(obj, &lv_switch_class) ||
           lv_obj_check_type(obj, &lv_slider_class);
}

static void ui_fix_hitboxes_rec(lv_obj_t * obj, bool in_root)
{
    if (!obj || !lv_obj_is_valid(obj)) return;
    bool is_btn = lv_obj_check_type(obj, &lv_button_class);
    const char * nm = lv_obj_get_name(obj);
    bool is_card = is_btn || (nm && strncmp(nm, "app_", 4) == 0);
    if (in_root && !ui_is_interactive_obj(obj)) {
        lv_obj_remove_flag(obj, LV_OBJ_FLAG_CLICKABLE);
        lv_obj_remove_flag(obj, LV_OBJ_FLAG_SCROLLABLE);
    }
    if (is_btn) lv_obj_add_style(obj, &ui_press_style, LV_STATE_PRESSED);
    bool child_root = in_root || is_card;
    if (lv_obj_check_type(obj, &lv_switch_class) || lv_obj_check_type(obj, &lv_slider_class)) child_root = false;
    uint32_t cnt = lv_obj_get_child_count(obj);
    for (uint32_t i = 0; i < cnt; i++) ui_fix_hitboxes_rec(lv_obj_get_child(obj, i), child_root);
}

/* Static icon resolver: XML can't reference our MDI image assets directly
 * (src needs an image ref registered in the LVGL Pro project), so images are
 * declared src-less with name="img_<file-stem>" and resolved here at runtime. */
extern const lv_image_dsc_t * ui_icon_lookup(const char * name);

static void ui_apply_static_icons_rec(lv_obj_t * obj)
{
    if (!obj || !lv_obj_is_valid(obj)) return;
    if (lv_obj_check_type(obj, &lv_image_class)) {
        const char * nm = lv_obj_get_name(obj);
        if (nm && strncmp(nm, "img_", 4) == 0) {
            char file[48];
            snprintf(file, sizeof(file), "%s.png", nm + 4);
            const lv_image_dsc_t * dsc = ui_icon_lookup(file);
            if (dsc) lv_image_set_src(obj, dsc);
        }
    }
    uint32_t cnt = lv_obj_get_child_count(obj);
    for (uint32_t i = 0; i < cnt; i++) ui_apply_static_icons_rec(lv_obj_get_child(obj, i));
}

void ui_apply_static_icons(lv_obj_t * root)
{
    if (!root || !lv_obj_is_valid(root)) return;
    ui_apply_static_icons_rec(root);
}

void ui_fix_button_hitboxes(lv_obj_t * root)
{
    if (!root || !lv_obj_is_valid(root)) return;
    if (!ui_press_style_inited) {
        lv_style_init(&ui_press_style);
        lv_style_set_opa(&ui_press_style, 180);
        lv_style_set_translate_y(&ui_press_style, 2);
        ui_press_style_inited = true;
    }
    ui_fix_hitboxes_rec(root, false);
}

/* <event_cb callback="ui_theme_screen_loaded" trigger="screen_loaded" /> at the end of every screen's view */
void ui_theme_screen_loaded(lv_event_t * e)
{
    lv_obj_t * root = cc_root_of(lv_event_get_target(e));
    if (!root) root = lv_screen_active();
    ui_apply_theme(root);
    ui_fix_button_hitboxes(root);
    ui_apply_static_icons(root);
    lv_obj_t * bl = root ? lv_obj_find_by_name(root, "lbl_cc_theme") : NULL;
    if (bl) lv_label_set_text(bl, g_is_light_theme ? "Dark" : "Light");
}

/* <event_cb callback="ui_toggle_theme_cb" trigger="clicked" /> on btn_cc_theme in control_center.xml */
void ui_toggle_theme_cb(lv_event_t * e)
{
    (void)e;
    g_is_light_theme = !g_is_light_theme;
    lv_obj_t * root = lv_screen_active();
    ui_apply_theme(root);
    lv_obj_t * bl = root ? lv_obj_find_by_name(root, "lbl_cc_theme") : NULL;
    if (bl) lv_label_set_text(bl, g_is_light_theme ? "Dark" : "Light");
    lv_obj_t * sw = root ? lv_obj_find_by_name(root, "sw_settings_theme") : NULL;
    if (sw) {
        if (g_is_light_theme) lv_obj_add_state(sw, LV_STATE_CHECKED);
        else lv_obj_clear_state(sw, LV_STATE_CHECKED);
    }
}

static bool ui_obj_effectively_hidden(lv_obj_t * obj)
{
    while (obj) {
        if (!lv_obj_is_valid(obj)) return true;
        if (lv_obj_has_flag(obj, LV_OBJ_FLAG_HIDDEN)) return true;
        obj = lv_obj_get_parent(obj);
    }
    return false;
}

/* ==== Settings screen: live subtitles, theme-switch sync, row navigation ==== */
/* Navigation lives in firmware ui_runtime.c; weak so the Editor preview build
 * (which has no ui_nav_go) still links — calls become no-ops there. */
extern void ui_nav_go(const char * name) __attribute__((weak));
extern void ui_nav_back(void) __attribute__((weak));

static void settings_nav(const char * name) { if (ui_nav_go) ui_nav_go(name); }

void settings_open_wifi_cb(lv_event_t * e)    { (void)e; settings_nav("wifi"); }
void settings_open_bt_cb(lv_event_t * e)      { (void)e; settings_nav("bluetooth"); }
void settings_open_display_cb(lv_event_t * e) { (void)e; settings_nav("display_ui"); }
void settings_open_sound_cb(lv_event_t * e)   { (void)e; settings_nav("sound"); }
void settings_open_battery_cb(lv_event_t * e) { (void)e; settings_nav("battery"); }
void settings_open_pinout_cb(lv_event_t * e)  { (void)e; settings_nav("pinout"); }
void settings_open_about_cb(lv_event_t * e)   { (void)e; settings_nav("about"); }

void settings_back_cb(lv_event_t * e)
{
    (void)e;
    if (ui_nav_back) ui_nav_back();
}

/* <event_cb callback="settings_init_cb" trigger="{true}" /> at the end of settings.xml's view */
void settings_init_cb(lv_event_t * e)
{
    lv_obj_t * root = cc_root_of(lv_event_get_target(e));
    if (!root) root = lv_screen_active();
    if (!root) return;

    lv_obj_t * l;
    if ((l = lv_obj_find_by_name(root, "lbl_set_wifi_sub"))) lv_label_set_text(l, "Home_WiFi_5G • Connected");
    if ((l = lv_obj_find_by_name(root, "lbl_set_bt_sub"))) lv_label_set_text(l, "On • 2 Devices");
    if ((l = lv_obj_find_by_name(root, "lbl_set_bat_sub"))) lv_label_set_text(l, "85% • Eco & Charging");

    lv_obj_t * sw = lv_obj_find_by_name(root, "sw_settings_theme");
    if (sw) {
        if (g_is_light_theme) lv_obj_add_state(sw, LV_STATE_CHECKED);
        else lv_obj_clear_state(sw, LV_STATE_CHECKED);
    }
}

typedef struct {
    lv_obj_t * canvas;
    lv_obj_t * slider;
    uint8_t * buf;
    int32_t w;
    int32_t h;
    int32_t minv;
    int32_t maxv;
    float disp; /* displayed value; eases toward the slider value every tick */
} cc_fill_canvas_t;

static cc_fill_canvas_t cc_fills[2];
static lv_timer_t * cc_fill_timer = NULL;

static void cc_fill_draw(cc_fill_canvas_t * f)
{
    if (!f->canvas || !f->buf || !f->slider) return;

    lv_canvas_fill_bg(f->canvas, lv_color_hex(ui_pal()->panel), LV_OPA_COVER);

    lv_layer_t layer;
    lv_canvas_init_layer(f->canvas, &layer);

    int32_t range = f->maxv - f->minv;
    int32_t px = 0;
    if (range > 0) {
        float frac = (f->disp - (float)f->minv) / (float)range;
        if (frac < 0.0f) frac = 0.0f;
        if (frac > 1.0f) frac = 1.0f;
        px = (int32_t)(frac * (float)f->w + 0.5f);
    }
    if (px > 0) {
        lv_area_t a = { 0, 0, px - 1, f->h - 1 };
        lv_draw_rect_dsc_t dsc;
        lv_draw_rect_dsc_init(&dsc);
        dsc.base.layer = &layer;
        dsc.bg_color = lv_color_hex(ui_pal()->accent);
        dsc.bg_opa = LV_OPA_COVER;
        dsc.radius = 7;
        lv_draw_rect(&layer, &dsc, &a);
    }

    lv_canvas_finish_layer(f->canvas, &layer);
}

static void cc_fill_tick_cb(lv_timer_t * timer)
{
    (void)timer;
    for (int i = 0; i < 2; i++) {
        cc_fill_canvas_t * f = &cc_fills[i];
        if (!f->canvas || !f->slider) continue;
        if (!lv_obj_is_valid(f->canvas) || !lv_obj_is_valid(f->slider)) continue;
        if (ui_obj_effectively_hidden(f->canvas)) continue; /* CC closed: skip draw/ease */
        float target = (float)lv_slider_get_value(f->slider);
        float diff = target - f->disp;
        if (diff > -0.05f && diff < 0.05f) {
            if (diff == 0.0f) continue;
            f->disp = target;
        } else {
            f->disp += diff * 0.22f; /* smooth exponential approach to the new point */
        }
        cc_fill_draw(f);
    }
}

/* <event_cb callback="cc_slider_init" trigger="{true}" /> at the end of control_center.xml's view */
void cc_slider_init(lv_event_t * e)
{
    lv_obj_t * root = cc_root_of(lv_event_get_target(e));
    if (!root) root = lv_screen_active();
    if (!root) return;

    static const char * const slider_names[2] = { "cc_slider_bright", "cc_slider_vol" };
    static const char * const canvas_names[2] = { "canvas_cc_bright", "canvas_cc_vol" };
    static const char * const fb_names[2] = { "ccfb_bright", "ccfb_vol" };
    for (int i = 0; i < 2; i++) {
        cc_fill_canvas_t * f = &cc_fills[i];
        f->slider = lv_obj_find_by_name(root, slider_names[i]);
        f->canvas = lv_obj_find_by_name(root, canvas_names[i]);
        if (!f->slider || !f->canvas) continue;

        lv_obj_update_layout(f->canvas);
        f->w = lv_obj_get_width(f->canvas);
        f->h = lv_obj_get_height(f->canvas);
        if (f->w < 16) f->w = 450;
        if (f->h < 16) f->h = 14;
        f->minv = lv_slider_get_min_value(f->slider);
        f->maxv = lv_slider_get_max_value(f->slider);
        f->disp = (float)lv_slider_get_value(f->slider);
        if (!f->buf) {
            f->buf = (uint8_t *)lv_malloc((size_t)f->w * (size_t)f->h * 2);
        }
        if (f->buf) lv_canvas_set_buffer(f->canvas, f->buf, f->w, f->h, LV_COLOR_FORMAT_RGB565);
        {
            lv_obj_t * fb = lv_obj_find_by_name(root, fb_names[i]);
            if (fb) lv_obj_add_flag(fb, LV_OBJ_FLAG_HIDDEN);
        }
        cc_fill_draw(f);
    }

    if (cc_fill_timer) lv_timer_delete(cc_fill_timer);
    cc_fill_timer = lv_timer_create(cc_fill_tick_cb, 16, NULL);
}

/* ==== Pin Scope charts: realtime square waves scrolling right-to-left (shift mode) ==== */

static uint32_t scope_tick = 0;
static bool scope_paused_demo = false;
static lv_timer_t * scope_timer = NULL;
static lv_obj_t * scope_root = NULL;

static lv_obj_t * scope_find(lv_obj_t * parent, const char * name)
{
    if (!parent || !name) return NULL;
    const char * n = lv_obj_get_name(parent);
    if (n && strcmp(n, name) == 0) return parent;
    uint32_t cnt = lv_obj_get_child_count(parent);
    for (uint32_t i = 0; i < cnt; i++) {
        lv_obj_t * f = scope_find(lv_obj_get_child(parent, i), name);
        if (f) return f;
    }
    return NULL;
}

/* ==== Wi-Fi Speed canvas: sequential left-to-right point-by-point sweep ==== */

typedef struct {
    lv_obj_t * canvas;
    uint8_t * buf;
    int32_t w;
    int32_t h;
    float dl[40]; /* Download Mbps, generated in 25..95 */
    float ul[40]; /* Upload Mbps, generated in 10..65 */
    int step_count; /* points generated/drawn so far this sweep, 1..40 (leading dot = step_count-1) */
} wifi_speed_t;

static wifi_speed_t wifi_speed;
static lv_timer_t * wifi_speed_timer = NULL;
static lv_obj_t * wifi_speed_root = NULL;
static bool wifi_speed_seeded = false;

static void wifi_speed_seed(void)
{
    if (wifi_speed_seeded) return;
    static const uint8_t dl0[40] = {
        45, 62, 38, 75, 82, 28, 70, 85, 40, 42, 78, 84, 55, 30, 68, 72, 25, 58, 32, 64,
        25, 55, 42, 76, 35, 60, 80, 72, 30, 58, 45, 32, 64, 87, 25, 54, 67, 87, 65, 86
    };
    static const uint8_t ul0[40] = {
        30, 48, 52, 40, 60, 45, 50, 62, 55, 38, 65, 65, 62, 45, 50, 58, 40, 46, 48, 52,
        35, 45, 50, 60, 48, 52, 65, 65, 45, 50, 55, 30, 65, 65, 25, 58, 32, 64, 10, 55
    };
    for (int j = 0; j < 40; j++) {
        wifi_speed.dl[j] = (float)dl0[j];
        wifi_speed.ul[j] = (float)ul0[j];
    }
    wifi_speed.step_count = 1;
    wifi_speed_seeded = true;
}

static void wifi_speed_sync_labels(void)
{
    if (!wifi_speed_root) return;
    int lead = wifi_speed.step_count - 1; /* leading dot index */
    if (lead < 0) lead = 0;
    if (lead > 39) lead = 39;
    lv_obj_t * dlbl = scope_find(wifi_speed_root, "lbl_download_val");
    if (dlbl) lv_label_set_text_fmt(dlbl, "%.1f Mbps", (double)wifi_speed.dl[lead]);
    lv_obj_t * ulbl = scope_find(wifi_speed_root, "lbl_upload_val");
    if (ulbl) lv_label_set_text_fmt(ulbl, "%.1f Mbps", (double)wifi_speed.ul[lead]);
}

static void wifi_speed_draw(wifi_speed_t * sc)
{
    if (!sc->canvas || !sc->buf || sc->w <= 0 || sc->h <= 0) return;

    lv_canvas_fill_bg(sc->canvas, lv_color_hex(ui_pal()->alt), LV_OPA_COVER);

    lv_layer_t layer;
    lv_canvas_init_layer(sc->canvas, &layer);

    const int32_t pad_x = 12;
    const int32_t top_y = 10;
    const int32_t bottom_y = sc->h - 12;
    float span = (float)(bottom_y - top_y);
    if (span < 20.0f) span = 20.0f;

    /* Layer 1: grid (4 horizontal at 20/40/60/80 Mbps + baseline, 6 vertical) */
    {
        lv_draw_line_dsc_t gd;
        lv_draw_line_dsc_init(&gd);
        gd.base.layer = &layer;
        gd.color = lv_color_hex(ui_pal()->grid);
        gd.width = 1;
        gd.opa = LV_OPA_COVER;
        for (int i = 0; i <= 4; i++) {
            int32_t y = bottom_y - (int32_t)((float)i * 20.0f * span / 100.0f);
            gd.p1.x = pad_x; gd.p1.y = y;
            gd.p2.x = sc->w - pad_x - 1; gd.p2.y = y;
            lv_draw_line(&layer, &gd);
        }
        for (int i = 1; i <= 6; i++) {
            int32_t x = pad_x + (sc->w - 2 * pad_x) * i / 7;
            gd.p1.x = x; gd.p1.y = top_y;
            gd.p2.x = x; gd.p2.y = bottom_y;
            lv_draw_line(&layer, &gd);
        }
    }

    /* Layers 2+3: progressive left-to-right drawing — only points 0..step_count-1
       are drawn (point_cnt = step_count); right of the leading dot stays blank */
    lv_point_precise_t dl_pts[40];
    lv_point_precise_t ul_pts[40];
    for (int s = 0; s < 2; s++) {
        lv_point_precise_t * pts = (s == 0) ? dl_pts : ul_pts;
        const float * vals = (s == 0) ? sc->dl : sc->ul;
        for (int j = 0; j < 40; j++) {
            float x = (float)pad_x + (float)j * (float)(sc->w - 2 * pad_x) / 39.0f;
            float y = (float)bottom_y - vals[j] * span / 100.0f;
            pts[j].x = (lv_value_precise_t)x;
            pts[j].y = (lv_value_precise_t)y;
        }
        lv_draw_line_dsc_t dsc;
        lv_draw_line_dsc_init(&dsc);
        dsc.base.layer = &layer;
        dsc.color = lv_color_hex(s == 0 ? ui_pal()->accent : ui_pal()->amber);
        dsc.width = 3;
        dsc.opa = LV_OPA_COVER;
        dsc.round_start = true;
        dsc.round_end = true;
        dsc.points = pts;
        dsc.point_cnt = (uint32_t)sc->step_count; /* NOT all 40: stop at the leading dot */
        dsc.p1.x = pts[0].x; dsc.p1.y = pts[0].y;
        dsc.p2.x = pts[sc->step_count - 1].x; dsc.p2.y = pts[sc->step_count - 1].y;
        if (sc->step_count > 1) lv_draw_line(&layer, &dsc);

        for (int j = 0; j < sc->step_count - 1; j++) { /* small dots on already-drawn vertices */
            int32_t cx = (int32_t)pts[j].x;
            int32_t cy = (int32_t)pts[j].y;
            lv_area_t da = { cx - 3, cy - 3, cx + 3, cy + 3 };
            lv_draw_rect_dsc_t dd;
            lv_draw_rect_dsc_init(&dd);
            dd.base.layer = &layer;
            dd.bg_color = lv_color_hex(s == 0 ? ui_pal()->accent : ui_pal()->amber);
            dd.bg_opa = 220;
            dd.radius = 3;
            lv_draw_rect(&layer, &dd, &da);
        }
    }

    /* Leading dot at the tip (step_count-1): glowing ring + radius-5 core, both series */
    {
        const lv_point_precise_t * apts[2] = { dl_pts, ul_pts };
        const uint32_t series_col[2] = { ui_pal()->accent, ui_pal()->amber };
        const uint32_t core_col[2] = { ui_pal()->dot, ui_pal()->dot_amber };
        for (int s = 0; s < 2; s++) {
            int32_t cx = (int32_t)apts[s][sc->step_count - 1].x;
            int32_t cy = (int32_t)apts[s][sc->step_count - 1].y;
            int32_t glow_r = 9;
            int32_t core_r = 5;
            lv_draw_rect_dsc_t dd;
            lv_draw_rect_dsc_init(&dd);
            dd.base.layer = &layer;
            dd.bg_color = lv_color_hex(series_col[s]);
            dd.bg_opa = 60;
            dd.radius = (uint8_t)glow_r;
            lv_area_t ga = { cx - glow_r, cy - glow_r, cx + glow_r, cy + glow_r };
            lv_draw_rect(&layer, &dd, &ga);
            dd.bg_color = lv_color_hex(core_col[s]);
            dd.bg_opa = 240;
            dd.radius = (uint8_t)core_r;
            lv_area_t ca = { cx - core_r, cy - core_r, cx + core_r, cy + core_r };
            lv_draw_rect(&layer, &dd, &ca);
        }
    }

    lv_canvas_finish_layer(sc->canvas, &layer);
}

static void wifi_speed_tick_cb(lv_timer_t * timer)
{
    (void)timer;
    if (!wifi_speed_root || !lv_obj_is_valid(wifi_speed_root)) wifi_speed_root = lv_screen_active();
    if (!wifi_speed_root || !lv_obj_is_valid(wifi_speed_root)) return;
    if (!wifi_speed.canvas || !lv_obj_is_valid(wifi_speed.canvas)) {
        wifi_speed.canvas = scope_find(wifi_speed_root, "canvas_wifi_speed");
        if (!wifi_speed.canvas) return;
        if (wifi_speed.buf) lv_canvas_set_buffer(wifi_speed.canvas, wifi_speed.buf, wifi_speed.w, wifi_speed.h, LV_COLOR_FORMAT_RGB565);
    }

    if (ui_obj_effectively_hidden(wifi_speed.canvas)) return; /* inactive/hidden screen: skip tick */
    if (wifi_speed.step_count >= 40) wifi_speed.step_count = 1; /* sweep complete: wipe + restart */
    {
        int idx = wifi_speed.step_count - 1; /* generate the next sample at the leading dot */
        wifi_speed.dl[idx] = (float)lv_rand(25, 95);
        wifi_speed.ul[idx] = (float)lv_rand(10, 65);
    }
    wifi_speed_draw(&wifi_speed); /* draws only 0..step_count-1, blank to the right */
    wifi_speed_sync_labels();     /* labels match the leading dot exactly */
    wifi_speed.step_count++;
}

/* <event_cb callback="wifi_speed_canvas_init" trigger="{true}" /> at the end of wifi.xml's view,
   and on btn_status_refresh ("clicked") */
void wifi_speed_canvas_init(lv_event_t * e)
{
    lv_obj_t * root = cc_root_of(lv_event_get_target(e));
    if (!root) root = lv_screen_active();
    if (!root) return;
    wifi_speed_root = root;

    wifi_speed_seed();
    wifi_speed.step_count = 1; /* fresh left-to-right sweep (also on btn_status_refresh click) */

    wifi_speed.canvas = scope_find(root, "canvas_wifi_speed");
    if (!wifi_speed.canvas) return;

    lv_obj_update_layout(wifi_speed.canvas);
    wifi_speed.w = lv_obj_get_width(wifi_speed.canvas);
    wifi_speed.h = lv_obj_get_height(wifi_speed.canvas);
    if (wifi_speed.w < 16) wifi_speed.w = 656;
    if (wifi_speed.h < 16) wifi_speed.h = 470;
    if (!wifi_speed.buf) {
        wifi_speed.buf = (uint8_t *)lv_malloc((size_t)wifi_speed.w * (size_t)wifi_speed.h * 2);
    }
    if (wifi_speed.buf) lv_canvas_set_buffer(wifi_speed.canvas, wifi_speed.buf, wifi_speed.w, wifi_speed.h, LV_COLOR_FORMAT_RGB565);
    {
        lv_obj_t * fb = scope_find(root, "wififb_speed");
        if (fb) lv_obj_add_flag(fb, LV_OBJ_FLAG_HIDDEN);
    }
    if (wifi_speed.buf) wifi_speed_draw(&wifi_speed);
    wifi_speed_sync_labels();

    if (wifi_speed_timer) lv_timer_delete(wifi_speed_timer);
    wifi_speed_timer = lv_timer_create(wifi_speed_tick_cb, 60, NULL);
}


static int32_t scope_level(int ch, uint32_t s)
{
    switch (ch) {
    case 0: { /* CH1 I2C SDA: idle HIGH, START pull-down, 4 data bits, ACK low, idle */
        uint32_t p = s % 120;
        if (p < 10) return 1;
        if (p < 20) return 0;
        if (p < 60) return (((p - 20) / 10) & 1u) ? 0 : 1;
        if (p < 70) return 0;
        return 1;
    }
    case 1: /* CH2 steady 400kHz-style clock, period 16 samples */
        return ((s % 16) < 8) ? 1 : 0;
    case 2: { /* CH3 SPI MOSI bursts then idle LOW */
        uint32_t cyc = s % 160;
        if (cyc >= 96) return 0;
        return (int)(((s / 4u) * 2654435761u >> 28) & 1u);
    }
    default: /* CH4 SPI MISO periodic response pulses, period 48 width 24 */
        return ((s % 48) < 24) ? 1 : 0;
    }
}

typedef struct {
    lv_obj_t * canvas;
    lv_obj_t * state_lbl;
    uint8_t * buf;
    int32_t w;
    int32_t h;
    int last_level;
} scope_canvas_t;

static scope_canvas_t scope_canvas[4];
static const uint32_t scope_canvas_colors[4] = { 0x54dfff, 0x3b82f6, 0xffc16e, 0x75e3b0 };
static const uint32_t scope_canvas_colors_l[4] = { 0x0284c7, 0x2563eb, 0xea580c, 0x059669 };

static void scope_canvas_draw_one(scope_canvas_t * sc, int ch)
{
    if (!sc->canvas || !sc->buf || sc->w <= 0 || sc->h <= 0) return;
    if (ui_obj_effectively_hidden(sc->canvas)) return; /* hidden tab: pause drawing */

    lv_canvas_fill_bg(sc->canvas, lv_color_hex(ui_pal()->alt), LV_OPA_COVER);

    lv_layer_t layer;
    lv_canvas_init_layer(sc->canvas, &layer);

    /* Layer 1: static grid (center line + vertical divisions) */
    {
        lv_draw_line_dsc_t gd;
        lv_draw_line_dsc_init(&gd);
        gd.base.layer = &layer;
        gd.color = lv_color_hex(ui_pal()->grid);
        gd.width = 2;
        gd.opa = LV_OPA_COVER;
        gd.p1.x = 0; gd.p1.y = sc->h / 2;
        gd.p2.x = sc->w - 1; gd.p2.y = sc->h / 2;
        lv_draw_line(&layer, &gd);
        int32_t step = sc->w / 8;
        if (step < 1) step = 1;
        gd.color = lv_color_hex(ui_pal()->grid_bright); /* verticals brighter/thicker than center line so they stay visible */
        gd.width = 3;
        for (int32_t x = step; x < sc->w; x += step) {
            gd.p1.x = x; gd.p1.y = 4;
            gd.p2.x = x; gd.p2.y = sc->h - 5;
            lv_draw_line(&layer, &gd);
        }
    }

    /* Layer 2 (dim template, fixed phase) + Layer 3 (live scrolling wave) */
    lv_point_precise_t pts[720];
    for (int pass = 0; pass < 2; pass++) {
        int cnt = 0;
        int prev_level = -1;
        int32_t prev_y = 0;
        for (int32_t x = 0; x < sc->w; x += 2) {
            uint32_t idx = (uint32_t)(x / 2);
            uint32_t sample = (pass == 0) ? idx : idx + scope_tick * 2;
            int level = scope_level(ch, sample);
            int32_t y = level ? 10 : sc->h - 11;
            if (prev_level >= 0 && level != prev_level && cnt < 719) {
                pts[cnt].x = (lv_value_precise_t)x;
                pts[cnt].y = (lv_value_precise_t)prev_y;
                cnt++;
            }
            if (cnt < 720) {
                pts[cnt].x = (lv_value_precise_t)x;
                pts[cnt].y = (lv_value_precise_t)y;
                cnt++;
            }
            prev_level = level;
            prev_y = y;
        }
        if (cnt < 2) continue;

        lv_draw_line_dsc_t dsc;
        lv_draw_line_dsc_init(&dsc);
        dsc.base.layer = &layer;
        dsc.color = lv_color_hex(pass == 0 ? ui_pal()->template : (g_is_light_theme ? scope_canvas_colors_l[ch] : scope_canvas_colors[ch]));
        dsc.width = 2;
        dsc.opa = (lv_opa_t)(pass == 0 ? 90 : LV_OPA_COVER);
        dsc.round_start = true;
        dsc.round_end = true;
        dsc.points = pts;
        dsc.point_cnt = (uint32_t)cnt;
        dsc.p1.x = pts[0].x;
        dsc.p1.y = pts[0].y;
        dsc.p2.x = pts[cnt - 1].x;
        dsc.p2.y = pts[cnt - 1].y;
        lv_draw_line(&layer, &dsc);
    }

    lv_canvas_finish_layer(sc->canvas, &layer);

    /* state label from live level at the right edge */
    {
        uint32_t sample = (uint32_t)(sc->w / 2 - 1) + scope_tick * 2;
        int level = scope_level(ch, sample);
        if (level != sc->last_level) {
            sc->last_level = level;
            if (sc->state_lbl) lv_label_set_text(sc->state_lbl, level ? "3.3V HIGH" : "0V LOW");
        }
    }
}

static void scope_canvas_tick_cb(lv_timer_t * timer)
{
    (void)timer;
    if (!scope_root || !lv_obj_is_valid(scope_root)) scope_root = lv_screen_active();
    if (!scope_root || !lv_obj_is_valid(scope_root)) return;
    if (scope_paused_demo) return;

    scope_tick++;
    for (int ch = 0; ch < 4; ch++) scope_canvas_draw_one(&scope_canvas[ch], ch);
}

/* <event_cb callback="scope_canvas_init" trigger="{true}" /> at the end of pinout.xml's view,
   plus clicked on btn_scope_start */
void scope_canvas_init(lv_event_t * e)
{
    lv_obj_t * root = cc_root_of(lv_event_get_target(e));
    if (!root) root = lv_screen_active();
    if (!root) return;
    scope_root = root;
    scope_paused_demo = false;

    static const char * const canvas_names[4] = {
        "canvas_scope_ch1", "canvas_scope_ch2", "canvas_scope_ch3", "canvas_scope_ch4"
    };
    static const char * const state_names[4] = {
        "lbl_scope_ch1_state", "lbl_scope_ch2_state", "lbl_scope_ch3_state", "lbl_scope_ch4_state"
    };

    for (int ch = 0; ch < 4; ch++) {
        scope_canvas_t * sc = &scope_canvas[ch];
        sc->canvas = scope_find(root, canvas_names[ch]);
        sc->state_lbl = scope_find(root, state_names[ch]);
        sc->last_level = -1;
        if (!sc->canvas) continue;

        lv_obj_update_layout(sc->canvas);
        sc->w = lv_obj_get_width(sc->canvas);
        sc->h = lv_obj_get_height(sc->canvas);
        if (sc->w < 16) sc->w = 656;
        if (sc->h < 16) sc->h = 132;
        if (!sc->buf) {
            sc->buf = (uint8_t *)lv_malloc((size_t)sc->w * (size_t)sc->h * 2);
            }
            if (sc->buf) lv_canvas_set_buffer(sc->canvas, sc->buf, sc->w, sc->h, LV_COLOR_FORMAT_RGB565);
            {
                char fb_name[24];
                snprintf(fb_name, sizeof(fb_name), "scopefb_ch%d", ch + 1);
                lv_obj_t * fb = scope_find(root, fb_name);
                if (fb) lv_obj_add_flag(fb, LV_OBJ_FLAG_HIDDEN);
            }
        {
            char gr_name[24];
            snprintf(gr_name, sizeof(gr_name), "scopegrid_ch%d", ch + 1);
            lv_obj_t * gr = scope_find(root, gr_name);
            if (gr) lv_obj_add_flag(gr, LV_OBJ_FLAG_HIDDEN);
        }
        if (sc->buf) {
            lv_canvas_fill_bg(sc->canvas, lv_color_hex(ui_pal()->alt), LV_OPA_COVER);
            scope_canvas_draw_one(sc, ch);
        }
    }

    lv_obj_t * pl = scope_find(root, "lbl_scope_pause");
    if (pl) lv_label_set_text(pl, "Pause");

    if (scope_timer) lv_timer_delete(scope_timer);
    scope_timer = lv_timer_create(scope_canvas_tick_cb, 20, scope_root);
}

void scope_start_clicked(lv_event_t * e)
{
    scope_paused_demo = false;
    lv_obj_t * root = cc_root_of(lv_event_get_target(e));
    if (!root) root = lv_screen_active();
    lv_obj_t * lbl = root ? scope_find(root, "lbl_scope_pause") : NULL;
    if (lbl) lv_label_set_text(lbl, "Pause");
    if (!scope_timer) scope_canvas_init(e);
}

void scope_pause_clicked(lv_event_t * e)
{
    scope_paused_demo = !scope_paused_demo;
    lv_obj_t * root = cc_root_of(lv_event_get_target(e));
    if (!root) root = lv_screen_active();
    lv_obj_t * lbl = root ? scope_find(root, "lbl_scope_pause") : NULL;
    if (lbl) lv_label_set_text(lbl, scope_paused_demo ? "Resume" : "Pause");
}

void scope_clear_clicked(lv_event_t * e)
{
    lv_obj_t * root = cc_root_of(lv_event_get_target(e));
    if (!root) root = lv_screen_active();
    if (!root) return;

    static const char * const clear_names[4] = {
        "canvas_scope_ch1", "canvas_scope_ch2", "canvas_scope_ch3", "canvas_scope_ch4"
    };
    static const char * const clear_states[4] = {
        "lbl_scope_ch1_state", "lbl_scope_ch2_state", "lbl_scope_ch3_state", "lbl_scope_ch4_state"
    };

    scope_tick = 0;
    scope_paused_demo = false;
    lv_obj_t * pl = scope_find(root, "lbl_scope_pause");
    if (pl) lv_label_set_text(pl, "Pause");

    for (int ch = 0; ch < 4; ch++) {
        scope_canvas_t * sc = &scope_canvas[ch];
        if (!sc->canvas) sc->canvas = scope_find(root, clear_names[ch]);
        if (!sc->state_lbl) sc->state_lbl = scope_find(root, clear_states[ch]);
        sc->last_level = -1;
        if (sc->canvas && sc->buf) lv_canvas_fill_bg(sc->canvas, lv_color_hex(ui_pal()->alt), LV_OPA_COVER);
        if (sc->state_lbl) lv_label_set_text(sc->state_lbl, "0V LOW");
    }
}

/* ==== CSI Heat tab: interactive thermal grid (touch heat + cooling decay) ==== */

#define HEAT_COLS 52
#define HEAT_ROWS 20

static lv_obj_t * heat_boxes[HEAT_COLS][HEAT_ROWS];
static float heat_temp[HEAT_COLS][HEAT_ROWS];
static float heat_shown[HEAT_COLS][HEAT_ROWS];
static lv_obj_t * heat_container = NULL;
static lv_timer_t * heat_timer = NULL;
static uint32_t heat_tick = 0;

/* Thermal ramp: navy -> blue -> cyan -> green -> yellow -> orange -> red */
static const uint32_t heat_stops[7] = {
    0x000060, 0x0040ff, 0x00dcdc, 0x00dc3c, 0xffe600, 0xff8c00, 0xff2800
};

static lv_color_t heat_color(float t)
{
    if (t < 0.0f) t = 0.0f;
    if (t > 1.0f) t = 1.0f;
    float x = t * 6.0f;
    int seg = (int)x;
    if (seg > 5) seg = 5;
    float f = x - (float)seg;

    uint32_t c0 = heat_stops[seg];
    uint32_t c1 = heat_stops[seg + 1];
    int r = (int)(((c0 >> 16) & 0xff) + ((((c1 >> 16) & 0xff) - ((c0 >> 16) & 0xff)) * f));
    int g = (int)(((c0 >> 8) & 0xff) + ((((c1 >> 8) & 0xff) - ((c0 >> 8) & 0xff)) * f));
    int b = (int)(((c0 >> 0) & 0xff) + ((((c1 >> 0) & 0xff) - ((c0 >> 0) & 0xff)) * f));
    return lv_color_make((uint8_t)r, (uint8_t)g, (uint8_t)b);
}

static void heat_tick_cb(lv_timer_t * timer)
{
    (void)timer;
    if (!heat_container || ui_obj_effectively_hidden(heat_container)) return;
    heat_tick++;

    for (int c = 0; c < HEAT_COLS; c++) {
        for (int r = 0; r < HEAT_ROWS; r++) {
            float temp = heat_temp[c][r] * 0.94f;   /* cooling decay */
            if (temp < 0.001f) temp = 0.0f;
            heat_temp[c][r] = temp;

            /* faint ambient ripple over the cold baseline */
            float ambient = 0.07f + 0.05f * sinf((float)heat_tick * 0.05f + (float)(c + r) * 0.35f);
            float t = temp > ambient ? temp : ambient;
            if (t - heat_shown[c][r] < 0.02f && heat_shown[c][r] - t < 0.02f) continue;
            heat_shown[c][r] = t;

            lv_obj_t * box = heat_boxes[c][r];
            if (!box) continue;
            lv_obj_set_style_bg_color(box, heat_color(t), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(box, (lv_opa_t)(t * 255.0f), LV_PART_MAIN | LV_STATE_DEFAULT);
        }
    }
}

static void heat_touch_cb(lv_event_t * e)
{
    if (!heat_container) return;

    lv_indev_t * indev = lv_indev_active();
    if (!indev) return;

    lv_point_t p;
    lv_indev_get_point(indev, &p);
    lv_obj_transform_point(heat_container, &p, LV_OBJ_POINT_TRANSFORM_FLAG_INVERSE_RECURSIVE);

    lv_area_t coords;
    lv_obj_get_coords(heat_container, &coords);
    int32_t w = lv_area_get_width(&coords);
    int32_t h = lv_area_get_height(&coords);
    if (w <= 0 || h <= 0) return;

    /* point is now relative to the container's own coordinate frame */
    int col = (int)((int64_t)p.x * HEAT_COLS / w);
    int row = (int)((int64_t)p.y * HEAT_ROWS / h);
    if (col < 0 || col >= HEAT_COLS || row < 0 || row >= HEAT_ROWS) return;

    const int RAD = 4;
    for (int dc = -RAD; dc <= RAD; dc++) {
        for (int dr = -RAD; dr <= RAD; dr++) {
            int dist2 = dc * dc + dr * dr;
            if (dist2 > RAD * RAD) continue;
            int cc = col + dc;
            int rr = row + dr;
            if (cc < 0 || cc >= HEAT_COLS || rr < 0 || rr >= HEAT_ROWS) continue;
            float add = 1.0f - (float)dist2 / ((float)(RAD * RAD) * 1.4f);
            float nv = heat_temp[cc][rr] + add * 0.7f;
            heat_temp[cc][rr] = nv > 1.0f ? 1.0f : nv;
        }
    }
}

/* <event_cb callback="heat_grid_init" trigger="{true}" /> at the end of wifi.xml's view */
void heat_grid_init(lv_event_t * e)
{
    lv_obj_t * root = cc_root_of(lv_event_get_target(e));
    if (!root) root = lv_screen_active();
    if (!root) return;

    heat_container = lv_obj_find_by_name(root, "csi_waterfall_box");
    if (!heat_container) return;

    char buf[32];
    for (int c = 0; c < HEAT_COLS; c++) {
        for (int r = 0; r < HEAT_ROWS; r++) {
            snprintf(buf, sizeof(buf), "heat_box_%d_%d", c, r);
            heat_boxes[c][r] = lv_obj_find_by_name(root, buf);
            heat_temp[c][r] = 0.0f;
            heat_shown[c][r] = -1.0f;
        }
    }

    lv_obj_add_event_cb(heat_container, heat_touch_cb, LV_EVENT_PRESSED, NULL);
    lv_obj_add_event_cb(heat_container, heat_touch_cb, LV_EVENT_PRESSING, NULL);
    if (heat_timer) lv_timer_delete(heat_timer);
    heat_timer = lv_timer_create(heat_tick_cb, 33, NULL);
}

/* ==== Equalizer (sound.xml): smooth sine waves on lv_canvas, touch + slider tuning ==== */

#define EQ_W 656
#define EQ_H 120

static uint8_t eq_buf_spk[EQ_W * EQ_H * 2];
static uint8_t eq_buf_mic[EQ_W * EQ_H * 2];

typedef struct {
    lv_obj_t * canvas;
    lv_obj_t * sliders[3];
    lv_obj_t * vals[3];
    int32_t last_val[3];
    float phase[3];
    float freq_scale;
    int32_t last_x;
    uint8_t * buf;
} eq_sec_t;

static eq_sec_t eq_secs[2];
static lv_timer_t * eq_timer = NULL;

static const uint32_t eq_band_colors[3] = { 0x54dfff, 0x3b82f6, 0x2dd4bf }; /* Bass cyan, Mid blue, Treble teal */
static const uint32_t eq_band_colors_l[3] = { 0x0284c7, 0x2563eb, 0x0f766e };
static const float eq_band_lambda[3] = { 520.0f, 170.0f, 64.0f };
static const float eq_band_speed[3] = { 0.020f, 0.045f, 0.100f };

static void eq_draw_section(eq_sec_t * sec)
{
    if (!sec->canvas) return;

    lv_canvas_fill_bg(sec->canvas, lv_color_hex(ui_pal()->panel), LV_OPA_COVER);

    lv_layer_t layer;
    lv_canvas_init_layer(sec->canvas, &layer);

    /* static grid: center line + vertical divisions */
    {
        lv_draw_line_dsc_t gd;
        lv_draw_line_dsc_init(&gd);
        gd.base.layer = &layer;
        gd.color = lv_color_hex(ui_pal()->grid);
        gd.width = 1;
        gd.opa = LV_OPA_COVER;
        gd.p1.x = 0; gd.p1.y = EQ_H / 2;
        gd.p2.x = EQ_W - 1; gd.p2.y = EQ_H / 2;
        lv_draw_line(&layer, &gd);
        for (int x = 82; x < EQ_W; x += 82) {
            gd.p1.x = x; gd.p1.y = 4;
            gd.p2.x = x; gd.p2.y = EQ_H - 5;
            lv_draw_line(&layer, &gd);
        }
    }

    /* static sine wave templates (faint guides behind the animated bands) */
    {
        static const struct { float lambda; float phase; float amp; } tmpl[2] = {
            { 340.0f, 0.0f, 34.0f }, { 110.0f, 1.2f, 26.0f }
        };
        enum { TSTEP = 4, TNPTS = EQ_W / TSTEP + 1 };
        lv_point_precise_t tpts[TNPTS];
        for (int t_i = 0; t_i < 2; t_i++) {
            float tk = 6.2831853f / tmpl[t_i].lambda;
            for (int i = 0; i < TNPTS; i++) {
                float x = (float)(i * TSTEP);
                tpts[i].x = (lv_value_precise_t)x;
                tpts[i].y = (lv_value_precise_t)((float)(EQ_H / 2) + tmpl[t_i].amp * sinf(tk * x + tmpl[t_i].phase));
            }
            lv_draw_line_dsc_t td;
            lv_draw_line_dsc_init(&td);
            td.base.layer = &layer;
            td.color = lv_color_hex(ui_pal()->template);
            td.width = 2;
            td.opa = 90;
            td.round_start = true;
            td.round_end = true;
            td.points = tpts;
            td.point_cnt = TNPTS;
            td.p1.x = tpts[0].x;
            td.p1.y = tpts[0].y;
            td.p2.x = tpts[TNPTS - 1].x;
            td.p2.y = tpts[TNPTS - 1].y;
            lv_draw_line(&layer, &td);
        }
    }
    /* 3 overlapping smooth sine lines (one per band) */
    enum { STEP = 4, NPTS = EQ_W / STEP + 1 };
    lv_point_precise_t pts[NPTS];

    for (int b = 0; b < 3; b++) {
        int32_t v = sec->sliders[b] ? lv_slider_get_value(sec->sliders[b]) : (b == 0 ? 60 : 50);
        float amp = (float)v * 0.52f;
        float lambda = eq_band_lambda[b] / sec->freq_scale;
        float k = 6.2831853f / lambda;

        for (int i = 0; i < NPTS; i++) {
            float x = (float)(i * STEP);
            float y = (float)(EQ_H / 2) + amp * sinf(k * x + sec->phase[b]);
            pts[i].x = (lv_value_precise_t)x;
            pts[i].y = (lv_value_precise_t)y;
        }

        lv_draw_line_dsc_t dsc;
        lv_draw_line_dsc_init(&dsc);
        dsc.base.layer = &layer;
        dsc.color = lv_color_hex(g_is_light_theme ? eq_band_colors_l[b] : eq_band_colors[b]);
        dsc.width = 3;
        dsc.opa = LV_OPA_COVER;
        dsc.round_start = true;
        dsc.round_end = true;
        dsc.points = pts;
        dsc.point_cnt = NPTS;
        dsc.p1.x = pts[0].x;
        dsc.p1.y = pts[0].y;
        dsc.p2.x = pts[NPTS - 1].x;
        dsc.p2.y = pts[NPTS - 1].y;
        lv_draw_line(&layer, &dsc);
    }

    lv_canvas_finish_layer(sec->canvas, &layer);
}

static void eq_tick_cb(lv_timer_t * timer)
{
    (void)timer;

    for (int s = 0; s < 2; s++) {
        eq_sec_t * sec = &eq_secs[s];
        if (!sec->canvas || ui_obj_effectively_hidden(sec->canvas)) continue;
        for (int b = 0; b < 3; b++) {
            sec->phase[b] += eq_band_speed[b] * sec->freq_scale;
            if (sec->vals[b] && sec->sliders[b]) {
                int32_t v = lv_slider_get_value(sec->sliders[b]);
                if (v != sec->last_val[b]) {
                    sec->last_val[b] = v;
                    lv_label_set_text_fmt(sec->vals[b], "%d%%", (int)v);
                }
            }
        }
        eq_draw_section(sec);
    }
}

static void eq_touch_cb(lv_event_t * e)
{
    int idx = (int)(lv_uintptr_t)lv_event_get_user_data(e);
    if (idx < 0 || idx > 1) return;
    eq_sec_t * sec = &eq_secs[idx];
    if (!sec->canvas || !sec->sliders[1]) return;

    lv_indev_t * indev = lv_indev_active();
    if (!indev) return;

    lv_point_t p;
    lv_indev_get_point(indev, &p);
    lv_obj_transform_point(sec->canvas, &p, LV_OBJ_POINT_TRANSFORM_FLAG_INVERSE_RECURSIVE);

    /* vertical drag on the wave -> Mid amplitude; horizontal drag -> frequency */
    int32_t dy = p.y - EQ_H / 2;
    if (dy < 0) dy = -dy;
    int32_t val = dy * 100 / 55;
    if (val > 100) val = 100;
    lv_slider_set_value(sec->sliders[1], val, LV_ANIM_OFF);

    if (sec->last_x >= 0) {
        float fs = sec->freq_scale + (float)(p.x - sec->last_x) * 0.002f;
        if (fs < 0.4f) fs = 0.4f;
        if (fs > 2.5f) fs = 2.5f;
        sec->freq_scale = fs;
    }
    sec->last_x = p.x;
}

static void eq_setup_section(eq_sec_t * sec, lv_obj_t * root, const char * canvas_name,
                             const char * pfx, uint8_t * buf, int idx)
{
    char name[40];

    sec->buf = buf;
    sec->freq_scale = 1.0f;
    sec->last_x = -1;
    for (int b = 0; b < 3; b++) {
        sec->phase[b] = (float)b * 1.3f;
        sec->last_val[b] = -1;
    }

    sec->canvas = lv_obj_find_by_name(root, canvas_name);
    if (!sec->canvas) return;

    lv_canvas_set_buffer(sec->canvas, buf, EQ_W, EQ_H, LV_COLOR_FORMAT_RGB565);
    {
        char fb_name[40];
        snprintf(fb_name, sizeof(fb_name), "eq_fallback_%s", pfx);
        lv_obj_t * fb = lv_obj_find_by_name(root, fb_name);
        if (fb) lv_obj_add_flag(fb, LV_OBJ_FLAG_HIDDEN);
    }
    lv_canvas_fill_bg(sec->canvas, lv_color_hex(ui_pal()->panel), LV_OPA_COVER);
    lv_obj_add_event_cb(sec->canvas, eq_touch_cb, LV_EVENT_PRESSED, (void *)(lv_uintptr_t)idx);
    lv_obj_add_event_cb(sec->canvas, eq_touch_cb, LV_EVENT_PRESSING, (void *)(lv_uintptr_t)idx);

    static const char * const band_names[3] = { "bass", "mid", "treble" };
    for (int b = 0; b < 3; b++) {
        snprintf(name, sizeof(name), "eq_%s_%s", pfx, band_names[b]);
        sec->sliders[b] = lv_obj_find_by_name(root, name);
        snprintf(name, sizeof(name), "eq_%s_%s_val", pfx, band_names[b]);
        sec->vals[b] = lv_obj_find_by_name(root, name);
    }
}

/* <event_cb callback="eq_init" trigger="{true}" /> at the end of sound.xml's view */
void eq_init(lv_event_t * e)
{
    lv_obj_t * root = cc_root_of(lv_event_get_target(e));
    if (!root) root = lv_screen_active();
    if (!root) return;

    eq_setup_section(&eq_secs[0], root, "eq_canvas_spk", "spk", eq_buf_spk, 0);
    eq_setup_section(&eq_secs[1], root, "eq_canvas_mic", "mic", eq_buf_mic, 1);
    if (eq_timer) lv_timer_delete(eq_timer);
    eq_timer = lv_timer_create(eq_tick_cb, 16, NULL);
}

/* ==== CSI Orang canvases: rhythmic pulsing bars in place (no scrolling) ==== */

typedef struct {
    lv_obj_t * canvas;
    uint8_t * buf;
    int32_t w;
    int32_t h;
} csi_canvas_t;

static csi_canvas_t csi_canvases[2];
static lv_timer_t * csi_canvas_timer = NULL;
static lv_obj_t * csi_canvas_root = NULL;
static uint32_t csi_canvas_tick = 0;
static float csi_bar_h[48];
static float csi_bar_v[48];

static void csi_canvas_grid(lv_layer_t * layer, int32_t w, int32_t h)
{
    lv_draw_line_dsc_t gd;
    lv_draw_line_dsc_init(&gd);
    gd.base.layer = layer;
    gd.color = lv_color_hex(ui_pal()->grid);
    gd.width = 1;
    gd.opa = LV_OPA_COVER;

    for (int i = 1; i < 4; i++) {
        int32_t y = h * i / 4;
        gd.p1.x = 0; gd.p1.y = y;
        gd.p2.x = w - 1; gd.p2.y = y;
        lv_draw_line(layer, &gd);
    }
    int32_t step = w / 8;
    if (step < 1) step = 1;
    for (int32_t x = step; x < w; x += step) {
        gd.p1.x = x; gd.p1.y = 0;
        gd.p2.x = x; gd.p2.y = h - 1;
        lv_draw_line(layer, &gd);
    }
}

static void csi_canvas_bars(lv_layer_t * layer, int32_t w, int32_t h, int bars,
                            const float * vals, uint32_t color, lv_opa_t opa)
{
    float bw = (float)w / (float)bars;     const int32_t bottom_y = h - 6;   /* fixed baseline: every bar ends here, never moves */     const int32_t min_h = 6;     int32_t max_h = h - 14;     if (max_h < min_h) max_h = min_h;
    for (int i = 0; i < bars; i++) {
        float bh = (float)min_h + vals[i] * (float)(max_h - min_h);
        lv_area_t a;
        a.x1 = (int32_t)(i * bw + 2);
        a.x2 = (int32_t)((i + 1) * bw - 3);
        a.y2 = bottom_y;
        a.y1 = bottom_y - (int32_t)bh;
        if (a.x2 <= a.x1) continue;

        lv_draw_rect_dsc_t dsc;
        lv_draw_rect_dsc_init(&dsc);
        dsc.base.layer = layer;
        dsc.bg_color = lv_color_hex(color);
        dsc.bg_opa = opa;
        dsc.radius = 3;
        lv_draw_rect(layer, &dsc, &a);
    }
}

static float csi_gauss(float x, float c, float s)
{
    float d = (x - c) / s;
    return expf(-d * d);
}

static void csi_draw_motion(csi_canvas_t * sc)
{
    if (!sc->canvas || !sc->buf) return;
    lv_canvas_fill_bg(sc->canvas, lv_color_hex(ui_pal()->alt), LV_OPA_COVER);

    lv_layer_t layer;
    lv_canvas_init_layer(sc->canvas, &layer);
    csi_canvas_grid(&layer, sc->w, sc->h);

    const int BARS = 48;
    float env[BARS];
    float tmpl[BARS];
    for (int i = 0; i < BARS; i++) {
        float nx = ((float)i + 0.5f) / (float)BARS;
        float e = csi_gauss(nx, 0.25f, 0.10f) + 0.9f * csi_gauss(nx, 0.72f, 0.13f);
        if (e > 1.0f) e = 1.0f;
        env[i] = e;
        tmpl[i] = e * 0.92f;
    }

    /* faint static dual-peak silhouette template */
    csi_canvas_bars(&layer, sc->w, sc->h, BARS, tmpl, ui_pal()->template, 80);

    /* dashed threshold reference line at value 0.7 */
    {
        lv_draw_line_dsc_t td;
        lv_draw_line_dsc_init(&td);
        td.base.layer = &layer;
        td.color = lv_color_hex(ui_pal()->amber);
        td.width = 2;
        td.opa = 200;
        int32_t ty = 22;
        for (int32_t x = 0; x < sc->w - 8; x += 14) {
            td.p1.x = x; td.p1.y = ty;
            td.p2.x = x + 8; td.p2.y = ty;
            lv_draw_line(&layer, &td);
        }
    }

    /* Live bars: fixed-base smooth traveling waves (steady ripple + two gliding swells) */
    {
        float tsec = (float)csi_canvas_tick * 0.02f;
        for (int i = 0; i < BARS; i++) {
            float fi = (float)i;
            float ripple = 0.14f + 0.10f * sinf(6.2831853f * fi / 24.0f - 6.2831853f * tsec / 2.4f);
            float s1 = 0.5f + 0.5f * sinf(6.2831853f * fi / 34.0f - 6.2831853f * tsec / 1.6f);
            float s2 = 0.5f + 0.5f * sinf(6.2831853f * fi / 22.0f - 6.2831853f * tsec / 1.1f + 1.7f);
            float v01 = ripple + 0.38f * s1 * s1 + 0.30f * s2 * s2;
            if (v01 < 0.08f) v01 = 0.08f;
            if (v01 > 1.0f) v01 = 1.0f;
            csi_bar_h[i] = v01;
        }
    }
    csi_canvas_bars(&layer, sc->w, sc->h, BARS, csi_bar_h, ui_pal()->accent, LV_OPA_COVER);

    lv_canvas_finish_layer(sc->canvas, &layer);
}

static void csi_draw_breath(csi_canvas_t * sc)
{
    if (!sc->canvas || !sc->buf) return;
    lv_canvas_fill_bg(sc->canvas, lv_color_hex(ui_pal()->alt), LV_OPA_COVER);

    lv_layer_t layer;
    lv_canvas_init_layer(sc->canvas, &layer);
    csi_canvas_grid(&layer, sc->w, sc->h);

    const int BARS = 40;
    float env[BARS];
    float tmpl[BARS];
    float live[BARS];
    float phase = 6.2831853f * (float)csi_canvas_tick / 182.0f; /* 16.5/min at 20ms ticks */
    for (int i = 0; i < BARS; i++) {
        float nx = ((float)i + 0.5f) / (float)BARS;
        float e = csi_gauss(nx, 0.5f, 0.17f);
        env[i] = e;
        tmpl[i] = e * 0.85f;
        float breath = 0.72f + 0.28f * sinf(6.2831853f * (float)i / 18.0f - phase);
        live[i] = e * breath;
    }

    csi_canvas_bars(&layer, sc->w, sc->h, BARS, tmpl, ui_pal()->template, 80);
    csi_canvas_bars(&layer, sc->w, sc->h, BARS, live, ui_pal()->mint, LV_OPA_COVER);

    lv_canvas_finish_layer(sc->canvas, &layer);
}

static void csi_draw_phase(csi_canvas_t * sc);

static csi_canvas_t csi_phase_canvas;
static void csi_canvas_tick_cb(lv_timer_t * timer)
{
    (void)timer;
    if (!csi_canvas_root || !lv_obj_is_valid(csi_canvas_root)) csi_canvas_root = lv_screen_active();
    if (!csi_canvas_root || !lv_obj_is_valid(csi_canvas_root)) return;

    csi_canvas_tick++;
    if (csi_canvases[0].canvas && !ui_obj_effectively_hidden(csi_canvases[0].canvas)) csi_draw_motion(&csi_canvases[0]);
    if (csi_canvases[1].canvas && !ui_obj_effectively_hidden(csi_canvases[1].canvas)) csi_draw_breath(&csi_canvases[1]);
    if (csi_phase_canvas.canvas && !ui_obj_effectively_hidden(csi_phase_canvas.canvas)) csi_draw_phase(&csi_phase_canvas);

    lv_obj_t * lbl = scope_find(csi_canvas_root, "lbl_csi_bpm");
    if (lbl) {
        float phase = 6.2831853f * (float)csi_canvas_tick / 182.0f;
        lv_label_set_text_fmt(lbl, "%.1f /m", 16.25 + 2.25 * sinf(phase));
    }
        lv_obj_t * slbl = scope_find(csi_canvas_root, "lbl_csi_score");         if (slbl) {             float peak = 0.0f;             for (int i = 0; i < 48; i++) if (csi_bar_h[i] > peak) peak = csi_bar_h[i];             float score = 0.1f + 0.9f * peak;             if (score > 1.0f) score = 1.0f;             lv_label_set_text_fmt(slbl, "x%.1f", score);         }
}


static void csi_draw_phase(csi_canvas_t * sc)
{
    if (!sc->canvas || !sc->buf || sc->w <= 0 || sc->h <= 0) return;

    lv_canvas_fill_bg(sc->canvas, lv_color_hex(ui_pal()->alt), LV_OPA_COVER);

    lv_layer_t layer;
    lv_canvas_init_layer(sc->canvas, &layer);

    float tsec = (float)csi_canvas_tick * 0.02f;
    /* Elastic rubber band: spatial frequency 0.35x..1.65x, amplitude coupled inversely
       (stretched wide = taut tall 42% of height; compressed tight = relaxed 24%). */
    float tension = sinf(tsec * 2.2f);
    float stretch = 1.0f + 0.65f * tension;
    float amp_frac = 0.33f - 0.09f * tension;
    float center_y = (float)sc->h * 0.5f;
    float amp_avg = (float)sc->h * amp_frac;
    float scroll = (float)csi_canvas_tick * 0.25f; /* subcarriers advance per tick */

    /* grid: horizontal center line (0 rad) + vertical divisions */
    {
        lv_draw_line_dsc_t gd;
        lv_draw_line_dsc_init(&gd);
        gd.base.layer = &layer;
        gd.color = lv_color_hex(ui_pal()->grid);
        gd.width = 1;
        gd.opa = LV_OPA_COVER;
        gd.p1.x = 0; gd.p1.y = (int32_t)center_y;
        gd.p2.x = sc->w - 1; gd.p2.y = (int32_t)center_y;
        lv_draw_line(&layer, &gd);
        int32_t step = sc->w / 8;
        if (step < 1) step = 1;
        for (int32_t x = step; x < sc->w; x += step) {
            gd.p1.x = x; gd.p1.y = 0;
            gd.p2.x = x; gd.p2.y = sc->h - 1;
            lv_draw_line(&layer, &gd);
        }
    }

    /* Passes: 0 = static template, 1 = phNow (silver, leads), 2 = phAvg (cyan, nodes).
       Each pass is a continuous polyline through exactly the 52 subcarrier points. */
    lv_point_precise_t pts[52];
    float spacing = (float)sc->w / 52.0f;
    for (int pass = 0; pass < 3; pass++) {
        float amp = (pass == 0) ? amp_avg * 0.8f : (pass == 1 ? amp_avg * 1.08f : amp_avg);
        float freq = (pass == 0) ? 1.0f : stretch;
        float lead = (pass == 1) ? 0.8f : 0.0f;
        float off = (pass == 0) ? 0.0f : scroll;
        for (int j = 0; j < 52; j++) {
            float u = off + (float)j + lead;
            float anchor = (pass == 0) ? 0.0f : (0.9f * tension * sinf(3.1415927f * (float)j / 51.0f));
            float y = center_y + amp * sinf(6.2831853f * (u + anchor) * freq / 26.0f);
            if (pass == 1) y += 3.0f * sinf(6.2831853f * u * 3.0f + tsec * 9.0f);
            pts[j].x = (lv_value_precise_t)(((float)j + 0.5f) * spacing);
            pts[j].y = (lv_value_precise_t)y;
        }

        lv_draw_line_dsc_t dsc;
        lv_draw_line_dsc_init(&dsc);
        dsc.base.layer = &layer;
        dsc.color = lv_color_hex(pass == 0 ? ui_pal()->template : (pass == 1 ? ui_pal()->muted : ui_pal()->accent));
        dsc.width = (int16_t)(pass == 2 ? 3 : 2);
        dsc.opa = (lv_opa_t)(pass == 0 ? 80 : LV_OPA_COVER);
        dsc.round_start = true;
        dsc.round_end = true;
        dsc.points = pts;
        dsc.point_cnt = 52;
        dsc.p1.x = pts[0].x; dsc.p1.y = pts[0].y;
        dsc.p2.x = pts[51].x; dsc.p2.y = pts[51].y;
        lv_draw_line(&layer, &dsc);
    }

    /* glowing node dots on top of the phAvg vertices (pts still holds phAvg) */
    for (int j = 0; j < 52; j++) {
        int32_t cx = (int32_t)pts[j].x;
        int32_t cy = (int32_t)pts[j].y;
        lv_area_t da = { cx - 3, cy - 3, cx + 3, cy + 3 };
        lv_draw_rect_dsc_t dd;
        lv_draw_rect_dsc_init(&dd);
        dd.base.layer = &layer;
        dd.bg_color = lv_color_hex(ui_pal()->dot);
        dd.bg_opa = 230;
        dd.radius = 3;
        lv_draw_rect(&layer, &dd, &da);
    }

    lv_canvas_finish_layer(sc->canvas, &layer);
}


/* <event_cb callback="csi_canvas_init" trigger="screen_loaded" /> at the end of wifi.xml's view */
void csi_canvas_init(lv_event_t * e)
{
    lv_obj_t * root = cc_root_of(lv_event_get_target(e));
    if (!root) root = lv_screen_active();
    if (!root) return;
    csi_canvas_root = root;

    static const char * const names[2] = { "canvas_csi_motion", "canvas_csi_breath" };
    for (int i = 0; i < 2; i++) {
        csi_canvas_t * sc = &csi_canvases[i];
        sc->canvas = scope_find(root, names[i]);
        if (!sc->canvas) continue;

        lv_obj_update_layout(sc->canvas);
        sc->w = lv_obj_get_width(sc->canvas);
        sc->h = lv_obj_get_height(sc->canvas);
        if (sc->w < 16) sc->w = 656;
        if (sc->h < 16) sc->h = (i == 0) ? 150 : 96;
        if (!sc->buf) {
            sc->buf = (uint8_t *)lv_malloc((size_t)sc->w * (size_t)sc->h * 2);
        }
            if (sc->buf) lv_canvas_set_buffer(sc->canvas, sc->buf, sc->w, sc->h, LV_COLOR_FORMAT_RGB565);
        if (sc->buf) lv_canvas_fill_bg(sc->canvas, lv_color_hex(ui_pal()->alt), LV_OPA_COVER);
        {
            static const char * const fb_names[2] = { "csi_fb_motion", "csi_fb_breath" };
            lv_obj_t * fb = scope_find(root, fb_names[i]);
            if (fb) lv_obj_add_flag(fb, LV_OBJ_FLAG_HIDDEN);
        }
    }

    csi_phase_canvas.canvas = scope_find(root, "canvas_csi_phase");     if (csi_phase_canvas.canvas) {         lv_obj_update_layout(csi_phase_canvas.canvas);         csi_phase_canvas.w = lv_obj_get_width(csi_phase_canvas.canvas);         csi_phase_canvas.h = lv_obj_get_height(csi_phase_canvas.canvas);         if (csi_phase_canvas.w < 16) csi_phase_canvas.w = 656;         if (csi_phase_canvas.h < 16) csi_phase_canvas.h = 470;         if (!csi_phase_canvas.buf) {             csi_phase_canvas.buf = (uint8_t *)lv_malloc((size_t)csi_phase_canvas.w * (size_t)csi_phase_canvas.h * 2); }             if (csi_phase_canvas.buf) lv_canvas_set_buffer(csi_phase_canvas.canvas, csi_phase_canvas.buf, csi_phase_canvas.w, csi_phase_canvas.h, LV_COLOR_FORMAT_RGB565);                           { lv_obj_t * fb = scope_find(root, "fasefb_phase"); if (fb) lv_obj_add_flag(fb, LV_OBJ_FLAG_HIDDEN); } if (csi_phase_canvas.buf) csi_draw_phase(&csi_phase_canvas);     }
    if (csi_canvases[0].canvas) csi_draw_motion(&csi_canvases[0]);
    if (csi_canvases[1].canvas) csi_draw_breath(&csi_canvases[1]);

    if (csi_canvas_timer) lv_timer_delete(csi_canvas_timer);
    csi_canvas_timer = lv_timer_create(csi_canvas_tick_cb, 20, csi_canvas_root);
}
