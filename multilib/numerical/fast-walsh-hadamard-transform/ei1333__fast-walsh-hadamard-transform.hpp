// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fft/fast-walsh-hadamard-transform.hpp
#pragma once

#include <cassert>
#include <vector>

/**
 * @brief Fast Walsh Hadamard Transform (高速ウォルシュアダマール変換)
 */
template <typename T>
void fast_walsh_hadamard_transform(std::vector<T>& f, bool inv = false) {
  const int n = (int)f.size();
  assert((n & (n - 1)) == 0);
  for (int i = 1; i < n; i <<= 1) {
    for (int j = 0; j < n; j += i << 1) {
      for (int k = 0; k < i; k++) {
        T s = f[j + k], t = f[j + k + i];
        f[j + k] = s + t;
        f[j + k + i] = s - t;
      }
    }
  }
  if (inv) {
    T inv_n = T(1) / n;
    for (auto& x : f) x *= inv_n;
  }
}
