/**
 * @file myuidesign_gen.c
 */

/*********************
 *      INCLUDES
 *********************/

#include "myuidesign.h"

#if defined(LV_USE_XML) && LV_USE_XML
#endif /* LV_USE_XML */

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/

static void check_font(lv_font_t ** font, const char * name);

/**********************
 *  STATIC VARIABLES
 **********************/

static uint32_t myuidesign_target = MYUIDESIGN_COMPILE_TARGET;

/*----------------
 * Translations
 *----------------*/

/**********************
 *  GLOBAL VARIABLES
 **********************/

/*--------------------
 *  Permanent screens
 *-------------------*/

/*----------------
 * Fonts
 *----------------*/



/*----------------
 * Images
 *----------------*/

/* Targets: any */
const void * arrow_left = NULL;
extern const void * arrow_left_data;
const void * battery_high = NULL;
extern const void * battery_high_data;
const void * battery_high_28 = NULL;
extern const void * battery_high_28_data;
const void * bell_off = NULL;
extern const void * bell_off_data;
const void * bluetooth = NULL;
extern const void * bluetooth_data;
const void * bluetooth_28 = NULL;
extern const void * bluetooth_28_data;
const void * brightness_6 = NULL;
extern const void * brightness_6_data;
const void * calculator = NULL;
extern const void * calculator_data;
const void * calendar = NULL;
extern const void * calendar_data;
const void * camera = NULL;
extern const void * camera_data;
const void * cog = NULL;
extern const void * cog_data;
const void * folder = NULL;
extern const void * folder_data;
const void * information = NULL;
extern const void * information_data;
const void * monitor = NULL;
extern const void * monitor_data;
const void * monitor_28 = NULL;
extern const void * monitor_28_data;
const void * music = NULL;
extern const void * music_data;
const void * play = NULL;
extern const void * play_data;
const void * sine_wave = NULL;
extern const void * sine_wave_data;
const void * sine_wave_28 = NULL;
extern const void * sine_wave_28_data;
const void * stop = NULL;
extern const void * stop_data;
const void * theme_light_dark_28 = NULL;
extern const void * theme_light_dark_28_data;
const void * volume_high = NULL;
extern const void * volume_high_data;
const void * volume_high_28 = NULL;
extern const void * volume_high_28_data;
const void * weather_partly_cloudy = NULL;
extern const void * weather_partly_cloudy_data;
const void * wifi = NULL;
extern const void * wifi_data;
const void * wifi_28 = NULL;
extern const void * wifi_28_data;

/*----------------
 * Global styles
 *----------------*/

lv_style_t panel;
lv_style_t tab_sel;
lv_style_t row;
lv_style_t bar;
lv_style_t cell;
lv_style_t muted;

/*----------------
 * Subjects
 *----------------*/

lv_subject_t * eq_spk_bass_subj;
lv_subject_t * eq_spk_mid_subj;
lv_subject_t * eq_spk_treble_subj;
lv_subject_t * eq_mic_bass_subj;
lv_subject_t * eq_mic_mid_subj;
lv_subject_t * eq_mic_treble_subj;

