#pragma once

#include "config_common.h"

/* USB Device descriptor */
#define VENDOR_ID       0xFEED
#define PRODUCT_ID      0x6060
#define DEVICE_VER      0x0001
#define MANUFACTURER    faffa
#define PRODUCT         faffa

#define DIRECT_PINS {{A4, A0, C15, B9, B8, A5}}

#define ENCODERS_PAD_A { B6 }
#define ENCODERS_PAD_B { B7 }

#define ENCODERS_BUTTONS { B12 }

#define DEBOUNCE 5
