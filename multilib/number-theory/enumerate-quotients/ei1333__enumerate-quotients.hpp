// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/number-theory/enumerate-quotients.hpp
#pragma once

#include <algorithm>
#include <tuple>
#include <vector>

template <typename T>
std::vector<std::tuple<T, T, T> > enumerate_quotients(T n) {
  T l = 1;
  std::vector<std::tuple<T, T, T> > quotients;
  while (l <= n) {
    T q = n / l;
    T r = n / q + 1;
    quotients.emplace_back(q, l, r);
    l = r;
  }
  std::reverse(quotients.begin(), quotients.end());
  return quotients;
}
