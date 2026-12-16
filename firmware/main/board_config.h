#pragma once

/**
 * Board hardware map extracted from the LVGL Pro screens
 * (screens/pinout.xml, screens/about.xml, screens/battery.xml,
 *  screens/sound.xml, screens/wifi.xml).
 *
 * Values marked TODO-GPIO are given in the UI as SoC PAD numbers only;
 * fill in the ESP32-P4 GPIO numbers from the schematic/datasheet before
 * enabling the matching CONFIG_BSP_REAL_* option. Drivers treat a GPIO
 * of -1 (or a disabled config) as "use demo fallback".
 */

#include <stdbool.h>

/* ---- SoC / memory ------------------------------------------------------- */
#define BOARD_PSRAM_SIZE_BYTES        (32u * 1024u * 1024u) /* 32MB octal PSRAM */

/* ---- Display: ST7703, 720x720 MIPI-DSI, 2 lanes ------------------------- */
#define BOARD_DISPLAY_W               720
#define BOARD_DISPLAY_H               720
#define BOARD_DISPLAY_DSI_LANES       2
#define BOARD_DSI_D0N_PAD             23
#define BOARD_DSI_D0P_PAD             24
#define BOARD_DSI_D1N_PAD             25
#define BOARD_DSI_D1P_PAD             26
#define BOARD_DSI_CLKN_PAD            27
#define BOARD_DSI_CLKP_PAD            28
#define BOARD_LCD_RST_GPIO            5   /* pinout: PAD08 | GPIO5 | LCD_RST (ST7703) */
#define BOARD_LCD_BL_GPIO             6   /* pinout: PAD09 | GPIO6 | LCD_BL */

/* ---- Touch: GT911 on shared I2C ----------------------------------------- */
#define BOARD_TOUCH_I2C_ADDR          0x5D /* GT911 7-bit strap address (alt 0x14) */
#define BOARD_TOUCH_INT_GPIO          -1   /* TODO-GPIO: schematic */
#define BOARD_TOUCH_RST_GPIO          -1   /* TODO-GPIO: schematic */

/* ---- Shared I2C bus (touch + ES8311 codec) ------------------------------ */
#define BOARD_I2C_PORT                0
#define BOARD_I2C_SDA_GPIO            7   /* pinout: J4 pin15 "I2C_SDA", GPIO7 */
#define BOARD_I2C_SCL_GPIO            8   /* pinout: PAD11 | GPIO8 | I2C_SCL */
#define BOARD_I2C_FREQ_HZ             400000

/* ---- Audio: ES8311 codec + I2S0 ----------------------------------------- */
#define BOARD_CODEC_I2C_ADDR          0x18 /* ES8311 default 7-bit address */
#define BOARD_I2S_BCK_PAD             49   /* pinout: PAD49 | I2S_BCLK */
#define BOARD_I2S_LRCK_PAD            48   /* pinout: PAD48 | I2S_LRCK (WS) */
#define BOARD_I2S_DOUT_PAD            47   /* pinout: PAD47 | I2S_DOUT (speaker) */
#define BOARD_I2S_DIN_PAD             46   /* pinout: PAD46 | I2S_DIN (mic) */
#define BOARD_I2S_BCK_GPIO            -1   /* TODO-GPIO: schematic */
#define BOARD_I2S_LRCK_GPIO           -1   /* TODO-GPIO: schematic */
#define BOARD_I2S_DOUT_GPIO           -1   /* TODO-GPIO: schematic */
#define BOARD_I2S_DIN_GPIO            -1   /* TODO-GPIO: schematic */
#define BOARD_I2S_SAMPLE_RATE         48000
#define BOARD_I2S_MCLK_MULTIPLE       256

/* ---- Storage: TF/SDMMC (4-bit) ------------------------------------------ */
#define BOARD_SDMMC_CLK_PAD           72
#define BOARD_SDMMC_CMD_PAD           71
#define BOARD_SDMMC_D0_PAD            70
#define BOARD_SDMMC_D1_PAD            69
#define BOARD_SDMMC_D2_PAD            68
#define BOARD_SDMMC_D3_PAD            67
#define BOARD_SDMMC_CLK_GPIO          -1   /* TODO-GPIO: schematic */
#define BOARD_SDMMC_CMD_GPIO          -1   /* TODO-GPIO: schematic */
#define BOARD_SDMMC_D0_GPIO           -1   /* TODO-GPIO: schematic */
#define BOARD_SDMMC_GPIO_BASE         "/sdcard"

/* ---- ESP32-C6 hosted Wi-Fi over SDIO ------------------------------------ */
#define BOARD_SDIO_CLK_PAD            63
#define BOARD_SDIO_CMD_PAD            62
#define BOARD_SDIO_D0_PAD             61
#define BOARD_SDIO_D1_PAD             60
#define BOARD_SDIO_D2_PAD             59
#define BOARD_SDIO_D3_PAD             58
#define BOARD_SDIO_CLK_GPIO           -1   /* TODO-GPIO: schematic */
#define BOARD_SDIO_CMD_GPIO           -1   /* TODO-GPIO: schematic */
#define BOARD_SDIO_D0_GPIO            -1   /* TODO-GPIO: schematic */

/* ---- Camera: MIPI-CSI (1 data lane used in UI) -------------------------- */
#define BOARD_CSI_D0N_PAD             30
#define BOARD_CSI_D0P_PAD             31
#define BOARD_CSI_CLKN_PAD            32
#define BOARD_CSI_CLKP_PAD            33

/* ---- USB / debug --------------------------------------------------------- */
#define BOARD_USB_DN_PAD              35
#define BOARD_USB_DP_PAD              36
#define BOARD_JTAG_TMS_PAD            40
#define BOARD_JTAG_TCK_PAD            41
#define BOARD_JTAG_TDI_PAD            42
#define BOARD_JTAG_TDO_PAD            43

/* ---- Battery sense -------------------------------------------------------- */
#define BOARD_BATTERY_ADC_UNIT        1
#define BOARD_BATTERY_ADC_CHANNEL     6    /* ADC1_CH6 */
#define BOARD_BATTERY_GPIO            22   /* battery.xml: "ADC1_CH6 (GPIO 22)" */
#define BOARD_BATTERY_DIVIDER_TOP_OHM 100000.0f /* TODO: verify from schematic */
#define BOARD_BATTERY_DIVIDER_BOT_OHM 100000.0f /* TODO: verify from schematic */

/* ---- Logic analyzer / GPIO headers -------------------------------------- */
/* Scope channels probe IO7/IO8/IO15/IO17 (GPIO numbers match the IO names,
 * see screens/pin_scope.c). J4/J2 headers expose the remaining GPIOs. */
#define BOARD_SCOPE_GPIO_CH1          7
#define BOARD_SCOPE_GPIO_CH2          8
#define BOARD_SCOPE_GPIO_CH3          15
#define BOARD_SCOPE_GPIO_CH4          17
