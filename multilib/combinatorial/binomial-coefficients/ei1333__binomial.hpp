// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/binomial.hpp
#pragma once

#include <algorithm>
#include <cstdint>
#include <vector>

/**
 * @brief Binomial(二項係数)
 *
 */
template <typename T>
T binomial(std::int64_t N, std::int64_t K) {
  if (K < 0 || N < K) return 0;
  static std::vector<T> invs;
  if (invs.size() < K + 1) {
    int pre_sz = std::max(1, (int)invs.size());
    invs.resize(K + 1);
    for (int i = pre_sz; i <= K; i++) {
      invs[i] = T(1) / i;
    }
  }
  T ret = 1;
  for (std::int64_t i = 1; i <= K; ++i) {
    ret *= N;
    N--;
    ret *= invs[i];
  }
  return ret;
}
