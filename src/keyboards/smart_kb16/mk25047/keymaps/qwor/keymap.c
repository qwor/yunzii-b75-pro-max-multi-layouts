#include QMK_KEYBOARD_H

extern bool mod_rotary;
#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
		[0] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
		[1] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
		[2] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
		[3] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [4] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [5] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) }
};
#endif

#define SH_JUP MO(_SH_JUPITER)
#define FN MO(_FN)

#define S_SLSH S(KC_SLSH)
#define S_MINS S(KC_MINS)
#define S_EQL S(KC_EQL)
#define S_SCLN S(KC_SCLN)
#define S_BSLS S(KC_BSLS)
#define S_RBRC S(KC_RBRC)
#define S_LBRC S(KC_LBRC)
#define S_QUOT S(KC_QUOT)
#define S_DOT S(KC_DOT)
#define S_GRV S(KC_GRV)
#define S_COMM S(KC_COMM)

#define LM_LCTL LM(_QWERTY, MOD_LCTL)
#define LM_RCTL LM(_QWERTY, MOD_RCTL)
#define LM_LGUI LM(_QWERTY, MOD_LGUI)
#define LM_LALT LM(_QWERTY, MOD_LALT)

#define S_CTL LSFT(KC_LCTL)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [_DEFAULT] = LAYOUT(
		KC_ESC,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,           KC_MUTE,
		KC_GRV,  KC_1,    KC_2,    KC_3,  	KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,  KC_BSPC, KC_DEL,
    KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC, KC_BSLS, KC_END,
		KC_CAPS, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT, KC_BSLS, KC_ENT, KC_PGUP,
    KC_LSFT, KC_NUBS, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, S_CTL,   KC_UP, KC_PGDN,
		KC_LCTL, KC_LGUI, KC_LALT,                            KC_SPC,                    RN,      FN,      KC_RCTL, KC_LEFT, KC_DOWN, KC_RIGHT
	),
  [_RAIN] = LAYOUT(
		KC_ESC,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,           KC_MUTE,
		KC_GRV,  KC_1,    KC_2,    KC_3,  	KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,  KC_BSPC, KC_DEL,
    KC_TAB,  KC_F,    KC_D,    KC_L,    KC_G,    KC_V,    KC_Q,    KC_R,    KC_U,    KC_O,    KC_SCLN, KC_LBRC, KC_RBRC, KC_BSLS, KC_END,
		JP, 		 KC_S,    KC_T,    KC_H,    KC_C,    KC_Y,    KC_J,    KC_N,    KC_E,    KC_A,    KC_I,    KC_SLSH, KC_BSLS, KC_ENT,  KC_PGUP,
    KC_LSFT, KC_NUBS, KC_K,    KC_M,    KC_P,    KC_W,    KC_Z,    KC_X,    KC_B,    KC_COMM, KC_QUOT, KC_DOT,  JP, 		 KC_UP,   KC_PGDN,
		LM_LCTL, LM_LGUI, LM_LALT,                            KC_SPC,                    DEF,     FN,      LM_RCTL, KC_LEFT, KC_DOWN, KC_RIGHT
	),
  [_JUPITER] = LAYOUT(
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
		S(KC_3), _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
    _______, KC_S,    KC_E,    KC_T,    KC_V,    KC_SCLN, KC_W,    KC_X,    KC_R,    KC_K,    KC_P,    KC_O,    KC_RBRC, S(KC_7), _______,
		RN, 		 KC_B,    KC_J,    KC_F,    KC_C,    KC_LBRC, KC_M,    KC_D,    KC_Y,    KC_H,    KC_N,    KC_A,    _______, _______, _______,
    SH_JUP,  _______, KC_Z,    KC_QUOT, KC_U,    KC_DOT,  KC_GRV,  KC_COMM, KC_L,    KC_G,    KC_Q,    KC_I,    RN, 		 _______, _______,
		_______, _______, _______,                            _______,                   _______, _______, _______, _______, _______, _______
	),
  [_SH_JUPITER] = LAYOUT(
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
		S_BSLS,  KC_BSLS, S(KC_8), S(KC_4), S_SLSH,  S(KC_5), S(KC_6), S(KC_2), KC_SLSH, S(KC_9), S(KC_0), S_MINS,  S_EQL,  _______,  _______,
    _______, S(KC_S), S(KC_E), S(KC_T), S(KC_V), S_SCLN,  S(KC_W), S(KC_X), S(KC_R), S(KC_K), S(KC_P), S(KC_O), S_RBRC, S(KC_1),  _______,
		_______, S(KC_B), S(KC_J), S(KC_F), S(KC_C), S_LBRC,  S(KC_M), S(KC_D), S(KC_Y), S(KC_H), S(KC_N), S(KC_A), _______, _______, _______,
    KC_LSFT, _______, S(KC_Z), S_QUOT,  S(KC_U), S_DOT,   S_GRV,   S_COMM,  S(KC_L), S(KC_G), S(KC_Q), S(KC_I), _______, _______, _______,
		_______, _______, _______,                            _______,                   _______, _______, _______, _______, _______, _______
	),
  [_QWERTY] = LAYOUT(
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
		KC_GRV,  KC_1,    KC_2,    KC_3,  	KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,  _______, _______,
    _______, KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC, KC_BSLS, _______,
		KC_CAPS, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT, _______, _______, _______,
    KC_LSFT, _______, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, S_CTL,   _______, _______,
		KC_LCTL, KC_LGUI, KC_LALT,                            _______,                   RN,      _______, KC_RCTL, _______, _______, _______
	),
  [_FN] = LAYOUT(
		_______, KC_MYCM, KC_MAIL, KC_WFAV, KC_WHOM, KC_CALC, KC_MSEL, KC_MRWD, KC_MFFD, KC_MSTP, KC_MPRV, KC_MPLY, KC_MNXT,          _______,
		_______, KC_BLE1, KC_BLE2, KC_BLE3, KC_24G,  _______, _______, _______, SCR_HOM, SCR_PIC, SCR_GIF, SCR_EN,  SCR_TIM, RGB_TOG, KC_INS,
    KC_WHIT, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, RGB_MOD, KC_HOME,
		_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, RGB_HUI, KC_PAUS,
    _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, RGB_VAI, KC_PSCR,
		_______, WIN_LOCK,_______,                            KC_RESET,                  _______, _______, KC_BAT,  RGB_SPD, RGB_VAD, RGB_SPI
	)
};
