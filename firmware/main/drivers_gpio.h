#pragma once

#include <stdbool.h>
#include <stdint.h>
#include "esp_err.h"

/**
 * GPIO headers (J4/J2) + logic-analyzer sampling for the Pin Scope tab.
 * Header pins are addressed by GPIO number (the UI names them IO<n>,
 * where <n> is the GPIO number). Inputs are configured on init; reading a
 * channel returns the real pin level when gpio_scope_is_real(), otherwise
 * a deterministic demo square pattern so the scope UI still animates.
 */
esp_err_t gpio_scope_init(void);
bool gpio_scope_is_real(void);

/** Read one scope channel (0..3 -> IO7/IO8/IO15/IO17). */
uint8_t gpio_scope_read_channel(int channel);

/** Read an arbitrary header GPIO (returns 0/1, or demo pattern if not real). */
uint8_t gpio_header_read(int gpio_num);
