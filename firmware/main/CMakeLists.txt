# Firmware sources. Paths are relative to the LVGL Pro project root (..):
#  - screens/*.c        hand-written runtime logic (editor preview builds the same files)
#  - components/*_gen.c editor-exported component C code
#  - screens/*_gen.c    editor-exported screen C code, picked up automatically
#                       once the project is exported (Ctrl+B / Export in LVGL Pro)
# Excluded on purpose:
#  - ../screens/scope.c : legacy fragment for the deleted lv_chart scope; it
#    duplicates pin_scope.c statics and lacks includes/shims. pin_scope.c +
#    the canvas engine in mydesign.c are the live scope implementation.
file(GLOB COMPONENT_GEN_SRCS "../../components/*_gen.c")
file(GLOB SCREEN_GEN_SRCS "../../screens/*_gen.c")
file(GLOB IMAGE_DATA_SRCS "../../images/*_data.c")
file(GLOB FONT_DATA_SRCS "../../fonts/*.c")

idf_component_register(
    SRCS
        "app_main.c"
        "bsp_display.c"
        "bsp_touch.c"
        "drivers_audio.c"
        "drivers_storage.c"
        "drivers_wifi.c"
        "drivers_gpio.c"
        "drivers_camera.c"
        "drivers_system.c"
        "ui_runtime.c"
        "ui_screen_keepalive.c"
        # Project-level generated UI globals (images, fonts, styles, callbacks)
        "../../myuidesign.c"
        "../../myuidesign_gen.c"
        "ui_fragments.c"
        "../../screens/mydesign.c"
        "../../screens/control_center.c"
        "../../screens/display_ui.c"
        "../../screens/pin_scope.c"
        "../../screens/calendar_logic.c"
        ${IMAGE_DATA_SRCS}
        ${FONT_DATA_SRCS}
        # components/*_gen.c are editor-exported; their $var / {'expr'}
        # identifier placeholders were sanitized to plain C identifiers in
        # place (see components/*_gen.c) so they compile as-is.
        ${COMPONENT_GEN_SRCS}
        ${SCREEN_GEN_SRCS}
    INCLUDE_DIRS
        "."
        "../.."
        "../../screens"
        "../../components"
    REQUIRES
        lvgl
        esp_driver_gpio
        esp_driver_i2c
        esp_driver_i2s
        esp_driver_sdmmc
        driver
        esp_timer
        nvs_flash
        heap
    PRIV_REQUIRES
        esp_lvgl_port
        esp_codec_dev
        littlefs
)

# Generated component/screen code includes "lvgl.h" when this is defined
# (the LVGL Pro simulator build defines it the same way).
target_compile_definitions(${COMPONENT_LIB} PRIVATE LV_LVGL_H_INCLUDE_SIMPLE=1)

# lv_xml_register_event_cb() is Pro-runtime only; our compat shim header
# declares it for every TU in this component (implementation in ui_runtime.c).
target_compile_options(${COMPONENT_LIB} PRIVATE -include lv_xml_compat.h)
