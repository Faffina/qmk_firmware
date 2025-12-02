#include QMK_KEYBOARD_H

// A single-layer direct-pin layout
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_A, KC_B, KC_C, KC_D, KC_E, KC_F,
        KC_MUTE  // encoder push button
    )
};

bool encoder_update_user(uint8_t index, bool clockwise) {
    if (clockwise) {
        tap_code(KC_VOLU);
    } else {
        tap_code(KC_VOLD);
    }
    return false;
}

bool encoder_button_user(uint8_t index, bool pressed) {
    if (pressed) {
        tap_code(KC_MUTE);
    }
    return false;
}