/**********************
 *      MACROS
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

void myuidesign_init_gen(const char * asset_path)
{

    /*----------------
     * Fonts
     *----------------*/



    /*----------------
     * Images
     *----------------*/

    /* Targets: any */
    #if MYUIDESIGN_CHECK_COMPILE_TARGET(MYUIDESIGN_TARGET_ALL)
    if (myuidesign_check_target(MYUIDESIGN_TARGET_ALL)) {
        /* arrow_left */
        if (!arrow_left) {
            arrow_left = &arrow_left_data;
        }
        /* battery_high */
        if (!battery_high) {
            battery_high = &battery_high_data;
        }
        /* battery_high_28 */
        if (!battery_high_28) {
            battery_high_28 = &battery_high_28_data;
        }
        /* bell_off */
        if (!bell_off) {
            bell_off = &bell_off_data;
        }
        /* bluetooth */
        if (!bluetooth) {
            bluetooth = &bluetooth_data;
        }
        /* bluetooth_28 */
        if (!bluetooth_28) {
            bluetooth_28 = &bluetooth_28_data;
        }
        /* brightness_6 */
        if (!brightness_6) {
            brightness_6 = &brightness_6_data;
        }
        /* calculator */
        if (!calculator) {
            calculator = &calculator_data;
        }
        /* calendar */
        if (!calendar) {
            calendar = &calendar_data;
        }
        /* camera */
        if (!camera) {
            camera = &camera_data;
        }
        /* cog */
        if (!cog) {
            cog = &cog_data;
        }
        /* folder */
        if (!folder) {
            folder = &folder_data;
        }
        /* information */
        if (!information) {
            information = &information_data;
        }
        /* monitor */
        if (!monitor) {
            monitor = &monitor_data;
        }
        /* monitor_28 */
        if (!monitor_28) {
            monitor_28 = &monitor_28_data;
        }
        /* music */
        if (!music) {
            music = &music_data;
        }
        /* play */
        if (!play) {
            play = &play_data;
        }
        /* sine_wave */
        if (!sine_wave) {
            sine_wave = &sine_wave_data;
        }
        /* sine_wave_28 */
        if (!sine_wave_28) {
            sine_wave_28 = &sine_wave_28_data;
        }
        /* stop */
        if (!stop) {
            stop = &stop_data;
        }
        /* theme_light_dark_28 */
        if (!theme_light_dark_28) {
            theme_light_dark_28 = &theme_light_dark_28_data;
        }
        /* volume_high */
        if (!volume_high) {
            volume_high = &volume_high_data;
        }
        /* volume_high_28 */
        if (!volume_high_28) {
            volume_high_28 = &volume_high_28_data;
        }
        /* weather_partly_cloudy */
        if (!weather_partly_cloudy) {
            weather_partly_cloudy = &weather_partly_cloudy_data;
        }
        /* wifi */
        if (!wifi) {
            wifi = &wifi_data;
        }
        /* wifi_28 */
        if (!wifi_28) {
            wifi_28 = &wifi_28_data;
        }
    }
    #endif

    /*----------------
     * Global styles
     *----------------*/

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&panel);
        lv_style_init(&tab_sel);
        lv_style_init(&row);
        lv_style_init(&bar);
        lv_style_init(&cell);
        lv_style_init(&muted);

        lv_style_set_bg_color(&panel, lv_color_hex(0x0b1726));
        lv_style_set_bg_opa(&panel, 230);
        lv_style_set_border_color(&panel, lv_color_hex(0x263852));
        lv_style_set_border_width(&panel, 2);
        lv_style_set_radius(&panel, 12);
        lv_style_set_pad_all(&panel, 10);
        lv_style_set_text_color(&panel, lv_color_hex(0xe8f2f8));
        lv_style_set_bg_color(&tab_sel, lv_color_hex(0x54dfff));
        lv_style_set_text_color(&tab_sel, lv_color_hex(0x07131d));
        lv_style_set_bg_color(&row, lv_color_hex(0x14212e));
        lv_style_set_bg_opa(&row, 255);
        lv_style_set_border_color(&row, lv_color_hex(0x263852));
        lv_style_set_border_width(&row, 1);
        lv_style_set_radius(&row, 10);
        lv_style_set_pad_all(&row, 8);
        lv_style_set_bg_color(&bar, lv_color_hex(0x54dfff));
        lv_style_set_bg_opa(&bar, 255);
        lv_style_set_radius(&bar, 3);
        lv_style_set_bg_color(&cell, lv_color_hex(0x0b1726));
        lv_style_set_bg_opa(&cell, 255);
        lv_style_set_text_color(&muted, lv_color_hex(0xaabad0));

        style_inited = true;
    }

    /*----------------
     * Subjects
     *----------------*/
    eq_spk_bass_subj = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_min_value_int(eq_spk_bass_subj, 0);
    lv_subject_set_max_value_int(eq_spk_bass_subj, 100);
    lv_subject_set_int(eq_spk_bass_subj, 60);
    eq_spk_mid_subj = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_min_value_int(eq_spk_mid_subj, 0);
    lv_subject_set_max_value_int(eq_spk_mid_subj, 100);
    lv_subject_set_int(eq_spk_mid_subj, 50);
    eq_spk_treble_subj = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_min_value_int(eq_spk_treble_subj, 0);
    lv_subject_set_max_value_int(eq_spk_treble_subj, 100);
    lv_subject_set_int(eq_spk_treble_subj, 40);
    eq_mic_bass_subj = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_min_value_int(eq_mic_bass_subj, 0);
    lv_subject_set_max_value_int(eq_mic_bass_subj, 100);
    lv_subject_set_int(eq_mic_bass_subj, 50);
    eq_mic_mid_subj = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_min_value_int(eq_mic_mid_subj, 0);
    lv_subject_set_max_value_int(eq_mic_mid_subj, 100);
    lv_subject_set_int(eq_mic_mid_subj, 55);
    eq_mic_treble_subj = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_min_value_int(eq_mic_treble_subj, 0);
    lv_subject_set_max_value_int(eq_mic_treble_subj, 100);
    lv_subject_set_int(eq_mic_treble_subj, 45);

    /*----------------
     * Translations
     *----------------*/

