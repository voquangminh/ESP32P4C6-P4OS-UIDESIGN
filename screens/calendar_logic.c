/* Vietnamese Lunar-Solar calendar (Lịch Việt Âm Dương).
 *
 * Astronomy after Ho Ngoc Duc's lunar calendar algorithm (public domain),
 * evaluated for Vietnam (UTC+7). The UI is driven by the generated
 * calendar_gen.c; this file holds the math + event callbacks.
 */

#include <lvgl.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#include "calendar_logic.h"

#ifdef ESP_PLATFORM
#include "nvs.h"
#endif

#define CAL_PI 3.14159265358979323846
#define CAL_GRID_CELLS 42
#define CAL_SMALL_EPOCH 2415021.076998695 /* new moon #0 reference */

/* ============================================================
 * Julian day helpers (proleptic Gregorian)
 * ============================================================ */

long cal_jd_from_date(int dd, int mm, int yy)
{
    int a = (14 - mm) / 12;
    int y = yy + 4800 - a;
    int m = mm + 12 * a - 3;
    return dd + (153L * m + 2) / 5 + 365L * y + y / 4 - y / 100 + y / 400 - 32045;
}

void cal_date_from_jd(long jd, int *dd, int *mm, int *yy)
{
    long a = jd + 32044;
    long b = (4 * a + 3) / 146097;
    long c = a - b * 146097 / 4;
    long d = (4 * c + 3) / 1461;
    long e = c - d * 1461 / 4;
    long m = (5 * e + 2) / 153;
    if (dd) *dd = (int)(e - (153 * m + 2) / 5 + 1);
    if (mm) *mm = (int)(m + 3 - 12 * (m / 10));
    if (yy) *yy = (int)(b * 100 + d - 4800 + m / 10);
}

/* ============================================================
 * Astronomy (Ho Ngoc Duc / Meeus)
 * ============================================================ */

/* Delta-T (Espenak & Meeus approximations), in days */
static double cal_delta_t_days(int year)
{
    double t, dt;
    if (year >= 2050) {
        double u = (year - 1820) / 100.0;
        dt = -20 + 32 * u * u - 0.5628 * (2150 - year);
    } else if (year >= 2005) {
        t = year - 2000;
        dt = 62.92 + 0.32217 * t + 0.005589 * t * t;
    } else if (year >= 1986) {
        t = year - 2000;
        dt = 63.86 + 0.3345 * t - 0.060374 * t * t + 0.0017275 * t * t * t +
             0.000651814 * t * t * t * t + 0.00002373599 * t * t * t * t * t;
    } else {
        t = year - 1975;
        dt = 45.45 + 1.067 * t - t * t / 260.0 - t * t * t / 718.0;
    }
    return dt / 86400.0;
}

/* Time of the k-th new moon (in Julian days, TT) */
static double cal_new_moon(int k)
{
    double T = k / 1236.85, T2 = T * T, T3 = T2 * T, dr = CAL_PI / 180;
    double jd1 = 2415020.75933 + 29.53058868 * k + 0.0001178 * T2 - 0.000000155 * T3;
    jd1 += 0.00033 * sin((166.56 + 132.87 * T - 0.009173 * T2) * dr); /* mean new moon */
    double M = 359.2242 + 29.10535608 * k - 0.0000333 * T2 - 0.00000347 * T3;   /* sun anomaly */
    double Mpr = 306.0253 + 385.81691806 * k + 0.0107306 * T2 + 0.00001236 * T3; /* moon anomaly */
    double F = 21.2964 + 390.67050646 * k - 0.0016528 * T2 - 0.00000239 * T3;   /* latitude arg */
    double c1 = (0.1734 - 0.000393 * T) * sin(M * dr) + 0.0021 * sin(2 * dr * M);
    c1 -= 0.4068 * sin(Mpr * dr) + 0.0161 * sin(2 * Mpr * dr) - 0.0004 * sin(3 * Mpr * dr);
    c1 += 0.0104 * sin(2 * F * dr) - 0.0051 * sin((M + Mpr) * dr);
    c1 -= 0.0074 * sin((M - Mpr) * dr) + 0.0004 * sin((2 * F + M) * dr);
    c1 -= 0.0004 * sin((2 * F - M) * dr) + 0.0110 * sin((2 * F + Mpr) * dr);
    c1 += 0.0005 * sin((2 * Mpr + M) * dr);
    double year = 2000.0 + (jd1 + c1 - 2451545.0) / 365.2425;
    return jd1 + c1 - cal_delta_t_days((int)year);
}

