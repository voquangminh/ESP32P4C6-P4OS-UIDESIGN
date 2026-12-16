#include <lvgl.h>

static lv_obj_t * cc_overlay = NULL;
static lv_obj_t * cc_panel   = NULL;

/* Hiệu ứng trượt mở Control Center từ trên xuống */
void control_center_open(void)
{
    if (!cc_overlay || !cc_panel) return;

    lv_obj_clear_flag(cc_overlay, LV_OBJ_FLAG_HIDDEN);

    lv_anim_t a;
    lv_anim_init(&a);
    lv_anim_set_var(&a, cc_panel);
    lv_anim_set_values(&a, -495, 0); /* Trượt từ -495px xuống 0px */
    lv_anim_set_duration(&a, 240);
    lv_anim_set_path_cb(&a, lv_anim_path_ease_out);
    lv_anim_set_exec_cb(&a, (lv_anim_exec_xcb_t)lv_obj_set_y);
    lv_anim_start(&a);
}

static void cc_hide_ready_cb(lv_anim_t * a)
{
    (void)a;
    if (cc_overlay) lv_obj_add_flag(cc_overlay, LV_OBJ_FLAG_HIDDEN);
}

/* Hiệu ứng trượt đóng Control Center lên trên */
void control_center_close(void)
{
    if (!cc_overlay || !cc_panel) return;

    lv_anim_t a;
    lv_anim_init(&a);
    lv_anim_set_var(&a, cc_panel);
    lv_anim_set_values(&a, lv_obj_get_y(cc_panel), -495);
    lv_anim_set_duration(&a, 200);
    lv_anim_set_path_cb(&a, lv_anim_path_ease_in);
    lv_anim_set_exec_cb(&a, (lv_anim_exec_xcb_t)lv_obj_set_y);
    lv_anim_set_completed_cb(&a, cc_hide_ready_cb);
    lv_anim_start(&a);
}

/* Bắt cử chỉ vuốt từ cạnh trên cùng màn hình (y <= 120px) */
static void top_edge_gesture_cb(lv_event_t * e)
{
    (void)e;
    lv_indev_t * indev = lv_indev_active();
    if (!indev) return;

    lv_dir_t dir = lv_indev_get_gesture_dir(indev);
    lv_point_t p;
    lv_indev_get_point(indev, &p);

    if (dir == LV_DIR_BOTTOM && p.y <= 120) {
        control_center_open();
    } else if (dir == LV_DIR_TOP) {
        control_center_close();
    }
}

/* Gọi hàm này sau khi nạp màn hình control_center.xml */
void control_center_init_runtime(lv_obj_t * screen)
{
    cc_overlay = screen;
    cc_panel = lv_obj_find_by_name(screen, "cc_panel");
    lv_obj_add_event_cb(screen, top_edge_gesture_cb, LV_EVENT_GESTURE, NULL);
}
