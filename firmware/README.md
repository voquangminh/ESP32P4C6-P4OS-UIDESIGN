# ESP32-P4 + ESP32-C6 Firmware (LVGL Pro UI)

ESP-IDF v5.3+ firmware that runs this LVGL Pro project (720×720) on the
custom ESP32-P4 + ESP32-C6 board. The LVGL Pro project stays at the repo
root (`../project.xml`, `../screens/*.xml`, `../components/`, `../images/`);
this `firmware/` directory is the ESP-IDF project that consumes it.

## Build & flash (machine with ESP-IDF installed)

```bash
cd firmware
idf.py set-target esp32p4
idf.py build
idf.py -p <PORT> flash monitor
```

> Build status: **succeeds** with ESP-IDF v5.4.5 (installed natively on
> Windows via `install.ps1 esp32p4`; `./install.sh esp32p4` on Linux) —
> `build/firmware.bin` (~765 KB) plus bootloader/partition-table images
> are produced with 0 errors (a handful of non-fatal Kconfig/CRT
> warnings). Component versions resolved: lvgl 9.6.0~1, esp_lvgl_port
> 2.9.3, esp_codec_dev 1.6.2, esp_hosted 2.13.1, littlefs 1.23.4.
> The guarded real-hardware paths in `main/bsp_*.c`/`main/drivers_*.c`
> are the places to adjust against your exact board support package
> when enabling `CONFIG_BSP_REAL_*`.

## Getting the screens into the firmware (choose one)

1. **Exported C (recommended, no extra licence needed).** Open the project
   in LVGL Pro Editor 2.1+, export/build the C code (Ctrl+B / Export), which
   generates `screens/*_gen.c` and refreshes `../myuidesign.h`. The firmware
   CMake globs `../screens/*_gen.c` automatically; `ui_runtime.c` discovers
   the screen creators through weak symbols (`<name>_create`,
   `<name>_screen_create`, `screen_<name>_create`) — no code changes needed.
2. **Runtime XML (LVGL Pro runtime engine required).** Copy
   `globals.xml`, `components/*.xml`, `screens/*.xml` (and images/fonts)
   into the littlefs `storage` partition, set `CONFIG_UI_RUNTIME_XML=y`,
   and the loader uses `lv_xml_load_all_from_path("A:/")` +
   `lv_xml_create_screen()`. Note: runtime XML loading is a licensed
   LVGL Pro feature; the open-source LVGL build does not include it.

Until one of the above is in place the firmware boots to a placeholder
screen that says which step is missing (all drivers/logic still run).

## Hardware map (extracted from pinout.xml)

Defined in `main/board_config.h`. Highlights:

| Block | Details from the UI |
| --- | --- |
| Display | ST7703, 720×720, MIPI-DSI 2-lane (pads 23–28), RST GPIO5, BL GPIO6 |
| Touch | GT911, I2C SDA=GPIO7 / SCL=GPIO8 (shared bus, TP_INT/RST not in UI) |
| Audio | ES8311 (I2C addr 0x18) + I2S0 pads 46–49 (DIN/DOUT/LRCK/BCK) |
| Storage | TF/SDMMC 4-bit pads 67–72 + internal LittleFS (`storage` partition) |
| Wi-Fi/BLE | ESP32-C6 hosted over SDIO pads 58–63 (CLK63 CMD62 D0–D3 61–58) |
| Camera | MIPI-CSI pads 30–33 (D0 + CLK) |
| Battery | ADC1_CH6 = GPIO22 sense |
| Headers | J4/J2 GPIO; scope default probes IO7/IO8/IO15/IO17 |
| USB/debug | USB D-/D+ pads 35/36, JTAG pads 40–43 |

32MB octal PSRAM, double PSRAM framebuffers (dummy path in
`bsp_display.c`), PPA/DMA2D via esp_lvgl_port on the real panel path —
see `sdkconfig.defaults`.

## Driver/demo status

Every driver has a demo fallback so the firmware always boots:

| Area | Default (demo) | Real path |
| --- | --- | --- |
| Display | Dummy 720×720 LVGL display, PSRAM buffers | `CONFIG_BSP_REAL_DISPLAY` — ST7703 init sequence still to wire in `bsp_display_create_panel()` |
| Touch | No-touch dummy indev | `CONFIG_BSP_REAL_TOUCH` — GT911 driver wiring TBD (addr/INT/RST) |
| Audio | State-only volume/EQ | `CONFIG_BSP_REAL_AUDIO` — I2S+ES8311 via esp_codec_dev (needs I2S GPIOs in `board_config.h`) |
| Storage | LittleFS always mounted | `CONFIG_BSP_REAL_SDMMC` — SDMMC mount code ready, needs GPIOs |
| Wi-Fi/CSI | Simulated scan table + CSI sample task | `CONFIG_BSP_WIFI_C6_HOSTED` — esp_hosted bring-up TODO in `drivers_wifi.c` |
| GPIO/scope | Real GPIO reads for IO7/8/15/17 | on by default (inputs only) |
| Camera | Stub (no frames) | `CONFIG_BSP_REAL_CAMERA` — esp_video wiring TBD |
| System | Real heap/PSRAM; demo temp/CPU | `CONFIG_BSP_REAL_BATTERY_ADC` — ADC1_CH6 reader ready, divider TBD |

## Integration notes

- Hand-written logic compiled as-is: `screens/mydesign.c`,
  `control_center.c`, `display_ui.c`, `pin_scope.c`, `wifiscan5s.c`,
  plus `components/*_gen.c`. The include-less fragments `radar.c` /
  `weatherclock.c` are compiled through the `ui_fragments.c` unity TU.
  `screens/scope.c` is intentionally excluded (legacy fragment duplicating
  `pin_scope.c`, referencing the deleted chart scope); `header_pin.c` is
  superseded by the equivalent handler in `ui_fragments.c` (its file-scope
  registration call is not valid in a standalone TU).
- All XML `<event_cb>` callbacks are registered centrally in
  `ui_runtime_register_all()` (`lv_xml_register_event_cb`), plus
  `scope_register_callbacks()` and the fragment registrations.
- Navigation: home app tiles are wired to screens in `ui_runtime.c`
  (calculator/camera/music/scope→pinout/weather/files→filemanager/
  settings→display_ui/browser→wifi); Control Center keeps its own
  pull-down gesture (`control_center_init_runtime`); `ui_nav_back()`
  pops the history stack. Per-screen hooks run after each load
  (Wi-Fi autosort, scope init, display UI, weather clock, theme is
  handled by each screen's `screen_loaded` callback).
- Canvas buffers: the existing canvases allocate via `lv_malloc`, which
  lands in PSRAM with `CONFIG_SPIRAM_USE_MALLOC=y`; display framebuffers
  are allocated once with `heap_caps_malloc(MALLOC_CAP_SPIRAM)` and never
  freed on screen transitions. All LVGL timers are singletons
  (delete-before-create) and ticks skip hidden canvases.
- `../myuidesign.h` was reconstructed minimally (target-check macros the
  generated component code needs); a real LVGL Pro export will overwrite
  and extend it — that is expected and safe.
