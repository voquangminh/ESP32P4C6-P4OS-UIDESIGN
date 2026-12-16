#include <lvgl.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "driver/gpio.h" /* Dùng cho ESP-IDF / Arduino ESP32 */

/* Cấu trúc quản lý 4 kênh Logic Analyzer */
typedef struct {
    int gpio_num;               /* Số chân GPIO đang gán (vd: 7, 8, 15, 17) */
    int last_mv;                /* Mức điện áp trước đó (10 = LOW, 90 = HIGH) để dựng cạnh vuông 90° */
    lv_obj_t * active_btn;      /* Con trỏ tới ô nút trên lưới đang được gán kênh này */
    const char * chart_name;    /* Tên widget lv_chart trong XML */
    const char * title_name;    /* Tên label tiêu đề kênh (vd: "lbl_scope_ch1") */
    const char * state_name;    /* Tên label trạng thái (vd: "lbl_scope_ch1_state") */
    uint32_t color_hex;         /* Màu đặc trưng của kênh */
} scope_channel_t;

static scope_channel_t channels[4] = {
    { 7,  10, NULL, "chart_scope_ch1", "lbl_scope_ch1", "lbl_scope_ch1_state", 0x54dfff }, /* CH1: Cyan    */
    { 8,  10, NULL, "chart_scope_ch2", "lbl_scope_ch2", "lbl_scope_ch2_state", 0x3b82f6 }, /* CH2: Tím     */
    { 15, 10, NULL, "chart_scope_ch3", "lbl_scope_ch3", "lbl_scope_ch3_state", 0xffc16e }, /* CH3: Cam     */
    { 17, 10, NULL, "chart_scope_ch4", "lbl_scope_ch4", "lbl_scope_ch4_state", 0x75e3b0 }  /* CH4: Xanh lá */
};

static int next_channel_idx = 0; /* Con trỏ xoay vòng: 0 (CH1) -> 1 (CH2) -> 2 (CH3) -> 3 (CH4) -> 0 */
static bool is_scope_paused = false;

/* Hàm xóa sạch đường sóng cũ trên chart khi đổi sang chân GPIO mới hoặc bấm Clear */
static void clear_chart_wave(lv_obj_t * chart)
{
    if (!chart) return;
    lv_chart_series_t * ser = lv_chart_get_series_next(chart, NULL);
    if (!ser) return;

    uint32_t cnt = lv_chart_get_point_count(chart);
    for (uint32_t i = 0; i < cnt; i++) {
        lv_chart_set_value_by_id(chart, ser, i, 10); /* Đưa toàn bộ về mức LOW (10) */
    }
    lv_chart_refresh(chart);
}

/* ========================================================================= */
/* 1. SỰ KIỆN KHI BẤM CHỌN MỘT CHÂN TRÊN LƯỚI 36 CHÂN (LUÂN PHIÊN CH1-CH4)   */
/* ========================================================================= */
static void scope_pin_clicked_event(lv_event_t * e)
{
    lv_obj_t * btn = lv_event_get_target(e);
    const char * pin_name = lv_obj_get_name(btn); /* Chuỗi dạng "IO7", "IO17"... */
    if (!pin_name || strncmp(pin_name, "IO", 2) != 0) return;

    int new_gpio = atoi(pin_name + 2);
    lv_obj_t * screen = lv_screen_active();

    /* Kiểm tra xem chân này đã được gán cho kênh nào chưa; nếu có thì chọn lại chính kênh đó */
    int target_ch = -1;
    for (int i = 0; i < 4; i++) {
        if (channels[i].gpio_num == new_gpio) {
            target_ch = i;
            break;
        }
    }

    /* Nếu là chân mới -> lấy kênh tiếp theo theo vòng lặp CH1 -> CH2 -> CH3 -> CH4 */
    if (target_ch == -1) {
        target_ch = next_channel_idx;
        next_channel_idx = (next_channel_idx + 1) % 4;
    }

    scope_channel_t * ch = &channels[target_ch];

    /* 1. Trả màu viền mặc định cho ô nút cũ (nếu có) */
    if (ch->active_btn && ch->active_btn != btn) {
        lv_obj_set_style_border_color(ch->active_btn, lv_color_hex(0x263852), 0);
        lv_obj_set_style_border_width(ch->active_btn, 1, 0);
    }

    /* 2. Làm nổi bật ô nút mới bằng màu của kênh vừa gán (viền dày 2px) */
    ch->active_btn = btn;
    ch->gpio_num   = new_gpio;
    ch->last_mv    = 10;
    lv_obj_set_style_border_color(btn, lv_color_hex(ch->color_hex), 0);
    lv_obj_set_style_border_width(btn, 2, 0);

    /* 3. Cập nhật tiêu đề kênh (VD: "CH4: IO12 (Active)") */
    lv_obj_t * lbl_title = lv_obj_find_by_name(screen, ch->title_name);
    if (lbl_title) {
        lv_label_set_text_fmt(lbl_title, "CH%d: %s (Active)", target_ch + 1, pin_name);
    }

    /* 4. Xóa sóng cũ trên biểu đồ của kênh đó để bắt đầu vẽ xung chân mới */
    lv_obj_t * chart = lv_obj_find_by_name(screen, ch->chart_name);
    clear_chart_wave(chart);
}

