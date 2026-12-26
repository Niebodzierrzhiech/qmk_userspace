/* 這是定義了一箇 6×20 矩陣的鍵盤韌件，依賴於 QMK 鍵盤韌件框架，含有 115 箇可用的鍵位，為了方便實體的排綫，以下的內容中表現为 12×10 的鍵碼矩陣。此文件使用 C17 語言標準編寫，並是 QMK 韌件項目的一部分。
 *
 * 版權所有 © 2026 QMK 貢獻者、玉華天（afogyml@uotlook.com）。保留所有权利。
 *
 * 這是一箇自由程式：即在該程式中閲得這些文字的閣下可以依據由自由軟件基金會發布的 GNU Affero 通用公共授權條款修改並／或再次分發該程式，無論是授權的第 3 版，或（任君選擇）任何較晚版本。
 *
 * 本程式之所以發佈，是希望能有些作用，但不作任何保證——甚至不附帶默示的保證、適銷性或適合特定用途。更多細節請參閲 GNU Affero 通用公共授權條款。
 *
 * 閣下應當已經收到一份 GNU Affero 通用公共授權條款的副本。如果沒有，請參考<https://www.gnu.org/licenses/agpl-3.0.html#license-text>。
 *
 * This defines a keyboard firmware with a 6 × 20 matrix, relying on the OMK keyboard firmware framework, containing 115 available keys. For the convenience of physical wiring, the following properties are represented as a 12 × 10 key code matrix. This file is written using the C17 language standard and is a QMK firmware projecta part.
 *
 * Copyright © 2026 QMK contributors, Niebodzierrzhiech <afogyml@uotlook.com>. All rights reserved.
 *
 * This program is free software: you can redistribute it and/or modify it under the terms of the GNU Affero General Public License as published by the Free Software Foundation, either version 3 of the License, or (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the GNU Affero General Public License for more details.
 *
 * You should have received a copy of the GNU Affero General Public License along with this program. If not, see <https://www.gnu.org/licenses/agpl-3.0.html#license-text>.
 */

#include QMK_KEYBOARD_H

enum layer_names {
    _bedrock,
    _first
};

const uint16_t PROGMEM keymaps
    [][MATRIX_ROWS][MATRIX_COLS] = {
        [_bedrock] = LAYOUT(
            KC_PAUS,      KC_SCRL,       KC_PSCR,       KC_CUT,        KC_COPY,       KC_PASTE,      KC_F1,         KC_F2,         KC_F3,         KC_F4,
            KC_NUM,       KC_MINS,       KC_PLUS,       KC_PGUP,       KC_HOME,       KC_ESC,        KC_1,          KC_2,          KC_3,          KC_4,
            KC_BSPC,      KC_P9,         KC_P8,         KC_PGDN,       KC_END,        KC_GRV,        KC_TAB,        KC_Q,          KC_W,          KC_E,
            KC_ASTR,      KC_P6,         KC_5,          KC_P7,         KC_UP,         KC_INS,        KC_CAPS,       KC_A,          KC_S,          KC_D,
            KC_PSLS,      KC_P3,         KC_P2,         KC_P4,         KC_DOWN,       KC_PDOT,       KC_LSFT,       KC_BSLS,       KC_Z,          KC_X,
            KC_ENT,       KC_PDOT,       KC_P0,         KC_P1,         KC_LEFT,       KC_RGHT,       KC_LCTL,       MO(1),         KC_LGUI,       KC_LALT,
            KC_RCTL,      MO(1),         KC_MENU,       KC_RGUI,       KC_RALT,       KC_SPC,                       KC_SPC,                       KC_SPC,
                          KC_RSFT,       KC_SLSH,       KC_DOT,        KC_COMM,       KC_M,          KC_N,          KC_B,          KC_V,          KC_C,
                          KC_ENT,        KC_QUOT,       KC_SCLN,       KC_L,          KC_K,          KC_J,          KC_H,          KC_G,          KC_F,
                          KC_BSPC,       KC_HASH,       KC_P,          KC_O,          KC_I,          KC_U,          KC_Y,          KC_T,          KC_R,
            KC_RBRC,      KC_LBRC,       KC_EQL,        KC_MINS,       KC_0,          KC_9,          KC_8,          KC_7,          KC_6,          KC_5,
            KC_F14,       KC_F13,        KC_F12,        KC_F11,        KC_F10,        KC_F9,         KC_F8,         KC_F7,         KC_F6,         KC_F5
        ),

        [_first] = LAYOUT(
            QK_BOOT,      KC_LSCR,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,
            KC_LNUM,      KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_F15,        KC_F16,        KC_F17,        KC_F18,
            KC_TRNS,      KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,
            KC_TRNS,      KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_LCAP,       KC_TRNS,       KC_TRNS,       KC_TRNS,
            KC_TRNS,      KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,
            KC_TRNS,      KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,
            KC_TRNS,      KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,                      KC_TRNS,                      KC_TRNS,
                          KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,
                          KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,
                          KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,
            KC_TRNS,      KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_F24,        KC_F23,        KC_F22,        KC_F21,        KC_F20,        KC_F19,
            KC_TRNS,      KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS
        )
    };
