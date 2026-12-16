/**
 * I2S + ES8311 audio (sound.xml Equalizer / music.xml).
 * Demo state by default; real codec path behind CONFIG_BSP_REAL_AUDIO.
 * The real path requires the I2S GPIOs in board_config.h to be filled in
 * from the schematic (pads 46-49 are known from pinout.xml) and an
 * esp_codec_dev ES8311 device on the shared I2C bus.
 */

#include "drivers_audio.h"
#include "board_config.h"

#include "esp_log.h"
#include "sdkconfig.h"

static const char *TAG = "drv_audio";

static uint8_t s_volume = 70;
static uint8_t s_mic_gain = 50;
static int32_t s_eq[3] = {0, 0, 0};
static bool s_real;

#if CONFIG_BSP_REAL_AUDIO
#include "esp_codec_dev.h"
#include "esp_codec_dev_defaults.h"
#include "driver/i2s_std.h"

static esp_codec_dev_handle_t s_codec;
static i2s_chan_handle_t s_i2s_tx;

static esp_err_t audio_init_real(void)
{
    if (BOARD_I2S_BCK_GPIO < 0 || BOARD_I2S_LRCK_GPIO < 0 ||
        BOARD_I2S_DOUT_GPIO < 0 || BOARD_I2S_DIN_GPIO < 0) {
        ESP_LOGE(TAG, "I2S GPIOs not filled in board_config.h; staying in demo mode");
        return ESP_ERR_INVALID_STATE;
    }

    i2s_chan_config_t chan_cfg = I2S_CHANNEL_DEFAULT_CONFIG(I2S_NUM_0, I2S_ROLE_MASTER);
    esp_err_t err = i2s_new_channel(&chan_cfg, &s_i2s_tx, NULL);
    if (err != ESP_OK) {
        ESP_LOGE(TAG, "i2s_new_channel: %s", esp_err_to_name(err));
        return err;
    }

    i2s_std_config_t std_cfg = {
        .clk_cfg = I2S_STD_CLK_DEFAULT_CONFIG(BOARD_I2S_SAMPLE_RATE),
        .slot_cfg = I2S_STD_PHILIPS_SLOT_DEFAULT_CONFIG(I2S_DATA_BIT_WIDTH_16BIT, I2S_SLOT_MODE_STEREO),
        .gpio_cfg = {
            .mclk = I2S_GPIO_UNUSED,
            .bclk = (gpio_num_t)BOARD_I2S_BCK_GPIO,
            .ws = (gpio_num_t)BOARD_I2S_LRCK_GPIO,
            .dout = (gpio_num_t)BOARD_I2S_DOUT_GPIO,
            .din = (gpio_num_t)BOARD_I2S_DIN_GPIO,
            .invert_flags = {
                .mclk_inv = false,
                .bclk_inv = false,
                .ws_inv = false,
            },
        },
    };
    err = i2s_channel_init_std_mode(s_i2s_tx, &std_cfg);
    if (err != ESP_OK) {
        ESP_LOGE(TAG, "i2s_channel_init_std_mode: %s", esp_err_to_name(err));
        return err;
    }

    audio_codec_i2s_cfg_t i2s_cfg = {
        .port = 0,
        .addr = BOARD_CODEC_I2C_ADDR,
        .bus_handle = NULL, /* TODO: pass the shared I2C bus handle once created */
        .clk_src = 0,
    };
    const esp_codec_dev_cfg_t codec_cfg = {
        .dev_type = ESP_CODEC_DEV_TYPE_IN_OUT,
        .codec_if = es8311_codec_new(&i2s_cfg),
        .data_if = audio_codec_new_i2s_data(&i2s_cfg),
        .bus_handle = NULL,
    };
    s_codec = esp_codec_dev_new(&codec_cfg);
    if (!s_codec) {
        ESP_LOGE(TAG, "esp_codec_dev_new(ES8311) failed");
        return ESP_ERR_NO_MEM;
    }

    esp_codec_dev_sample_info_t fs = {
        .sample_rate = BOARD_I2S_SAMPLE_RATE,
        .channel = 2,
        .bits_per_sample = 16,
    };
    err = esp_codec_dev_open(s_codec, &fs);
    if (err != ESP_OK) {
        ESP_LOGE(TAG, "esp_codec_dev_open: %s", esp_err_to_name(err));
        return err;
    }
    esp_codec_dev_set_out_vol(s_codec, s_volume);
    esp_codec_dev_set_in_gain(s_codec, s_mic_gain);
    ESP_LOGI(TAG, "ES8311 codec ready (%d Hz)", BOARD_I2S_SAMPLE_RATE);
    return ESP_OK;
}
#endif /* CONFIG_BSP_REAL_AUDIO */

esp_err_t audio_init(void)
{
#if CONFIG_BSP_REAL_AUDIO
    esp_err_t err = audio_init_real();
    if (err == ESP_OK) {
        s_real = true;
        return ESP_OK;
    }
    ESP_LOGW(TAG, "real audio failed (%s); using demo audio state", esp_err_to_name(err));
#endif
    s_real = false;
    ESP_LOGW(TAG, "demo audio mode (CONFIG_BSP_REAL_AUDIO off or unavailable)");
    return ESP_OK;
}

bool audio_is_real(void)
{
    return s_real;
}

esp_err_t audio_set_volume(uint8_t volume_0_100)
{
    if (volume_0_100 > 100) {
        volume_0_100 = 100;
    }
    s_volume = volume_0_100;
#if CONFIG_BSP_REAL_AUDIO
    if (s_codec) {
        return esp_codec_dev_set_out_vol(s_codec, s_volume);
    }
#endif
    return ESP_OK;
}

esp_err_t audio_set_mic_gain(uint8_t gain_0_100)
{
    if (gain_0_100 > 100) {
        gain_0_100 = 100;
    }
    s_mic_gain = gain_0_100;
#if CONFIG_BSP_REAL_AUDIO
    if (s_codec) {
        return esp_codec_dev_set_in_gain(s_codec, s_mic_gain);
    }
#endif
    return ESP_OK;
}

esp_err_t audio_set_eq_band(int band, int32_t gain_db_x10)
{
    if (band < 0 || band > 2) {
        return ESP_ERR_INVALID_ARG;
    }
    /* Demo EQ: bands are stored and applied by the UI demo waveforms.
     * Real path: route through the codec DSP / player EQ when wired. */
    s_eq[band] = gain_db_x10;
    return ESP_OK;
}

uint8_t audio_get_volume(void)
{
    return s_volume;
}

int32_t audio_get_eq_band(int band)
{
    if (band < 0 || band > 2) {
        return 0;
    }
    return s_eq[band];
}

esp_err_t audio_write_pcm(const int16_t *samples, size_t sample_count)
{
    if (!samples || sample_count == 0) {
        return ESP_ERR_INVALID_ARG;
    }
#if CONFIG_BSP_REAL_AUDIO
    if (s_codec) {
        return esp_codec_dev_write(s_codec, (void *)samples, sample_count * 2 * sizeof(int16_t));
    }
#endif
    (void)samples;
    return ESP_OK; /* demo: discard */
}
