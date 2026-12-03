#pragma once

#include "esphome/components/select/select.h"

inline uint32_t auto_off_ms(esphome::select::Select *sel) {
  static const uint32_t MINUTES[] = {0, 15, 25, 30, 40, 60, 120};
  size_t i = sel->active_index().value_or(0);
  if (i >= sizeof(MINUTES) / sizeof(MINUTES[0]))
    return 0;
  return MINUTES[i] * 60UL * 1000UL;
}
