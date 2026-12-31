// Custom QMK for this layout. Included from keymap.c.

// Runs before Oryx's own process_record_user code.
// Return false = key fully handled here, true = carry on as normal.
bool process_custom(uint16_t keycode, keyrecord_t *record) {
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
    }
    return true;
}
