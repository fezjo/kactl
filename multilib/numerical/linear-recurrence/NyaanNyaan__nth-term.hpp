// Source: https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/nth-term.hpp
#pragma once

#include "berlekamp-massey.hpp"
#include "kitamasa.hpp"

template <typename mint>
mint nth_term(long long n, const vector<mint> &s) {
  using fps = FormalPowerSeries<mint>;
  auto bm = BerlekampMassey<mint>(s);
  return kitamasa(n, fps{begin(bm), end(bm)}, fps{begin(s), end(s)});
}

/**
 * @brief 線形回帰数列の高速計算(Berlekamp-Massey/Bostan-Mori)
 * @docs docs/fps/nth-term.md
 */
