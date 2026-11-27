// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/number-theory/euler-phi-table.hpp
/**
 * @brief Euler’s Phi Table(オイラーのφ関数テーブル)
 *
 */
#pragma once

#include <vector>

std::vector<int> euler_phi_table(int n) {
  std::vector<int> euler(n + 1);
  for (int i = 0; i <= n; i++) {
    euler[i] = i;
  }
  for (int i = 2; i <= n; i++) {
    if (euler[i] == i) {
      for (int j = i; j <= n; j += i) {
        euler[j] = euler[j] / i * (i - 1);
      }
    }
  }
  return euler;
}
