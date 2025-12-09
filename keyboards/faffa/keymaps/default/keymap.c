
#include QMK_KEYBOARD_H

#define LAYOUT( \
    L00, L01, L02, L03, L04, L05, R00, R01, R02, R03, R04, R05, \
    L10, L11, L12, L13, L14, L15, R10, R11, R12, R13, R14, R15, \
    L20, L21, L22, L23, L24, L25, R20, R21, R22, R23, R24, R25, \
              L30, L31, L32, R30, R31, R32, \
              L33, L34, L35, R33, R34, R35  \
) \
{ \
    { L00, L01, L02, L03, L04, L05 }, \
    { L10, L11, L12, L13, L14, L15 }, \
    { L20, L21, L22, L23, L24, L25 }, \
    { L30, L31, L32, L33, L34, L35 }, \
    \
    { R00, R01, R02, R03, R04, R05 }, \
    { R10, R11, R12, R13, R14, R15 }, \
    { R20, R21, R22, R23, R24, R25 }, \
    { R30, R31, R32, R33, R34, R35 }  \
}

enum _layouts {
    _base,
    _number,
    _nav,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_base] = LAYOUT(
        KC_PSCR, KC_Q, KC_W, KC_E, KC_R, KC_T,     KC_Y, KC_U, KC_I,    KC_O,   KC_P,    KC_KB_MUTE,
        KC_ESC,  KC_A, KC_S, KC_D, KC_F, KC_G,     KC_H, KC_J, KC_K,    KC_L,   KC_SCLN, KC_BSPC,
        KC_TAB,  KC_Z, KC_X, KC_C, KC_V, KC_B,     KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH, KC_ENT,

                   KC_LALT,  KC_LGUI, KC_SPC,      KC_SPC, KC_LGUI, KC_RALT,
                   MO(_nav), KC_LCTL, KC_LSFT,     KC_RSFT, KC_RCTL, MO(_number)
    ),

    [_number] = LAYOUT(
        KC_PSCR, KC_MINS, KC_EQL,  KC_COMM, KC_DOT,  KC_SLSH,     KC_BSLS, KC_LBRC, KC_RBRC, XXXXXXX, XXXXXXX, KC_KB_MUTE,
        KC_ESC,  KC_0,    KC_1,    KC_2,    KC_3,    KC_4,        KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_BSPC,
        KC_TAB,  KC_SCLN, KC_QUOT, KC_GRV,  XXXXXXX, XXXXXXX,     XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_ENT,

                                  KC_LALT,  KC_LGUI, KC_SPC,      KC_SPC,  KC_LGUI, KC_RALT,
                                  MO(_nav), KC_LCTL, KC_LSFT,     KC_RSFT, KC_RCTL, _______
    ),

    [_nav] = LAYOUT(
        KC_PSCR, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,     KC_INS,  KC_PGUP, KC_HOME, KC_PSCR, KC_PAUS, KC_KB_MUTE,
        KC_ESC,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,     KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_SLCT, KC_BSPC,
        KC_TAB,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,     XXXXXXX, KC_PGDN, KC_END,  KC_CLR , KC_DEL , KC_ENT,

                   KC_LALT,  KC_LGUI, KC_SPC,      KC_SPC, KC_LGUI, KC_RALT,
                   _______, KC_LCTL, KC_LSFT,     KC_RSFT, KC_RCTL, MO(_number)
    ),
};

