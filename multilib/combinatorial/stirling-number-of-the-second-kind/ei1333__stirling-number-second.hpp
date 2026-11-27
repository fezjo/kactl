// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/stirling-number-second.hpp
#pragma once

#include "enumeration.hpp"

/**
 * @brief Stirling Number Second(第2種スターリング数)
 *
 */
template <typename T>
T stirling_number_second(int n, int k) {
  Enumeration<T> table(k);
  T ret = 0;
  for (int i = 0; i <= k; i++) {
    auto add = T(i).pow(n) * table.C(k, i);
    if ((k - i) & 1)
      ret -= add;
    else
      ret += add;
  }
  return ret * table.finv(k);
}
