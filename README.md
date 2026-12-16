# WiFi UI (LVGL Pro) — export từ firmware P4OS

- Nguồn: `main/apps/wifi_app.c` (5 tab Networks/Channels/Radar/Status/CSI),
  tab CSI lấy dữ liệu từ RuView `192.168.1.7:3000/api/v1/sensing/latest`.
- `wifi_tab` = tab cấp cao; `csi_tab` = 5 tab con Amp/Heat/Fase/Orang/Info.
- Dữ liệu trên XML là fixture/static để bạn chỉnh bố cục; firmware dùng giá trị thật.
- Mở bằng LVGL Pro Editor 2.1+ (project lvgl_version 9.6.0) để preview/validate.
