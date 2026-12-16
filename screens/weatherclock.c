static void weather_clock_timer_cb(lv_timer_t * timer)
{
    lv_obj_t * screen = (lv_obj_t *)lv_timer_get_user_data(timer);
    if (!screen || !lv_obj_is_valid(screen)) return;
    time_t now = time(NULL);
    struct tm t;
    localtime_r(&now, &t);

    lv_obj_t * lbl_time = lv_obj_find_by_name(screen, "lbl_w_time");
    lv_obj_t * lbl_sec  = lv_obj_find_by_name(screen, "lbl_w_sec");
    lv_obj_t * arc_sec  = lv_obj_find_by_name(screen, "arc_sec_orbit");

    if (lbl_time) lv_label_set_text_fmt(lbl_time, "%02d:%02d", t.tm_hour, t.tm_min);
    if (lbl_sec)  lv_label_set_text_fmt(lbl_sec, "%02d", t.tm_sec);
    if (arc_sec)  lv_arc_set_value(arc_sec, t.tm_sec); /* Dấu chấm xoay 1 vòng / 60 giây */
}