/* Local (UTC+7) day number of the k-th new moon */
static long cal_new_moon_day(int k)
{
    return (long)floor(cal_new_moon(k) + 0.5 + CAL_TZ / 24.0);
}

/* Sun's longitude in radians at local midnight of dayNumber */
static double cal_sun_longitude_rad(long day_number)
{
    double jdn = (double)day_number - 0.5 - CAL_TZ / 24.0;
    double T = (jdn - 2451545.0) / 36525, T2 = T * T, dr = CAL_PI / 180;
    double M = 357.52910 + 35999.05030 * T - 0.0001559 * T2 - 0.00000048 * T * T2;
    double L0 = 280.46645 + 36000.76983 * T + 0.0003032 * T2;
    double DL = (1.914600 - 0.004817 * T - 0.000014 * T2) * sin(dr * M);
    DL += (0.019993 - 0.000101 * T) * sin(dr * 2 * M) + 0.000290 * sin(dr * 3 * M);
    double L = (L0 + DL) * dr;
    L -= 2 * CAL_PI * floor(L / (2 * CAL_PI));
    return L;
}

/* Sun longitude as zodiac segment 0..11 (principal terms every 30 deg) */
static int cal_sun_segment(long day_number)
{
    return (int)floor(cal_sun_longitude_rad(day_number) / CAL_PI * 6);
}

/* Julian day of the new moon that starts lunar month 11 of year yy */
static long cal_lunar_month_11(int yy)
{
    double off = (double)cal_jd_from_date(31, 12, yy) - CAL_SMALL_EPOCH;
    int k = (int)floor(off / 29.530588853);
    long nm = cal_new_moon_day(k);
    if (cal_sun_segment(nm) >= 9) nm = cal_new_moon_day(k - 1);
    return nm;
}

/* Offset of the leap month from month 11 (first month without a principal term) */
static int cal_leap_month_offset(long a11)
{
    int k = (int)floor(((double)a11 - CAL_SMALL_EPOCH) / 29.530588853 + 0.5);
    int last = 0, i = 1;
    int arc = cal_sun_segment(cal_new_moon_day(k + i));
    do {
        last = arc;
        i++;
        arc = cal_sun_segment(cal_new_moon_day(k + i));
    } while (arc != last && i < 14);
    return i - 1;
}

/* ============================================================
 * Conversions
 * ============================================================ */

void cal_solar_to_lunar(long day, lunar_date_t *out)
{
    if (!out) return;
    int k = (int)floor(((double)day - CAL_SMALL_EPOCH) / 29.530588853);
    long month_start = cal_new_moon_day(k + 1);
    if (month_start > day) month_start = cal_new_moon_day(k);

    int yy; int mm; int dd;
    cal_date_from_jd(day, &dd, &mm, &yy);

    long a11 = cal_lunar_month_11(yy), b11 = a11;
    int lunar_year;
    if (a11 >= month_start) {
        lunar_year = yy;
        a11 = cal_lunar_month_11(yy - 1);
    } else {
        lunar_year = yy + 1;
        b11 = cal_lunar_month_11(yy + 1);
    }
    int lunar_day = (int)(day - month_start + 1);
    int diff = (int)floor((double)(month_start - a11) / 29.0);
    int lunar_month = diff + 11;
    bool leap = false;
    if (b11 - a11 > 365) {
        int leap_off = cal_leap_month_offset(a11);
        if (diff >= leap_off) {
            lunar_month = diff + 10;
            if (diff == leap_off) leap = true;
        }
    }
    if (lunar_month > 12) lunar_month -= 12;
    if (lunar_month >= 11 && diff < 4) lunar_year -= 1;

    out->day = lunar_day;
    out->month = lunar_month;
    out->year = lunar_year;
    out->leap = leap;
}

