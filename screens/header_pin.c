static void header_pin_clicked_event(lv_event_t * e)
{
    lv_obj_t * btn = lv_event_get_target(e);
    const char * desc = lv_obj_get_name(btn);
    if (!desc) return;

    lv_obj_t * screen = lv_screen_active();
    lv_obj_t * lbl_detail = lv_obj_find_by_name(screen, "lbl_header_pin_detail");
    if (lbl_detail) {
        lv_label_set_text(lbl_detail, desc);
    }
}

/* Đăng ký trước khi load XML */
lv_xml_register_event_cb(NULL, "header_pin_clicked_event", header_pin_clicked_event);
