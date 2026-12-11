/*
  Copyright (c) 2025 Arduino SA

  This Source Code Form is subject to the terms of the Mozilla Public
  License, v. 2.0. If a copy of the MPL was not distributed with this
  file, You can obtain one at http://mozilla.org/MPL/2.0/.
*/
#pragma once

#if defined(ARDUINO_OPTA) && defined(ARDUINO_ARCH_ZEPHYR)

#include <board.h>

inline bool _has_wifi_() {
	const struct opta_board_info *const info = opta_get_board_info();

	if (info != nullptr) {
		return info->_board_functionalities_bits.wifi == 1;
	}
	return false;
}

#endif

#if defined(ARDUINO_OPTA) && defined(ARDUINO_ARCH_MBED)
#include <Arduino.h>
#include "opta_info.h"

OptaBoardInfo* boardInfo();

inline bool _has_wifi_() {
	OptaBoardInfo* info = reinterpret_cast<OptaBoardInfo*>(boardInfo());

	if (info != nullptr) {
		return info->_board_functionalities.wifi == 1;
	}
	return false;
}

#endif