long cal_lunar_to_solar(const lunar_date_t *in)
{
    if (!in) return 0;
    long a11, b11;
    if (in->month < 11) {
        a11 = cal_lunar_month_11(in->year - 1);
        b11 = cal_lunar_month_11(in->year);
    } else {
        a11 = cal_lunar_month_11(in->year);
        b11 = cal_lunar_month_11(in->year + 1);
    }
    int k = (int)floor(0.5 + ((double)a11 - CAL_SMALL_EPOCH) / 29.530588853);
    int off = in->month - 11;
    if (off < 0) off += 12;
    if (b11 - a11 > 365) {
        int leap_off = cal_leap_month_offset(a11);
        int leap_month = leap_off - 2;
        if (leap_month < 0) leap_month += 12;
        if (in->leap && in->month != leap_month) return 0;
        if (in->leap || off >= leap_off) off += 1;
    }
    return cal_new_moon_day(k + off) + in->day - 1;
}

/* ============================================================
 * Can Chi, Hoàng Đạo, Holidays
 * ============================================================ */

static const char * const CAL_CAN[10] = { "Giáp", "Ất", "Bính", "Đinh", "Mậu", "Kỷ", "Canh", "Tân", "Nhâm", "Quý" };
static const char * const CAL_CHI[12] = { "Tý", "Sửu", "Dần", "Mão", "Thìn", "Tỵ", "Ngọ", "Mùi", "Thân", "Dậu", "Tuất", "Hợi" };

/* 12 thần; index order starts at Thanh Long */
static const char * const CAL_THAN[12] = {
    "Thanh Long", "Minh Đường", "Thiên Hình", "Chu Tước", "Kim Quỹ", "Thiên Đức",
    "Bạch Hổ", "Ngọc Đường", "Thiên Lao", "Huyền Vũ", "Tư Mệnh", "Câu Trần"
};
static const bool CAL_THAN_GOOD[12] = { true, true, false, false, true, true, false, true, false, false, true, false };

static int cal_day_chi_index(long jd) { return (int)((jd + 1) % 12); }

void cal_can_chi_day(long jd, char *buf, size_t n)
{
    int idx = (int)((jd + 49) % 60);
    snprintf(buf, n, "%s %s", CAL_CAN[idx % 10], CAL_CHI[idx % 12]);
}

void cal_can_chi_year(int lunar_year, char *buf, size_t n)
{
    int idx = ((lunar_year - 4) % 60 + 60) % 60;
    snprintf(buf, n, "%s %s", CAL_CAN[idx % 10], CAL_CHI[idx % 12]);
}

void cal_can_chi_month(int lunar_year, int lunar_month, char *buf, size_t n)
{
    int yidx = ((lunar_year - 4) % 60 + 60) % 60;
    int ycan = yidx % 10;
    int can = (2 * (ycan % 5) + lunar_month + 1) % 10;
    int chi = (lunar_month + 1) % 12;
    snprintf(buf, n, "%s %s", CAL_CAN[can], CAL_CHI[chi]);
}

const char * cal_hoang_dao(long jd, const lunar_date_t *ld, bool *is_hoang_dao)
{
    int month = ld ? ld->month : 1;
    int month_chi = (month + 1) % 12;               /* tháng Giêng = Dần */
    int idx = (cal_day_chi_index(jd) - month_chi + 2 + 24) % 12; /* Tý khởi Thanh Long */
    if (is_hoang_dao) *is_hoang_dao = CAL_THAN_GOOD[idx];
    return CAL_THAN[idx];
}

