// Source: https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/set-function/or-convolution.hpp
#pragma once

#include "../template/template.hpp"
#include "zeta-mobius-transform.hpp"

template <typename T>
vector<T> or_convolution(vector<T> a, vector<T> b) {
  subset_zeta_transform(a);
  subset_zeta_transform(b);
  for (int i = 0; i < (int)a.size(); i++) a[i] *= b[i];
  subset_mobius_transform(a);
  return a;
}

/**
 * @brief OR Convoluion
 */
