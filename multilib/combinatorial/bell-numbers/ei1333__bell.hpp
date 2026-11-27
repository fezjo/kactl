// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/bell.hpp
#pragma once

#include <cmath>

/**
 * @brief Bell(ベル数)
 *
 */
template <template <typename> class FPS, typename Mint>
FPS<Mint> bell(int N) {
  FPS<Mint> poly(N + 1), ret(N + 1);
  poly[1] = 1;
  poly = poly.exp();
  poly[0] -= 1;
  poly = poly.exp();
  Mint mul = 1;
  for (int i = 0; i <= N; i++) {
    ret[i] = poly[i] * mul;
    mul *= i + 1;
  }
  return ret;
}
