#pragma once

#include <stdbool.h>
#include <stdint.h>
#include "esp_err.h"

/**
 * Audio driver: I2S0 + ES8311 codec (sound.xml / music.xml).
 *
 * With CONFIG_BSP_REAL_AUDIO=n every call succeeds against in-memory demo
 * state (volume/mic gain/EQ bands), so the Equalizer UI can be exercised
 * without speakers. With it enabled the calls drive esp_codec_dev; the I2S
 * pin GPIOs must be filled in board_config.h first (pads are known).
 */
esp_err_t audio_init(void);
bool audio_is_real(void);

esp_err_t audio_set_volume(uint8_t volume_0_100);
esp_err_t audio_set_mic_gain(uint8_t gain_0_100);
esp_err_t audio_set_eq_band(int band, int32_t gain_db_x10); /* band 0=bass 1=mid 2=treble */
uint8_t audio_get_volume(void);
int32_t audio_get_eq_band(int band);

/** Write interleaved 16-bit PCM; demo mode discards audio and returns OK. */
esp_err_t audio_write_pcm(const int16_t *samples, size_t sample_count);
