#ifndef MYKEYS_KEYMAP_H                   // Header guard to prevent multiple inclusion
#define MYKEYS_KEYMAP_H                   // Define the header guard symbol

#include "macros_private.h"               // Include private macro definitions

// Custom Keycode Aliases (7 characters or less)
// +--------------+
// | NORMAL KEYS  |
// +--------------+
#define L_SHFT   KC_LEFT_SHIFT            // Left Shift
#define R_SHFT   KC_RIGHT_SHIFT           // Right Shift
#define L_GUI    KC_LEFT_GUI              // Left GUI (Windows/Command)
#define L_ALT    KC_LEFT_ALT              // Left Alt
#define L_CTRL   KC_LEFT_CTRL             // Left Control
#define KC_ESC   KC_ESCAPE                // Escape
#define KC_SPC   KC_SPACE                 // Space
// +---------------------+
// | MOD-TAP / COMPOSITE |
// +---------------------+
#define MT_CZ    MT(MOD_LCTL, KC_Z)       // ModTap: Ctrl when held, Z when tapped
// +--------------------+
// | TEXT SELECTION     |
// +--------------------+
#define SELWBK   SELWBAK                  // Select Word Back
#define SELWRD   SELWORD                  // Select Word
#define SELINE   SELLINE                  // Select Line
#define S_LEFT   LSFT(KC_LEFT)            // Shift + Left (extend selection)
#define S_RGHT   LSFT(KC_RGHT)            // Shift + Right (extend selection)
#define CS_LEFT  LCTL(LSFT(KC_LEFT))      // Ctrl + Shift + Left (select by word)
#define CS_RGHT  LCTL(LSFT(KC_RIGHT))     // Ctrl + Shift + Right (select by word)
#define SA_UP    LSFT(LALT(KC_UP))        // Shift + Alt + Up (add cursor above)
#define SA_DOWN  LSFT(LALT(KC_DOWN))      // Shift + Alt + Down (add cursor below)
// +--------------------+
// | CURSOR / NAV      |
// +--------------------+
#define CT_LEFT  LCTL(KC_LEFT)            // Ctrl + Left (jump by word)
#define CT_RGHT  LCTL(KC_RGHT)            // Ctrl + Right (jump by word)
#define CT_BSPC  LCTL(KC_BSPC)            // Ctrl + Backspace (delete previous word)
// +--------------------+
// | EDIT / SHORTCUTS  |
// +--------------------+
#define CT_Z     LCTL(KC_Z)               // Ctrl + Z
#define CS_C    LCTL(LSFT(KC_C))          // Ctrl + Shift + C (copy pathname)
// +--------------------+
// | WINDOW MANAGEMENT |
// +--------------------+
#define MINWIN   LCTL(LALT(LSFT(KC_F13)))   // Minimise window
#define MAXWIN   LCTL(LALT(LSFT(KC_F14)))   // Maximise window
#define GC_Y     LGUI(LCTL(KC_Y))         // GUI + Ctrl + Y (Move window previous)
#define CS_X     LCTL(LSFT(KC_X))         // Ctrl + Shift + X (Move window next)
// +--------------------+
// | INPUT METHOD / IME |
// +--------------------+
#define IME_TOG  LGUI(KC_SPC)             // Windows + Spacebar (toggle IME)
#define KATAK    LCTL(LSFT(KC_F17))       // Katakana conversion
#define HIRAG    LCTL(LSFT(KC_F18))       // Hiragana conversion
// +--------------------+
// | GAME / SYSTEM     |
// +--------------------+
#define SOCDTG   SOCDTOG                  // SOCD toggle
// +--------------------+
// | CYCLOTAB           |
// +--------------------+
#define ALTAB    A(KC_TAB)                // Cyclotab: Alt+Tab (forward)
#define SALTAB   S(A(KC_TAB))             // Cyclotab: Shift+Alt+Tab (reverse)
// +----------------------+
// | TAP DANCE KEYCODES  |
// +----------------------+
#define TD_L4TG  TD(TD_TGLL_4)            // TapDance Layer 4 Toggle
#define TD_PONE  TD(TD_PMONE)             // TapDance private macro one
#define TD_PTWO  TD(TD_PMTWO)             // TapDance private macro two
#define TD_BOOT  TD(TD_QKBOOT)            // TapDance bootloader (triple tap)
// +--------+
// | Layers |
// +--------+
enum layers {
    _HM = 0, // Home
    _MS,     // Mouse
    _GM,     // Gaming
    _KN,     // Kana
    _HV,     // HSV Color Display
    _FN,     // Function Keys
    _NM,     // Numpad
    _WM      // WordMon + Arrows
};

// +--------------------+
// | TYPE DEFINITIONS  |
// +--------------------+
typedef struct rawhid_state_s {           // Raw HID state shared with host
    bool rgb_control;                     // When true, host owns RGB control
} rawhid_state_t;


extern rawhid_state_t rawhid_state;       // External declarations for global state

#endif                                    // MYKEYS_KEYMAP_H
