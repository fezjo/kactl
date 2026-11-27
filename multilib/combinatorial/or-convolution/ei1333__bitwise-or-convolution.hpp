// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fft/bitwise-or-convolution.hpp
#pragma once

#include <cassert>
#include <vector>

#include "subset-zeta-moebius-transform.hpp"

/**
 * @brief Bitwise Or Convolution (Bitwise-OR畳み込み)
 */
template <typename T>
std::vector<T> bitwise_or_convolution(std::vector<T> f, std::vector<T> g) {
  const int n = (int)f.size();
  assert(f.size() == g.size());
  assert((n & (n - 1)) == 0);
  subset_zeta_transform(f);
  subset_zeta_transform(g);
  for (int i = 0; i < n; i++) f[i] *= g[i];
  subset_moebius_transform(f);
  return f;
}
