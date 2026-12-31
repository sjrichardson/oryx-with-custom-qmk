#include QMK_KEYBOARD_H
#include "version.h"
#include "custom.c" // Custom QMK
#include "i18n.h"
#define MOON_LED_LEVEL LED_LEVEL
#ifndef ZSA_SAFE_RANGE
#define ZSA_SAFE_RANGE SAFE_RANGE
#endif

enum custom_keycodes {
  RGB_SLD = ZSA_SAFE_RANGE,
  HSV_0_255_255,
  HSV_86_255_255,
  HSV_172_255_255,
  ST_MACRO_0,
  ST_MACRO_1,
};




const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [0] = LAYOUT_voyager(
    KC_ESCAPE,      DM_PLY1,        KC_PC_CUT,      KC_PC_COPY,     KC_PC_PASTE,    KC_PC_UNDO,                                     LCTL(KC_A),     ST_MACRO_0,     KC_TRANSPARENT, KC_TRANSPARENT, DM_REC1,        KC_TRANSPARENT, 
    KC_BSPC,        KC_Q,           KC_W,           KC_E,           KC_R,           KC_T,                                           KC_Y,           KC_U,           KC_I,           KC_O,           KC_P,           KC_DELETE,      
    CW_TOGG,        MT(MOD_LGUI, KC_A),MT(MOD_LALT, KC_S),KC_D,           MT(MOD_LCTL, KC_F),ALL_T(KC_G),                                    ALL_T(KC_H),    MT(MOD_RCTL, KC_J),KC_K,           MT(MOD_RALT, KC_L),MT(MOD_RGUI, KC_SCLN),KC_QUOTE,       
    LCTL(KC_LEFT_SHIFT),KC_Z,           KC_X,           KC_C,           KC_V,           KC_B,                                           KC_N,           KC_M,           KC_COMMA,       KC_DOT,         KC_SLASH,       LALT(KC_LEFT_SHIFT),
                                                    LT(1, KC_ENTER),LT(4, KC_TAB),                                  LT(3, KC_BSPC), LT(2, KC_SPACE)
  ),
  [1] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_NO,          KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TAB,         KC_COLN,        KC_KP_SLASH,    KC_KP_ASTERISK, KC_KP_MINUS,    KC_CIRC,        
    KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_LPRN,        KC_RPRN,                                        KC_DLR,         KC_7,           KC_8,           KC_9,           KC_KP_PLUS,     KC_EXLM,        
    KC_NO,          KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_NO,                                          KC_HASH,        KC_4,           KC_5,           KC_6,           KC_COMMA,       KC_PERC,        
    KC_NO,          KC_NO,          KC_NO,          KC_NO,          QK_LLCK,        KC_TRANSPARENT,                                 KC_KP_ENTER,    KC_1,           KC_2,           KC_3,           KC_DOT,         KC_EQUAL,       
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_BSPC,        KC_0
  ),
  [2] = LAYOUT_voyager(
    KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,                                          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          
    KC_GRAVE,       KC_BSLS,        KC_LABK,        KC_RABK,        KC_MINUS,       KC_PIPE,                                        KC_CIRC,        KC_LCBR,        KC_RCBR,        KC_DLR,         KC_QUES,        KC_NO,          
    KC_NO,          KC_EXLM,        KC_ASTR,        KC_SLASH,       KC_EQUAL,       KC_AMPR,                                        KC_HASH,        KC_LPRN,        KC_RPRN,        KC_SCLN,        KC_DQUO,        KC_NO,          
    KC_NO,          KC_TILD,        KC_PLUS,        KC_LBRC,        KC_RBRC,        KC_PERC,                                        KC_AT,          KC_COLN,        KC_COMMA,       KC_DOT,         KC_QUOTE,       KC_NO,          
                                                    KC_UNDS,        KC_SPACE,                                       KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [3] = LAYOUT_voyager(
    KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          QK_LLCK,                                        KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          
    KC_NO,          KC_NO,          KC_DELETE,      KC_INSERT,      KC_TRANSPARENT, ST_MACRO_1,                                     KC_HOME,        KC_PGDN,        KC_PAGE_UP,     KC_END,         KC_NO,          KC_BSPC,        
    KC_NO,          KC_LEFT_GUI,    KC_LEFT_ALT,    KC_LEFT_SHIFT,  KC_LEFT_CTRL,   LALT(LCTL(KC_TAB)),                                KC_LEFT,        KC_DOWN,        KC_UP,          KC_RIGHT,       KC_PSCR,        KC_NO,          
    KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_MS_BTN1,     KC_MS_BTN2,                                     KC_MS_LEFT,     KC_MS_DOWN,     KC_MS_UP,       KC_MS_RIGHT,    KC_NO,          KC_NO,          
                                                    KC_ENTER,       KC_TAB,                                         KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [4] = LAYOUT_voyager(
    KC_NO,          KC_F1,          KC_F2,          KC_F3,          KC_F4,          KC_F5,                                          KC_F6,          KC_F7,          KC_F8,          KC_F9,          KC_F10,         KC_F11,         
    LALT(KC_F4),    KC_NO,          LGUI(LSFT(KC_LEFT)),KC_NO,          KC_NO,          LGUI(LSFT(KC_RIGHT)),                                KC_NO,          KC_AUDIO_VOL_DOWN,KC_NO,          KC_AUDIO_VOL_UP,KC_NO,          KC_F12,         
    OSL(5),         KC_NO,          LGUI(KC_LEFT),  LGUI(KC_DOWN),  LGUI(KC_UP),    LGUI(KC_RIGHT),                                 KC_NO,          KC_MEDIA_PREV_TRACK,KC_MEDIA_PLAY_PAUSE,KC_MEDIA_NEXT_TRACK,KC_NO,          TO(6),          
    KC_NO,          KC_NO,          KC_NO,          LGUI(LSFT(KC_C)),LALT(LGUI(LCTL(KC_V))),LGUI(LCTL(KC_LEFT)),                                LGUI(LCTL(KC_RIGHT)),KC_NO,          KC_MEDIA_STOP,  KC_NO,          KC_NO,          KC_NO,          
                                                    KC_ENTER,       KC_TRANSPARENT,                                 KC_NO,          KC_APPLICATION
  ),
  [5] = LAYOUT_voyager(
    KC_TRANSPARENT, RGB_TOG,        RGB_MODE_FORWARD,TOGGLE_LAYER_COLOR,RGB_VAD,        RGB_VAI,                                        KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_TRANSPARENT, 
    KC_NO,          KC_NO,          KC_NO,          KC_NO,          HSV_0_255_255,  KC_NO,                                          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          
    KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          HSV_86_255_255,                                 KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          
    KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          HSV_172_255_255,                                KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [6] = LAYOUT_voyager(
    KC_ESCAPE,      KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, TO(0),          
    KC_TAB,         KC_TRANSPARENT, KC_TRANSPARENT, KC_W,           KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_LEFT_SHIFT,  KC_G,           KC_A,           KC_S,           KC_D,           KC_F,                                           KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_LEFT_CTRL,   KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
                                                    KC_LEFT_ALT,    KC_SPACE,                                       KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [7] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 LALT(LGUI(LCTL(LSFT(KC_6)))),LALT(LGUI(LCTL(LSFT(KC_7)))),LALT(LGUI(LCTL(LSFT(KC_8)))),LALT(LGUI(LCTL(LSFT(KC_9)))),LALT(LGUI(LCTL(LSFT(KC_0)))),KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 LALT(LGUI(LCTL(LSFT(KC_Y)))),LALT(LGUI(LCTL(LSFT(KC_U)))),LALT(LGUI(LCTL(LSFT(KC_I)))),LALT(LGUI(LCTL(LSFT(KC_O)))),LALT(LGUI(LCTL(LSFT(KC_P)))),LALT(LGUI(LCTL(LSFT(KC_BSLS)))),
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 LALT(LGUI(LCTL(LSFT(KC_H)))),LALT(LGUI(LCTL(LSFT(KC_J)))),LALT(LGUI(LCTL(LSFT(KC_K)))),LALT(LGUI(LCTL(LSFT(KC_L)))),LALT(LGUI(LCTL(LSFT(KC_SCLN)))),LALT(LGUI(LCTL(LSFT(KC_QUOTE)))),
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 LALT(LGUI(LCTL(LSFT(KC_N)))),LALT(LGUI(LCTL(LSFT(KC_M)))),LALT(LGUI(LCTL(LSFT(KC_COMMA)))),LALT(LGUI(LCTL(LSFT(KC_DOT)))),KC_TRANSPARENT, KC_TRANSPARENT, 
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT
  ),
};

const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT(
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  '*', '*', '*', '*'
);

const uint16_t PROGMEM combo0[] = { MT(MOD_RCTL, KC_J), KC_K, COMBO_END};
const uint16_t PROGMEM combo1[] = { KC_D, MT(MOD_LCTL, KC_F), COMBO_END};
const uint16_t PROGMEM combo2[] = { MT(MOD_LCTL, KC_F), MT(MOD_RCTL, KC_J), COMBO_END};
const uint16_t PROGMEM combo3[] = { LT(1, KC_ENTER), LT(2, KC_SPACE), COMBO_END};

combo_t key_combos[COMBO_COUNT] = {
    COMBO(combo0, OSM(MOD_RSFT)),
    COMBO(combo1, OSM(MOD_LSFT)),
    COMBO(combo2, KC_CAPS),
    COMBO(combo3, LALT(LGUI(KC_SPACE))),
};



extern rgb_config_t rgb_matrix_config;

RGB hsv_to_rgb_with_value(HSV hsv) {
  RGB rgb = hsv_to_rgb( hsv );
  float f = (float)rgb_matrix_config.hsv.v / UINT8_MAX;
  return (RGB){ f * rgb.r, f * rgb.g, f * rgb.b };
}

void keyboard_post_init_user(void) {
  rgb_matrix_enable();
}

const uint8_t PROGMEM ledmap[][RGB_MATRIX_LED_COUNT][3] = {
    [0] = { {191,225,181}, {191,225,181}, {161,225,174}, {161,225,174}, {138,212,185}, {138,212,185}, {191,225,181}, {191,225,181}, {161,225,174}, {161,225,174}, {138,212,185}, {138,212,185}, {191,225,181}, {191,225,181}, {161,225,174}, {161,225,174}, {138,212,185}, {138,212,185}, {191,225,181}, {191,225,181}, {161,225,174}, {161,225,174}, {141,225,174}, {138,212,185}, {124,218,209}, {124,218,209}, {138,212,185}, {138,212,185}, {161,225,174}, {161,225,174}, {191,225,181}, {191,225,181}, {138,212,185}, {138,212,185}, {161,225,174}, {161,225,174}, {191,225,181}, {191,225,181}, {138,212,185}, {138,212,185}, {161,225,174}, {161,225,174}, {191,225,181}, {191,225,181}, {138,212,185}, {138,212,185}, {161,225,174}, {161,225,174}, {191,225,181}, {191,225,181}, {124,218,209}, {124,218,209} },

    [1] = { {24,228,255}, {0,0,0}, {90,255,94}, {90,255,94}, {90,255,94}, {90,255,94}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {209,218,204}, {209,218,204}, {0,0,0}, {127,237,179}, {127,237,179}, {127,237,179}, {127,237,179}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {24,228,255}, {0,0,0}, {0,0,0}, {0,0,0}, {90,255,94}, {209,218,204}, {74,216,214}, {74,216,214}, {74,216,214}, {209,218,204}, {209,218,204}, {0,0,255}, {0,0,255}, {0,0,255}, {74,216,214}, {209,218,204}, {209,218,204}, {0,0,255}, {0,0,255}, {0,0,255}, {154,231,209}, {209,218,204}, {90,255,94}, {0,0,255}, {0,0,255}, {0,0,255}, {154,231,209}, {209,218,204}, {0,207,244}, {0,0,255} },

    [2] = { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,255}, {0,0,255}, {206,231,209}, {206,231,209}, {74,216,214}, {0,0,255}, {0,0,0}, {206,231,209}, {74,216,214}, {74,216,214}, {206,231,209}, {0,0,255}, {0,0,0}, {0,0,255}, {74,216,214}, {30,203,239}, {30,203,239}, {0,0,255}, {0,0,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,255}, {30,203,239}, {30,203,239}, {0,0,255}, {0,0,255}, {0,0,0}, {0,0,255}, {30,203,239}, {30,203,239}, {0,0,255}, {0,0,255}, {0,0,0}, {0,0,255}, {0,0,255}, {154,231,209}, {154,231,209}, {0,0,255}, {0,0,0}, {0,0,0}, {0,0,0} },

    [3] = { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {24,228,255}, {0,0,0}, {0,0,0}, {127,237,179}, {127,237,179}, {0,0,0}, {209,218,204}, {0,0,0}, {127,237,179}, {127,237,179}, {127,237,179}, {127,237,179}, {209,218,204}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,255}, {0,0,255}, {191,225,181}, {191,225,181}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {127,237,179}, {127,237,179}, {127,237,179}, {127,237,179}, {0,0,0}, {0,255,255}, {43,255,255}, {43,255,255}, {43,255,255}, {43,255,255}, {127,237,179}, {0,0,0}, {0,0,255}, {0,0,255}, {0,0,255}, {0,0,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

    [4] = { {0,0,0}, {174,248,230}, {174,248,230}, {174,248,230}, {174,248,230}, {174,248,230}, {255,255,255}, {0,0,0}, {44,83,244}, {0,0,0}, {0,0,0}, {44,83,244}, {0,0,255}, {0,0,0}, {43,255,255}, {43,255,255}, {43,255,255}, {43,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {191,225,181}, {191,225,181}, {57,148,246}, {150,218,204}, {0,0,0}, {174,248,230}, {174,248,230}, {174,248,230}, {174,248,230}, {174,248,230}, {174,248,230}, {0,0,0}, {33,253,253}, {0,0,0}, {33,253,253}, {0,0,0}, {174,248,230}, {0,0,0}, {71,227,210}, {71,227,210}, {71,227,210}, {0,0,0}, {0,0,255}, {57,148,246}, {0,0,0}, {0,245,245}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {150,218,204} },

    [5] = { {0,0,0}, {139,17,244}, {139,17,244}, {139,17,244}, {42,195,179}, {42,234,253}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {86,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {172,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

    [6] = { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {94,212,202}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {94,212,202}, {94,212,202}, {94,212,202}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,238,152}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

    [7] = { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {38,232,182}, {248,231,230}, {248,231,230}, {248,231,230}, {38,232,182}, {0,0,0}, {38,232,182}, {146,225,253}, {96,222,241}, {146,225,253}, {38,232,182}, {96,222,241}, {0,0,0}, {96,222,241}, {96,222,241}, {96,222,241}, {248,231,230}, {96,222,241}, {146,225,253}, {96,222,241}, {248,231,230}, {96,222,241}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

};

void set_layer_color(int layer) {
  for (int i = 0; i < RGB_MATRIX_LED_COUNT; i++) {
    HSV hsv = {
      .h = pgm_read_byte(&ledmap[layer][i][0]),
      .s = pgm_read_byte(&ledmap[layer][i][1]),
      .v = pgm_read_byte(&ledmap[layer][i][2]),
    };
    if (!hsv.h && !hsv.s && !hsv.v) {
        rgb_matrix_set_color( i, 0, 0, 0 );
    } else {
        RGB rgb = hsv_to_rgb_with_value(hsv);
        rgb_matrix_set_color(i, rgb.r, rgb.g, rgb.b);
    }
  }
}

bool rgb_matrix_indicators_user(void) {
  if (rawhid_state.rgb_control) {
      return false;
  }
  if (!keyboard_config.disable_layer_led) { 
    switch (biton32(layer_state)) {
      case 0:
        set_layer_color(0);
        break;
      case 1:
        set_layer_color(1);
        break;
      case 2:
        set_layer_color(2);
        break;
      case 3:
        set_layer_color(3);
        break;
      case 4:
        set_layer_color(4);
        break;
      case 5:
        set_layer_color(5);
        break;
      case 6:
        set_layer_color(6);
        break;
      case 7:
        set_layer_color(7);
        break;
     default:
        if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
          rgb_matrix_set_color_all(0, 0, 0);
        }
    }
  } else {
    if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
      rgb_matrix_set_color_all(0, 0, 0);
    }
  }

  return true;
}




bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  if (!process_custom(keycode, record)) return false; // Custom QMK
  switch (keycode) {
  case QK_MODS ... QK_MODS_MAX:
    // Mouse and consumer keys (volume, media) with modifiers work inconsistently across operating systems,
    // this makes sure that modifiers are always applied to the key that was pressed.
    if (IS_MOUSE_KEYCODE(QK_MODS_GET_BASIC_KEYCODE(keycode)) || IS_CONSUMER_KEYCODE(QK_MODS_GET_BASIC_KEYCODE(keycode))) {
      if (record->event.pressed) {
        add_mods(QK_MODS_GET_MODS(keycode));
        send_keyboard_report();
        wait_ms(2);
        register_code(QK_MODS_GET_BASIC_KEYCODE(keycode));
        return false;
      } else {
        wait_ms(2);
        del_mods(QK_MODS_GET_MODS(keycode));
      }
    }
    break;
    case ST_MACRO_0:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_HOME)SS_DELAY(100)  SS_LSFT(SS_TAP(X_END)));
    }
    break;
    case ST_MACRO_1:
    if (record->event.pressed) {
      SEND_STRING(SS_LALT(SS_TAP(X_GRAVE)SS_DELAY(100)  SS_TAP(X_INSERT) ));
    }
    break;

    case RGB_SLD:
      if (record->event.pressed) {
        rgblight_mode(1);
      }
      return false;
    case HSV_0_255_255:
      if (record->event.pressed) {
        rgblight_mode(1);
        rgblight_sethsv(0,255,255);
      }
      return false;
    case HSV_86_255_255:
      if (record->event.pressed) {
        rgblight_mode(1);
        rgblight_sethsv(86,255,255);
      }
      return false;
    case HSV_172_255_255:
      if (record->event.pressed) {
        rgblight_mode(1);
        rgblight_sethsv(172,255,255);
      }
      return false;
  }
  return true;
}
