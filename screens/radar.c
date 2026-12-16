/* Callback 1: Xoay tia quét 360 độ */
static void radar_sweep_anim_cb(void * var, int32_t v)
{
    lv_arc_set_rotation((lv_obj_t *)var, v);
}

/* Callback 2: Phóng to vòng sóng xung & làm mờ dần từ tâm ra viền */
static void radar_pulse_anim_cb(void * var, int32_t v)
{
    lv_obj_t * ring = (lv_obj_t *)var;
    /* v chạy từ 16 (nhỏ ở tâm) -> 256 (to hết vòng radar 500px) */
    lv_obj_set_style_transform_scale(ring, v, 0);

    /* Độ mờ viền giảm dần từ 220 về 0 khi vòng sóng lan ra tới rìa */
    int32_t opa = 220 - ((v - 16) * 220) / (256 - 16);
    if (opa < 0) opa = 0;
    lv_obj_set_style_border_opa(ring, (lv_opa_t)opa, 0);
}

/* Hàm kích hoạt sóng xung lan tỏa khi bấm nút Refresh */
static void trigger_radar_pulse(lv_obj_t * screen)
{
    lv_obj_t * ring = lv_obj_find_by_name(screen, "radar_pulse_ring");
    if (!ring) return;

    lv_anim_delete(ring, radar_pulse_anim_cb); /* Reset nếu đang chạy dở */

    lv_anim_t a;
    lv_anim_init(&a);
    lv_anim_set_var(&a, ring);
    lv_anim_set_exec_cb(&a, radar_pulse_anim_cb);
    lv_anim_set_values(&a, 16, 256);
    lv_anim_set_duration(&a, 900);             /* Lan tỏa hết vòng trong 0.9 giây */
    lv_anim_set_path_cb(&a, lv_anim_path_ease_out); /* Nhanh ở tâm, chậm dần ra rìa */
    lv_anim_start(&a);
}

/* Sự kiện khi bấm nút Refresh trên Tab Radar */
static void radar_refresh_event(lv_event_t * e)
{
    lv_obj_t * screen = lv_screen_active();
    trigger_radar_pulse(screen);

    /* Gọi thêm lệnh quét Wi-Fi của bạn tại đây (ví dụ: WiFi.scanNetworks(true)) */
}

/* Gọi 1 lần sau khi load XML xong để bắt đầu tia quét xoay vô tận */
void radar_init_animations(lv_obj_t * screen)
{
    lv_obj_t * sweep = lv_obj_find_by_name(screen, "radar_sweep_arc");
    if (sweep) {
        lv_anim_t a;
        lv_anim_init(&a);
        lv_anim_set_var(&a, sweep);
        lv_anim_set_exec_cb(&a, radar_sweep_anim_cb);
        lv_anim_set_values(&a, 0, 3600);
        lv_anim_set_duration(&a, 3200);       /* 3.2 giây quay hết 1 vòng */
        lv_anim_set_repeat_count(&a, LV_ANIM_REPEAT_INFINITE);
        lv_anim_start(&a);
    }

    /* Đăng ký sự kiện bấm nút Refresh */
    lv_xml_register_event_cb(NULL, "radar_refresh_event", radar_refresh_event);
}