const char * cal_holiday(int dd, int mm, const lunar_date_t *ld)
{
    /* Solar holidays */
    if (dd == 1 && mm == 1) return "Tết Dương lịch";
    if (dd == 30 && mm == 4) return "Giải phóng miền Nam 30/4";
    if (dd == 1 && mm == 5) return "Quốc tế Lao động 1/5";
    if (dd == 2 && mm == 9) return "Quốc khánh 2/9";
    if (!ld) return NULL;
    /* Lunar holidays (only on mùng 1 / đúng ngày, not in leap months) */
    if (ld->leap) return NULL;
    if (ld->month == 1 && ld->day == 1) return "Tết Nguyên Đán";
    if (ld->month == 1 && ld->day == 15) return "Rằm tháng Giêng";
    if (ld->month == 3 && ld->day == 10) return "Giỗ Tổ Hùng Vương";
    if (ld->month == 4 && ld->day == 15) return "Phật Đản";
    if (ld->month == 5 && ld->day == 5) return "Tết Đoan Ngọ";
    if (ld->month == 7 && ld->day == 15) return "Vu Lan";
    if (ld->month == 8 && ld->day == 15) return "Tết Trung Thu";
    if (ld->month == 12 && ld->day == 23) return "Ông Táo";
    return NULL;
}

void cal_today(int *dd, int *mm, int *yy)
{
    time_t now = time(NULL);
    struct tm tmv;
#ifdef _WIN32
    localtime_s(&tmv, &now);
#else
    localtime_r(&now, &tmv);
#endif
    int y = tmv.tm_year + 1900;
    if (y < 2020) {
        /* No RTC/NTP yet: fall back to the build date */
        static const char months[] = "JanFebMarAprMayJunJulAugSepOctNovDec";
        char mon[4] = { 0 };
        int d = 1, yr = 2026;
        if (sscanf(__DATE__, "%3s %d %d", mon, &d, &yr) == 3) {
            const char *pos = strstr(months, mon);
            int m = pos ? (int)(pos - months) / 3 + 1 : 1;
            if (dd) *dd = d;
            if (mm) *mm = m;
            if (yy) *yy = yr;
            return;
        }
        y = 2026; tmv.tm_mday = 21; tmv.tm_mon = 11;
    }
    if (dd) *dd = tmv.tm_mday;
    if (mm) *mm = tmv.tm_mon + 1;
    if (yy) *yy = y;
}

/* ============================================================
 * UI state + rendering (widgets come from calendar_gen.c)
 * ============================================================ */

extern bool ui_is_light_theme(void);

#define CAL_MAX_EVENTS 48

typedef struct {
    int y, m, d;
    char text[48];
} cal_event_t;

static cal_event_t cal_events[CAL_MAX_EVENTS];
static int cal_event_count;

static long cal_grid[CAL_GRID_CELLS];
static long cal_week[7];
static long cal_sel;
static int cal_view_y, cal_view_m;
static bool cal_week_mode;
static lv_obj_t * cal_root;

static const char * const CAL_WEEKDAY[7] = { "Thứ Hai", "Thứ Ba", "Thứ Tư", "Thứ Năm", "Thứ Sáu", "Thứ Bảy", "Chủ Nhật" };

static lv_obj_t * cal_find(const char * name)
{
    if (cal_root && lv_obj_is_valid(cal_root)) {
        lv_obj_t * f = lv_obj_find_by_name(cal_root, name);
        if (f) return f;
    }
    return lv_obj_find_by_name(lv_screen_active(), name);
}

/* ---- custom events (NVS on firmware, RAM in the preview) ---- */

static const char * cal_event_for(int y, int m, int d)
{
    for (int i = 0; i < cal_event_count; i++) {
        if (cal_events[i].y == y && cal_events[i].m == m && cal_events[i].d == d) return cal_events[i].text;
    }
    return NULL;
}

#ifdef ESP_PLATFORM
static void cal_events_load(void)
{
    nvs_handle_t h;
    cal_event_count = 0;
    if (nvs_open("cal", NVS_READONLY, &h) != ESP_OK) return;
    size_t len = 0;
    if (nvs_get_str(h, "events", NULL, &len) == ESP_OK && len > 0 && len < 4096) {
        char * buf = (char *)malloc(len);
        if (buf && nvs_get_str(h, "events", buf, &len) == ESP_OK) {
            char * line = buf;
            while (line && *line && cal_event_count < CAL_MAX_EVENTS) {
                int y, m, d;
                char txt[48];
                if (sscanf(line, "%d-%d-%d|%47[^\n]", &y, &m, &d, txt) == 4) {
                    cal_events[cal_event_count].y = y;
                    cal_events[cal_event_count].m = m;
                    cal_events[cal_event_count].d = d;
                    snprintf(cal_events[cal_event_count].text, sizeof(cal_events[0].text), "%s", txt);
                    cal_event_count++;
                }
                line = strchr(line, '\n');
                if (line) line++;
            }
        }
        free(buf);
    }
    nvs_close(h);
}

