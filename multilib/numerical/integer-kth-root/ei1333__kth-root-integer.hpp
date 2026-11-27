// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/number-theory/kth-root-integer.hpp
#pragma once

#include <cstdint>

std::uint64_t kth_root_integer(std::uint64_t a, int k) {
  if (k == 1) return a;
  auto check = [&](std::uint32_t x) {
    std::uint64_t mul = 1;
    for (int j = 0; j < k; j++) {
      if (__builtin_mul_overflow(mul, x, &mul)) return false;
    }
    return mul <= a;
  };
  std::uint64_t ret = 0;
  for (int i = 31; i >= 0; i--) {
    if (check(ret | (1u << i))) ret |= 1u << i;
  }
  return ret;
}
