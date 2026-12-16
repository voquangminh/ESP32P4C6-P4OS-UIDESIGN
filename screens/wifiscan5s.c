typedef struct {
    const char * item_name;
    const char * ssid;
    const char * bssid;
    int ch;
    int rssi; /* Giá trị âm, số càng lớn (gần 0) sóng càng mạnh, vd: -52 > -78 */
} wifi_net_t;

static wifi_net_t other_nets[] = {
    { "wifi_item_0", "Office_5G_Pro",  "B4:E6:2D:91:AA:10", 36, -58 },
    { "wifi_item_1", "Guest_Network",  "A4:2B:8C:19:00:11", 11, -72 },
    { "wifi_item_2", "Cafe_Free_WiFi", "9C:5C:8E:44:12:08",  1, -81 },
};
#define NET_COUNT (sizeof(other_nets) / sizeof(other_nets[0]))

static void wifi_autosort_timer_cb(lv_timer_t * timer)
{
    lv_obj_t * screen = (lv_obj_t *)lv_timer_get_user_data(timer);
    lv_obj_t * list   = lv_obj_find_by_name(screen, "list_other_wifi");
    if (!list) return;

    /* 1. Cập nhật RSSI mới nhất (ở đây mô phỏng dao động ±15 dBm, thực tế bạn lấy từ WiFi.RSSI(i)) */
    for (int i = 0; i < (int)NET_COUNT; i++) {
        other_nets[i].rssi = -50 - (lv_rand(0, 40));
    }

    /* 2. Sắp xếp mảng giảm dần theo RSSI (mạng mạnh nhất lên đầu) */
    for (int i = 0; i < (int)NET_COUNT - 1; i++) {
        for (int j = i + 1; j < (int)NET_COUNT; j++) {
            if (other_nets[j].rssi > other_nets[i].rssi) {
                wifi_net_t tmp = other_nets[i];
                other_nets[i]  = other_nets[j];
                other_nets[j]  = tmp;
            }
        }
    }

    /* 3. Đổi vị trí từng thẻ UI trong Flexbox và cập nhật chữ/màu theo độ mạnh sóng */
    for (int i = 0; i < (int)NET_COUNT; i++) {
        lv_obj_t * item = lv_obj_find_by_name(list, other_nets[i].item_name);
        if (!item) continue;

        /* Đưa item mạnh hơn lên vị trí thứ i */
        lv_obj_move_to_index(item, i);

        /* Các widget con bên trong item: [0]=dot tròn, [1]=khối text 2 dòng, [2]=label dBm bên phải */
        lv_obj_t * dot      = lv_obj_get_child(item, 0);
        lv_obj_t * txt_box  = lv_obj_get_child(item, 1);
        lv_obj_t * lbl_dbm  = lv_obj_get_child(item, 2);
        lv_obj_t * lbl_ssid = lv_obj_get_child(txt_box, 0);
        lv_obj_t * lbl_info = lv_obj_get_child(txt_box, 1);

        lv_label_set_text(lbl_ssid, other_nets[i].ssid);
        lv_label_set_text_fmt(lbl_info, "%s  %d dBm  CH%d", other_nets[i].bssid, other_nets[i].rssi, other_nets[i].ch);
        lv_label_set_text_fmt(lbl_dbm, "%d dBm", other_nets[i].rssi);

        /* Đổi màu chỉ báo theo mức sóng: > -60dBm (xanh cyan), -60..-75 (xám sáng), < -75 (cam yếu) */
        lv_color_t col = (other_nets[i].rssi > -60) ? lv_color_hex(0x54dfff) :
                         (other_nets[i].rssi > -75) ? lv_color_hex(0x8ea4b8) : lv_color_hex(0xffc16e);
        lv_obj_set_style_bg_color(dot, (other_nets[i].rssi > -60) ? lv_color_hex(0x54dfff) : lv_color_hex(0x263852), 0);
        lv_obj_set_style_text_color(lbl_dbm, col, 0);
    }
}

static lv_timer_t * s_wifi_autosort_timer;

/* Gọi 1 lần khi khởi tạo màn hình để bắt đầu chu kỳ tự xếp mỗi 5 giây (5000 ms) */
void wifi_list_init_autosort(lv_obj_t * screen)
{
    if (!screen) return;
    if (s_wifi_autosort_timer) lv_timer_delete(s_wifi_autosort_timer);
    s_wifi_autosort_timer = lv_timer_create(wifi_autosort_timer_cb, 5000, screen);
}