static void cal_events_save(void)
{
    char buf[4096];
    size_t off = 0;
    buf[0] = '\0';
    for (int i = 0; i < cal_event_count; i++) {
        off += snprintf(buf + off, sizeof(buf) - off, "%d-%d-%d|%s\n",
                        cal_events[i].y, cal_events[i].m, cal_events[i].d, cal_events[i].text);
        if (off >= sizeof(buf) - 64) break;
    }
    nvs_handle_t h;
    if (nvs_open("cal", NVS_READWRITE, &h) != ESP_OK) return;
    nvs_set_str(h, "events", buf);
    nvs_commit(h);
    nvs_close(h);
}
#else
static void cal_events_load(void) { cal_event_count = 0; }
static void cal_events_save(void) {}
#endif

/* ---- day look info ---- */

typedef struct {
    int dd, mm, yy;
    lunar_date_t lunar;
    bool hoang_dao;
    const char * than;
    const char * holiday;
} cal_dayinfo_t;

static void cal_dayinfo(long jd, cal_dayinfo_t * di)
{
    memset(di, 0, sizeof(*di));
    cal_date_from_jd(jd, &di->dd, &di->mm, &di->yy);
    cal_solar_to_lunar(jd, &di->lunar);
    di->than = cal_hoang_dao(jd, &di->lunar, &di->hoang_dao);
    di->holiday = cal_holiday(di->dd, di->mm, &di->lunar);
}

/* ---- month grid ---- */

static void cal_build_grid(void)
{
    long first = cal_jd_from_date(1, cal_view_m, cal_view_y);
    long start = first - (first % 7); /* Monday of that week (jd%7: 0=Monday) */
    for (int i = 0; i < CAL_GRID_CELLS; i++) cal_grid[i] = start + i;
}

static void cal_style_cell(int i, const cal_dayinfo_t * di, bool other_month)
{
    char nm[24];
    snprintf(nm, sizeof(nm), "cal_cell_%d", i);
    lv_obj_t * cell = cal_find(nm);
    if (!cell) return;
    snprintf(nm, sizeof(nm), "cal_s_%d", i);
    lv_obj_t * sl = cal_find(nm);
    snprintf(nm, sizeof(nm), "cal_l_%d", i);
    lv_obj_t * ll = cal_find(nm);
    snprintf(nm, sizeof(nm), "cal_dot_%d", i);
    lv_obj_t * dot = cal_find(nm);

    bool today = false;
    {
        int td, tm, ty;
        cal_today(&td, &tm, &ty);
        today = (di->dd == td && di->mm == tm && di->yy == ty);
    }
    bool selected = (cal_grid[i] == cal_sel);
    bool sunday = (cal_grid[i] % 7) == 6;
    bool holiday = di->holiday != NULL;

    /* base 3D translucent tile */
    lv_obj_set_style_bg_opa(cell, 220, 0);
    lv_obj_set_style_bg_color(cell, lv_color_hex(0x14212e), 0);
    lv_obj_set_style_bg_grad_dir(cell, LV_GRAD_DIR_NONE, 0);
    lv_obj_set_style_border_color(cell, lv_color_hex(0x2b4360), 0);
    lv_obj_set_style_border_width(cell, 1, 0);
    lv_obj_set_style_shadow_width(cell, 8, 0);
    lv_obj_set_style_shadow_offset_y(cell, 3, 0);
    lv_obj_set_style_shadow_opa(cell, 90, 0);
    if (today) {
        lv_obj_set_style_border_color(cell, lv_color_hex(0x54dfff), 0);
        lv_obj_set_style_border_width(cell, 2, 0);
    }
    if (selected) {
        lv_obj_set_style_bg_color(cell, lv_color_hex(0x1ee3cf), 0);
        lv_obj_set_style_bg_grad_color(cell, lv_color_hex(0x0284c7), 0);
        lv_obj_set_style_bg_grad_dir(cell, LV_GRAD_DIR_VER, 0);
        lv_obj_set_style_border_width(cell, 0, 0);
    }

    if (sl) {
        uint32_t col = 0xffffff;
        if (other_month) col = 0x475569;
        else if (selected) col = 0xffffff;
        else if (sunday || holiday) col = 0xfb7185;
        lv_obj_set_style_text_color(sl, lv_color_hex(col), 0);
    }
    if (ll) {
        uint32_t col;
        if (other_month) col = 0x475569;
        else if (di->lunar.day == 1 || di->lunar.day == 15) col = selected ? 0xffffff : 0x54dfff;
        else col = selected ? 0xffffff : 0x94a3b8;
        lv_obj_set_style_text_color(ll, lv_color_hex(col), 0);
    }
    if (dot) {
        lv_obj_set_style_bg_color(dot, lv_color_hex(di->hoang_dao ? 0x75e3b0 : 0xfb7185), 0);
        lv_obj_set_style_bg_opa(dot, other_month ? 0 : 255, 0);
    }
}

