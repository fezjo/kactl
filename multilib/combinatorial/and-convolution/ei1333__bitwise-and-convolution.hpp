// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fft/bitwise-and-convolution.hpp
#pragma once

#include <cassert>
#include <vector>

#include "superset-zeta-moebius-transform.hpp"

/**
 * @brief Bitwise And Convolution (Bitwise-AND畳み込み)
 */
template <typename T>
std::vector<T> bitwise_and_convolution(std::vector<T> f, std::vector<T> g) {
  const int n = (int)f.size();
  assert(f.size() == g.size());
  assert((n & (n - 1)) == 0);
  superset_zeta_transform(f);
  superset_zeta_transform(g);
  for (int i = 0; i < n; i++) f[i] *= g[i];
  superset_moebius_transform(f);
  return f;
}
