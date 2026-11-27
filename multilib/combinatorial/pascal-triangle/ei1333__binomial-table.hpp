// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/binomial-table.hpp
#pragma once

#include <vector>

/**
 * @brief Binomial Table(二項係数テーブル)
 *
 */
template <typename T>
std::vector<std::vector<T> > binomial_table(int N) {
  std::vector<std::vector<T> > mat(N + 1, std::vector<T>(N + 1));
  for (int i = 0; i <= N; i++) {
    for (int j = 0; j <= i; j++) {
      if (j == 0 || j == i)
        mat[i][j] = 1;
      else
        mat[i][j] = mat[i - 1][j - 1] + mat[i - 1][j];
    }
  }
  return mat;
}
