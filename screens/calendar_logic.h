/**
 * @file calendar_logic.h
 * @brief Vietnamese Lunar-Solar calendar (Lịch Việt Âm Dương).
 *
 * Astronomy after Ho Ngoc Duc's lunar calendar algorithm (public domain,
 * 1960-2099 intended range), evaluated for Vietnam's time zone UTC+7.
 * Separate from the generated UI code so the math can be reused/tested.
 */

#ifndef LVGL_PRO_CALENDAR_LOGIC_H
#define LVGL_PRO_CALENDAR_LOGIC_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define CAL_TZ 7

typedef struct {
    int day;    /* 1..30 */
    int month;  /* 1..12 */
    int year;   /* lunar year */
    bool leap;  /* true if this is the leap (nhuận) month */
} lunar_date_t;

/* Julian day helpers (proleptic Gregorian) */
long cal_jd_from_date(int dd, int mm, int yy);
void cal_date_from_jd(long jd, int *dd, int *mm, int *yy);

/* Conversions (UTC+7) */
void cal_solar_to_lunar(long jd, lunar_date_t *out);
long cal_lunar_to_solar(const lunar_date_t *in);

/* Can Chi (sexagenary) strings, UTF-8 Vietnamese */
void cal_can_chi_day(long jd, char *buf, size_t n);
void cal_can_chi_year(int lunar_year, char *buf, size_t n);
void cal_can_chi_month(int lunar_year, int lunar_month, char *buf, size_t n);

/* Holiday name for a solar/lunar date, or NULL */
const char * cal_holiday(int dd, int mm, const lunar_date_t *ld);

/* Hoàng Đạo / Hắc Đạo for a day: returns the 12-stem "thần" name and
 * sets *is_hoang_dao. Lunar month decides the starting branch. */
const char * cal_hoang_dao(long jd, const lunar_date_t *ld, bool *is_hoang_dao);

/* Current local date: RTC/NTP system time, falling back to the build date */
void cal_today(int *dd, int *mm, int *yy);

#ifdef __cplusplus
}
#endif

#endif /* LVGL_PRO_CALENDAR_LOGIC_H */
