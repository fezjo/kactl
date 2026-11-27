// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fft/bitwise-xor-convolution.hpp
#pragma once

#include <cassert>
#include <vector>

#include "fast-walsh-hadamard-transform.hpp"

/**
 * @brief Bitwise Xor Convolution (Bitwise-XOR畳み込み)
 */
template <typename T>
std::vector<T> bitwise_xor_convolution(std::vector<T> f, std::vector<T> g) {
  const int n = (int)f.size();
  assert(f.size() == g.size());
  assert((n & (n - 1)) == 0);
  fast_walsh_hadamard_transform(f, false);
  fast_walsh_hadamard_transform(g, false);
  for (int i = 0; i < n; i++) f[i] *= g[i];
  fast_walsh_hadamard_transform(f, true);
  return f;
}