static void cal_render_grid(void)
{
    for (int i = 0; i < CAL_GRID_CELLS; i++) {
        cal_dayinfo_t di;
        cal_dayinfo(cal_grid[i], &di);
        bool other = di.mm != cal_view_m || di.yy != cal_view_y;
        char nm[24];
        snprintf(nm, sizeof(nm), "cal_s_%d", i);
        lv_obj_t * sl = cal_find(nm);
        if (sl) lv_label_set_text_fmt(sl, "%d", di.dd);
        snprintf(nm, sizeof(nm), "cal_l_%d", i);
        lv_obj_t * ll = cal_find(nm);
        if (ll) {
            if (di.lunar.day == 1) lv_label_set_text_fmt(ll, "1/%d%s", di.lunar.month, di.lunar.leap ? "n" : "");
            else lv_label_set_text_fmt(ll, "%d", di.lunar.day);
        }
        cal_style_cell(i, &di, other);
    }
}

/* ---- week view ---- */

static void cal_build_week(void)
{
    long start = cal_sel - (cal_sel % 7);
    for (int i = 0; i < 7; i++) cal_week[i] = start + i;
}

static void cal_render_week(void)
{
    for (int i = 0; i < 7; i++) {
        cal_dayinfo_t di;
        cal_dayinfo(cal_week[i], &di);
        char nm[24];
        snprintf(nm, sizeof(nm), "cal_wk_date_%d", i);
        lv_obj_t * dl = cal_find(nm);
        if (dl) lv_label_set_text_fmt(dl, "%s  %02d/%02d", CAL_WEEKDAY[cal_week[i] % 7], di.dd, di.mm);
        snprintf(nm, sizeof(nm), "cal_wk_lunar_%d", i);
        lv_obj_t * ll = cal_find(nm);
        if (ll) lv_label_set_text_fmt(ll, "%d/%d%s", di.lunar.day, di.lunar.month, di.lunar.leap ? " nhuận" : "");
        snprintf(nm, sizeof(nm), "cal_wk_note_%d", i);
        lv_obj_t * nl = cal_find(nm);
        if (nl) {
            char cc[16];
            cal_can_chi_day(cal_week[i], cc, sizeof(cc));
            const char * ev = cal_event_for(di.yy, di.mm, di.dd);
            const char * extra = di.holiday ? di.holiday : (ev ? ev : "");
            lv_label_set_text_fmt(nl, "%s • %s%s", cc, di.hoang_dao ? "Hoàng đạo" : "Hắc đạo", extra[0] ? " • " : "");
            if (extra[0]) lv_label_set_text_fmt(nl, "%s • %s • %s", cc, di.hoang_dao ? "Hoàng đạo" : "Hắc đạo", extra);
        }
    }
}

