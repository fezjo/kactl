// Source: https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/set-function/xor-convolution.hpp
#pragma once

#include "../template/template.hpp"
#include "walsh-hadamard-transform.hpp"

template <typename T>
vector<T> xor_convolution(vector<T> a, vector<T> b) {
  walsh_hadamard_transform(a);
  walsh_hadamard_transform(b);
  for (int i = 0; i < (int)a.size(); i++) a[i] *= b[i];
  walsh_hadamard_transform(a, true);
  return a;
}

/**
 * @brief XOR Convoluion
 */