/* ========================================================================= */
/* 2. SỰ KIỆN NÚT PAUSE / RESUME VÀ NÚT CLEAR                                */
/* ========================================================================= */
static void scope_pause_clicked_event(lv_event_t * e)
{
    is_scope_paused = !is_scope_paused;
    lv_obj_t * screen    = lv_screen_active();
    lv_obj_t * btn_pause = lv_event_get_target(e);
    lv_obj_t * lbl_pause = lv_obj_find_by_name(screen, "lbl_scope_pause");
    lv_obj_t * live_dot  = lv_obj_find_by_name(screen, "scope_live_dot");

    if (is_scope_paused) {
        if (lbl_pause) lv_label_set_text(lbl_pause, "Resume");
        if (btn_pause) lv_obj_set_style_bg_color(btn_pause, lv_color_hex(0xffc16e), 0);
        if (live_dot)  lv_obj_set_style_bg_color(live_dot, lv_color_hex(0xf07178), 0);
    } else {
        if (lbl_pause) lv_label_set_text(lbl_pause, "Pause");
        if (btn_pause) lv_obj_set_style_bg_color(btn_pause, lv_color_hex(0x0277b8), 0);
        if (live_dot)  lv_obj_set_style_bg_color(live_dot, lv_color_hex(0x75e3b0), 0);
    }
}

static void scope_clear_clicked_event(lv_event_t * e)
{
    (void)e;
    lv_obj_t * screen = lv_screen_active();
    for (int i = 0; i < 4; i++) {
        channels[i].last_mv = 10;
        lv_obj_t * chart = lv_obj_find_by_name(screen, channels[i].chart_name);
        clear_chart_wave(chart);
    }
}

/* ========================================================================= */
/* 3. TIMER ĐỌC MỨC LOGIC THẬT & VẼ XUNG VUÔNG GÓC 90° (20 SAMPLES/S)        */
/* ========================================================================= */
static void scope_sample_timer_cb(lv_timer_t * timer)
{
    if (is_scope_paused) return;

    lv_obj_t * screen = (lv_obj_t *)lv_timer_get_user_data(timer);

    for (int i = 0; i < 4; i++) {
        scope_channel_t * ch = &channels[i];
        lv_obj_t * chart     = lv_obj_find_by_name(screen, ch->chart_name);
        lv_obj_t * lbl_state = lv_obj_find_by_name(screen, ch->state_name);
        if (!chart) continue;

        /* Đọc mức logic thực tế của chân GPIO trên ESP32-P4 */
        int level   = gpio_get_level((gpio_num_t)ch->gpio_num);
        int new_val = level ? 90 : 10;

        /* Cập nhật chữ trạng thái góc phải ("3.3V HIGH" hoặc "0V LOW") */
        if (lbl_state) {
            lv_label_set_text(lbl_state, level ? "3.3V HIGH" : "0V LOW");
        }

        lv_chart_series_t * ser = lv_chart_get_series_next(chart, NULL);
        if (ser) {
            /* Chèn thêm 1 điểm mức cũ ngay khi chuyển trạng thái để cạnh xung dựng đứng 90° */
            if (new_val != ch->last_mv) {
                lv_chart_set_next_value(chart, ser, ch->last_mv);
                ch->last_mv = new_val;
            }
            lv_chart_set_next_value(chart, ser, new_val);
        }
    }
}

/* ========================================================================= */
/* 4. HÀM KHỞI TẠO (GỌI TRƯỚC & SAU KHI LOAD XML)                            */
/* ========================================================================= */
void scope_register_callbacks(void)
{
    lv_xml_register_event_cb(NULL, "scope_pin_clicked_event", scope_pin_clicked_event);
}

void scope_init_runtime(lv_obj_t * screen)
{
    /* Khởi tạo viền sáng mặc định cho 4 chân ban đầu (IO7 -> CH1, IO8 -> CH2, IO15 -> CH3, IO17 -> CH4) */
    const char * init_names[4] = { "IO7", "IO8", "IO15", "IO17" };
    for (int i = 0; i < 4; i++) {
        lv_obj_t * btn = lv_obj_find_by_name(screen, init_names[i]);
        if (btn) {
            channels[i].active_btn = btn;
            lv_obj_set_style_border_color(btn, lv_color_hex(channels[i].color_hex), 0);
            lv_obj_set_style_border_width(btn, 2, 0);
        }
    }

    /* Gắn sự kiện click cho nút Pause và nút Clear */
    lv_obj_t * btn_pause = lv_obj_find_by_name(screen, "btn_scope_pause");
    lv_obj_t * btn_clear = lv_obj_find_by_name(screen, "btn_scope_clear");
    if (btn_pause) lv_obj_add_event_cb(btn_pause, scope_pause_clicked_event, LV_EVENT_CLICKED, NULL);
    if (btn_clear) lv_obj_add_event_cb(btn_clear, scope_clear_clicked_event, LV_EVENT_CLICKED, NULL);

    /* Tạo timer lấy mẫu 50ms/lần (20 samples/s) */
    lv_timer_create(scope_sample_timer_cb, 50, screen);
}