/* ---- header + detail ---- */

static void cal_render_header(void)
{
    char buf[64];
    lv_obj_t * t = cal_find("cal_title_month");
    if (t) lv_label_set_text_fmt(t, "Tháng %d, %d", cal_view_m, cal_view_y);

    lunar_date_t ld;
    cal_solar_to_lunar(cal_sel, &ld);
    char cc[16];
    cal_can_chi_year(ld.year, cc, sizeof(cc));
    lv_obj_t * y = cal_find("cal_title_year");
    if (y) lv_label_set_text_fmt(y, "Năm %s", cc);

    bool light = ui_is_light_theme();
    struct { const char * name; uint32_t dark, light; } btns[] = {
        { "btn_cal_prev", 0x14212e, 0x0284c7 },
        { "btn_cal_next", 0x14212e, 0x0284c7 },
        { "btn_cal_today", 0x14212e, 0x059669 },
        { "btn_cal_toggle", 0x14212e, 0xd97706 },
        { "btn_cal_back", 0x14212e, 0x0284c7 },
    };
    for (size_t i = 0; i < sizeof(btns) / sizeof(btns[0]); i++) {
        lv_obj_t * b = cal_find(btns[i].name);
        if (b) lv_obj_set_style_bg_color(b, lv_color_hex(light ? btns[i].light : btns[i].dark), 0);
    }
    lv_obj_t * tg = cal_find("cal_toggle_lbl");
    if (tg) lv_label_set_text(tg, cal_week_mode ? "Tháng" : "Tuần");
    (void)buf;
}

static void cal_render_detail(void)
{
    cal_dayinfo_t di;
    cal_dayinfo(cal_sel, &di);
    char buf[160], cc[16];

    lv_obj_t * l = cal_find("cal_det_solar");
    if (l) lv_label_set_text_fmt(l, "Dương lịch: %s, %02d/%02d/%d", CAL_WEEKDAY[cal_sel % 7], di.dd, di.mm, di.yy);
    l = cal_find("cal_det_lunar");
    if (l) lv_label_set_text_fmt(l, "Âm lịch: %d/%d%s năm %d", di.lunar.day, di.lunar.month, di.lunar.leap ? " (nhuận)" : "", di.lunar.year);
    l = cal_find("cal_det_canchi");
    if (l) {
        char dcc[16], mcc[16], ycc[16];
        cal_can_chi_day(cal_sel, dcc, sizeof(dcc));
        cal_can_chi_month(di.lunar.year, di.lunar.month, mcc, sizeof(mcc));
        cal_can_chi_year(di.lunar.year, ycc, sizeof(ycc));
        lv_label_set_text_fmt(l, "Ngày %s • Tháng %s • Năm %s", dcc, mcc, ycc);
    }
    l = cal_find("cal_det_status");
    if (l) lv_label_set_text_fmt(l, "%s (%s)", di.hoang_dao ? "Hoàng đạo" : "Hắc đạo", di.than);
    l = cal_find("cal_det_holiday");
    if (l) lv_label_set_text(l, di.holiday ? di.holiday : "Không có ngày lễ");
    l = cal_find("cal_det_event");
    if (l) {
        const char * ev = cal_event_for(di.yy, di.mm, di.dd);
        lv_label_set_text(l, ev ? ev : "");
    }
    (void)buf; (void)cc;
}

static void cal_refresh(void)
{
    cal_build_grid();
    cal_build_week();
    cal_render_header();
    cal_render_grid();
    cal_render_week();
    cal_render_detail();
}

/* ---- callbacks ---- */

void cal_init_cb(lv_event_t * e)
{
    cal_root = lv_event_get_target(e);
    cal_events_load();
    int dd, mm, yy;
    cal_today(&dd, &mm, &yy);
    cal_sel = cal_jd_from_date(dd, mm, yy);
    cal_view_m = mm;
    cal_view_y = yy;
    cal_week_mode = false;
    lv_obj_t * mg = cal_find("cal_month_grid");
    lv_obj_t * wv = cal_find("cal_week_view");
    if (mg) lv_obj_remove_flag(mg, LV_OBJ_FLAG_HIDDEN);
    if (wv) lv_obj_add_flag(wv, LV_OBJ_FLAG_HIDDEN);
    cal_refresh();
}

