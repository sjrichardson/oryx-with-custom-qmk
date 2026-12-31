// Custom QMK for this layout. Included from keymap.c.

// Max time between the two taps of the Caps key, in ms.
#define CAPS_DOUBLE_TAP_MS 250

// Runs before Oryx's own process_record_user code.
// Return false = key fully handled here, true = carry on as normal.
bool process_custom(uint16_t keycode, keyrecord_t *record) {
    static bool     caps_tapped = false;
    static uint32_t caps_timer  = 0;

    if (record->event.pressed && keycode != CW_TOGG) {
        caps_tapped = false; // another key in between: not a double tap
    }

    switch (keycode) {
        // Window switcher. On Windows (or an unrecognised OS) the plain
        // Ctrl+Alt+Tab from Oryx goes through untouched.
        case LCTL(LALT(KC_TAB)):
            if (detected_host_os() != OS_LINUX) return true;
            if (record->event.pressed) {
                register_code(KC_LALT);
                register_code(KC_LCTL);
                tap_code(KC_TAB);
                unregister_code(KC_LCTL);
                wait_ms(50); // let the AATWS switcher open
                tap_code(KC_INS);
                unregister_code(KC_LALT);
            }
            return false;

        // One tap: Caps Word. Two taps: Caps Lock. One tap cancels whichever is on.
        case CW_TOGG:
            if (!record->event.pressed) return true;
            if (host_keyboard_led_state().caps_lock) {
                caps_tapped = false;
                caps_word_off();
                tap_code(KC_CAPS);
                return false;
            }
            if (caps_tapped && timer_elapsed32(caps_timer) < CAPS_DOUBLE_TAP_MS) {
                caps_tapped = false;
                caps_word_off();
                tap_code(KC_CAPS);
                return false;
            }
            caps_tapped = true;
            caps_timer  = timer_read32();
            return true;
    }
    return true;
}

// Caps key colour (LED 12 = the Caps Word key on Main). Shown on every layer.
// Caps Lock: red. Caps Word: green. Neither: the normal Oryx colour.
#ifdef RGB_MATRIX_ENABLE
#define CAPS_KEY_LED 12

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    if (rawhid_state.rgb_control) return true; // Keymapp is controlling the lights
    // No led_min/led_max check on purpose: Oryx repaints every key during the last
    // group of LEDs, so this has to be set again after that.

    uint8_t v = rgb_matrix_get_val(); // follow the keyboard's brightness
    if (host_keyboard_led_state().caps_lock) {
        rgb_matrix_set_color(CAPS_KEY_LED, v, 0, 0);
    } else if (is_caps_word_on()) {
        rgb_matrix_set_color(CAPS_KEY_LED, 0, v, 0);
    }
    return true;
}
#endif

// Same as QMK's default, except that '-' stays '-' instead of becoming '_'.
bool caps_word_press_user(uint16_t keycode) {
    switch (keycode) {
        case KC_A ... KC_Z:
            add_weak_mods(MOD_BIT(KC_LSFT));
            return true;
        case KC_1 ... KC_0:
        case KC_MINS:
        case KC_UNDS:
        case KC_BSPC:
        case KC_DEL:
            return true;
        default:
            return false;
    }
}