#if defined(LV_USE_XML) && LV_USE_XML
    /* Register widgets */


    /* Register fonts */

    /* Register subjects */
    lv_xml_register_subject(NULL, "eq_spk_bass_subj", eq_spk_bass_subj);
    lv_xml_register_subject(NULL, "eq_spk_mid_subj", eq_spk_mid_subj);
    lv_xml_register_subject(NULL, "eq_spk_treble_subj", eq_spk_treble_subj);
    lv_xml_register_subject(NULL, "eq_mic_bass_subj", eq_mic_bass_subj);
    lv_xml_register_subject(NULL, "eq_mic_mid_subj", eq_mic_mid_subj);
    lv_xml_register_subject(NULL, "eq_mic_treble_subj", eq_mic_treble_subj);

    /* Register callbacks */
    lv_xml_register_event_cb(NULL, "header_pin_clicked_event", header_pin_clicked_event);
    lv_xml_register_event_cb(NULL, "pad_clicked_event", pad_clicked_event);
    lv_xml_register_event_cb(NULL, "scope_pin_clicked_event", scope_pin_clicked_event);
    lv_xml_register_event_cb(NULL, "ui_theme_screen_loaded", ui_theme_screen_loaded);
    lv_xml_register_event_cb(NULL, "cal_back_cb", cal_back_cb);
    lv_xml_register_event_cb(NULL, "cal_prev_cb", cal_prev_cb);
    lv_xml_register_event_cb(NULL, "cal_next_cb", cal_next_cb);
    lv_xml_register_event_cb(NULL, "cal_today_cb", cal_today_cb);
    lv_xml_register_event_cb(NULL, "cal_toggle_cb", cal_toggle_cb);
    lv_xml_register_event_cb(NULL, "cal_day_cb", cal_day_cb);
    lv_xml_register_event_cb(NULL, "cal_week_row_cb", cal_week_row_cb);
    lv_xml_register_event_cb(NULL, "cal_add_cb", cal_add_cb);
    lv_xml_register_event_cb(NULL, "cal_init_cb", cal_init_cb);
    lv_xml_register_event_cb(NULL, "ui_toggle_theme_cb", ui_toggle_theme_cb);
    lv_xml_register_event_cb(NULL, "cc_slider_init", cc_slider_init);
    lv_xml_register_event_cb(NULL, "scope_start_clicked", scope_start_clicked);
    lv_xml_register_event_cb(NULL, "scope_canvas_init", scope_canvas_init);
    lv_xml_register_event_cb(NULL, "scope_pause_clicked", scope_pause_clicked);
    lv_xml_register_event_cb(NULL, "scope_clear_clicked", scope_clear_clicked);
    lv_xml_register_event_cb(NULL, "settings_back_cb", settings_back_cb);
    lv_xml_register_event_cb(NULL, "settings_open_wifi_cb", settings_open_wifi_cb);
    lv_xml_register_event_cb(NULL, "settings_open_bt_cb", settings_open_bt_cb);
    lv_xml_register_event_cb(NULL, "settings_open_display_cb", settings_open_display_cb);
    lv_xml_register_event_cb(NULL, "settings_open_sound_cb", settings_open_sound_cb);
    lv_xml_register_event_cb(NULL, "settings_open_battery_cb", settings_open_battery_cb);
    lv_xml_register_event_cb(NULL, "settings_open_pinout_cb", settings_open_pinout_cb);
    lv_xml_register_event_cb(NULL, "settings_open_about_cb", settings_open_about_cb);
    lv_xml_register_event_cb(NULL, "settings_init_cb", settings_init_cb);
    lv_xml_register_event_cb(NULL, "eq_init", eq_init);
    lv_xml_register_event_cb(NULL, "radar_refresh_event", radar_refresh_event);
    lv_xml_register_event_cb(NULL, "wifi_speed_canvas_init", wifi_speed_canvas_init);
    lv_xml_register_event_cb(NULL, "csi_canvas_init", csi_canvas_init);
    lv_xml_register_event_cb(NULL, "heat_grid_init", heat_grid_init);

    /* Register easing callbacks */

    /* Register images */
    lv_xml_register_image(NULL, "arrow_left", arrow_left);
    lv_xml_register_image(NULL, "battery_high", battery_high);
    lv_xml_register_image(NULL, "battery_high_28", battery_high_28);
    lv_xml_register_image(NULL, "bell_off", bell_off);
    lv_xml_register_image(NULL, "bluetooth", bluetooth);
    lv_xml_register_image(NULL, "bluetooth_28", bluetooth_28);
    lv_xml_register_image(NULL, "brightness_6", brightness_6);
    lv_xml_register_image(NULL, "calculator", calculator);
    lv_xml_register_image(NULL, "calendar", calendar);
    lv_xml_register_image(NULL, "camera", camera);
    lv_xml_register_image(NULL, "cog", cog);
    lv_xml_register_image(NULL, "folder", folder);
    lv_xml_register_image(NULL, "information", information);
    lv_xml_register_image(NULL, "monitor", monitor);
    lv_xml_register_image(NULL, "monitor_28", monitor_28);
    lv_xml_register_image(NULL, "music", music);
    lv_xml_register_image(NULL, "play", play);
    lv_xml_register_image(NULL, "sine_wave", sine_wave);
    lv_xml_register_image(NULL, "sine_wave_28", sine_wave_28);
    lv_xml_register_image(NULL, "stop", stop);
    lv_xml_register_image(NULL, "theme_light_dark_28", theme_light_dark_28);
    lv_xml_register_image(NULL, "volume_high", volume_high);
    lv_xml_register_image(NULL, "volume_high_28", volume_high_28);
    lv_xml_register_image(NULL, "weather_partly_cloudy", weather_partly_cloudy);
    lv_xml_register_image(NULL, "wifi", wifi);
    lv_xml_register_image(NULL, "wifi_28", wifi_28);