/* Navigation lives in firmware ui_runtime.c; weak so the preview links. */
extern void ui_nav_back(void) __attribute__((weak));

void cal_back_cb(lv_event_t * e)
{
    (void)e;
    if (ui_nav_back) ui_nav_back();
}

void cal_prev_cb(lv_event_t * e)
{
    (void)e;
    if (cal_week_mode) cal_sel -= 7;
    else {
        if (--cal_view_m < 1) { cal_view_m = 12; cal_view_y--; }
    }
    cal_refresh();
}

void cal_next_cb(lv_event_t * e)
{
    (void)e;
    if (cal_week_mode) cal_sel += 7;
    else {
        if (++cal_view_m > 12) { cal_view_m = 1; cal_view_y++; }
    }
    cal_refresh();
}

void cal_today_cb(lv_event_t * e)
{
    (void)e;
    int dd, mm, yy;
    cal_today(&dd, &mm, &yy);
    cal_sel = cal_jd_from_date(dd, mm, yy);
    cal_view_m = mm;
    cal_view_y = yy;
    cal_refresh();
}

void cal_toggle_cb(lv_event_t * e)
{
    (void)e;
    cal_week_mode = !cal_week_mode;
    lv_obj_t * mg = cal_find("cal_month_grid");
    lv_obj_t * wv = cal_find("cal_week_view");
    if (mg) { if (cal_week_mode) lv_obj_add_flag(mg, LV_OBJ_FLAG_HIDDEN); else lv_obj_remove_flag(mg, LV_OBJ_FLAG_HIDDEN); }
    if (wv) { if (cal_week_mode) lv_obj_remove_flag(wv, LV_OBJ_FLAG_HIDDEN); else lv_obj_add_flag(wv, LV_OBJ_FLAG_HIDDEN); }
    cal_refresh();
}

void cal_day_cb(lv_event_t * e)
{
    const char * nm = lv_obj_get_name(lv_event_get_target(e));
    if (!nm || strncmp(nm, "cal_cell_", 9) != 0) return;
    int i = atoi(nm + 9);
    if (i < 0 || i >= CAL_GRID_CELLS) return;
    cal_sel = cal_grid[i];
    int dd, mm, yy;
    cal_date_from_jd(cal_sel, &dd, &mm, &yy);
    cal_view_m = mm;
    cal_view_y = yy;
    cal_refresh();
}

void cal_week_row_cb(lv_event_t * e)
{
    const char * nm = lv_obj_get_name(lv_event_get_target(e));
    if (!nm || strncmp(nm, "cal_wk_", 7) != 0) return;
    int i = atoi(nm + 7);
    if (i < 0 || i > 6) return;
    cal_sel = cal_week[i];
    cal_refresh();
}

void cal_add_cb(lv_event_t * e)
{
    (void)e;
    int dd, mm, yy;
    cal_date_from_jd(cal_sel, &dd, &mm, &yy);
    int found = -1;
    for (int i = 0; i < cal_event_count; i++) {
        if (cal_events[i].y == yy && cal_events[i].m == mm && cal_events[i].d == dd) { found = i; break; }
    }
    if (found >= 0) {
        int n = atoi(cal_events[found].text + strcspn(cal_events[found].text, "0123456789"));
        snprintf(cal_events[found].text, sizeof(cal_events[0].text), "Nhắc việc %d", n + 1);
    } else if (cal_event_count < CAL_MAX_EVENTS) {
        cal_events[cal_event_count].y = yy;
        cal_events[cal_event_count].m = mm;
        cal_events[cal_event_count].d = dd;
        snprintf(cal_events[cal_event_count].text, sizeof(cal_events[0].text), "Nhắc việc 1");
        cal_event_count++;
    }
    cal_events_save();
    cal_refresh();
}
