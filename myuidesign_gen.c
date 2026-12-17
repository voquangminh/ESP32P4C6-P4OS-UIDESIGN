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
    /*----------------
     * Translations
     *----------------*/

#if defined(LV_USE_XML) && LV_USE_XML
    /* Register widgets */


    /* Register fonts */

    /* Register subjects */

    /* Register callbacks */
    lv_xml_register_event_cb(NULL, "header_pin_clicked_event", header_pin_clicked_event);
    lv_xml_register_event_cb(NULL, "pad_clicked_event", pad_clicked_event);
    lv_xml_register_event_cb(NULL, "scope_pin_clicked_event", scope_pin_clicked_event);
    lv_xml_register_event_cb(NULL, "ui_theme_screen_loaded", ui_theme_screen_loaded);
    lv_xml_register_event_cb(NULL, "ui_toggle_theme_cb", ui_toggle_theme_cb);
    lv_xml_register_event_cb(NULL, "cc_slider_init", cc_slider_init);
    lv_xml_register_event_cb(NULL, "scope_start_clicked", scope_start_clicked);
    lv_xml_register_event_cb(NULL, "scope_canvas_init", scope_canvas_init);
    lv_xml_register_event_cb(NULL, "scope_pause_clicked", scope_pause_clicked);
    lv_xml_register_event_cb(NULL, "scope_clear_clicked", scope_clear_clicked);
    lv_xml_register_event_cb(NULL, "eq_init", eq_init);
    lv_xml_register_event_cb(NULL, "radar_refresh_event", radar_refresh_event);
    lv_xml_register_event_cb(NULL, "wifi_speed_canvas_init", wifi_speed_canvas_init);
    lv_xml_register_event_cb(NULL, "csi_canvas_init", csi_canvas_init);
    lv_xml_register_event_cb(NULL, "heat_grid_init", heat_grid_init);

    /* Register easing callbacks */

    /* Register images */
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