#endif

#if !defined(LV_USE_XML) || LV_USE_XML == 0
    /*--------------------
     *  Permanent screens
     *-------------------*/
    /* If XML is enabled it's assumed that the permanent screens are created
     * manually from XML using lv_xml_create() */
#endif
}

void myuidesign_set_target(uint32_t target)
{
    myuidesign_target = target;
}

uint32_t myuidesign_get_target(void)
{
    return myuidesign_target;
}

bool myuidesign_check_target(uint32_t target)
{
    return (myuidesign_target & target) ? true : false;
}

/* Callbacks */
#if defined(LV_EDITOR_PREVIEW)
void __attribute__((weak)) header_pin_clicked_event(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("header_pin_clicked_event was called\n");
}
void __attribute__((weak)) pad_clicked_event(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("pad_clicked_event was called\n");
}
void __attribute__((weak)) scope_pin_clicked_event(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("scope_pin_clicked_event was called\n");
}
void __attribute__((weak)) ui_theme_screen_loaded(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("ui_theme_screen_loaded was called\n");
}
void __attribute__((weak)) cal_back_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("cal_back_cb was called\n");
}
void __attribute__((weak)) cal_prev_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("cal_prev_cb was called\n");
}
void __attribute__((weak)) cal_next_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("cal_next_cb was called\n");
}
void __attribute__((weak)) cal_today_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("cal_today_cb was called\n");
}
void __attribute__((weak)) cal_toggle_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("cal_toggle_cb was called\n");
}
void __attribute__((weak)) cal_day_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("cal_day_cb was called\n");
}
void __attribute__((weak)) cal_week_row_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("cal_week_row_cb was called\n");
}
void __attribute__((weak)) cal_add_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("cal_add_cb was called\n");
}
void __attribute__((weak)) cal_init_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("cal_init_cb was called\n");
}
void __attribute__((weak)) ui_toggle_theme_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("ui_toggle_theme_cb was called\n");
}
void __attribute__((weak)) cc_slider_init(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("cc_slider_init was called\n");
}
void __attribute__((weak)) scope_start_clicked(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("scope_start_clicked was called\n");
}
void __attribute__((weak)) scope_canvas_init(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("scope_canvas_init was called\n");
}
void __attribute__((weak)) scope_pause_clicked(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("scope_pause_clicked was called\n");
}
void __attribute__((weak)) scope_clear_clicked(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("scope_clear_clicked was called\n");
}
void __attribute__((weak)) settings_back_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("settings_back_cb was called\n");
}
void __attribute__((weak)) settings_open_wifi_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("settings_open_wifi_cb was called\n");
}
void __attribute__((weak)) settings_open_bt_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("settings_open_bt_cb was called\n");
}
void __attribute__((weak)) settings_open_display_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("settings_open_display_cb was called\n");
}
void __attribute__((weak)) settings_open_sound_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("settings_open_sound_cb was called\n");
}
void __attribute__((weak)) settings_open_battery_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("settings_open_battery_cb was called\n");
}
void __attribute__((weak)) settings_open_pinout_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("settings_open_pinout_cb was called\n");
}
void __attribute__((weak)) settings_open_about_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("settings_open_about_cb was called\n");
}
void __attribute__((weak)) settings_init_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("settings_init_cb was called\n");
}
void __attribute__((weak)) eq_init(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("eq_init was called\n");
}
void __attribute__((weak)) radar_refresh_event(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("radar_refresh_event was called\n");
}
void __attribute__((weak)) wifi_speed_canvas_init(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("wifi_speed_canvas_init was called\n");
}
void __attribute__((weak)) csi_canvas_init(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("csi_canvas_init was called\n");
}
void __attribute__((weak)) heat_grid_init(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("heat_grid_init was called\n");
}
#endif

/**********************
 *   STATIC FUNCTIONS
 **********************/

static void check_font(lv_font_t ** font, const char * name)
{
    if (!(*font)) {
        *font = (lv_font_t *)LV_FONT_DEFAULT;
        LV_LOG_WARN("font `%s` was not set. Using `LV_FONT_DEFAULT` instead", name);
    }
}