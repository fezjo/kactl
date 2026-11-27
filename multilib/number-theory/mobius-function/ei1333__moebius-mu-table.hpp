// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/number-theory/moebius-mu-table.hpp
/**
 * @brief Moebius Table(メビウス関数テーブル)
 */
#pragma once

#include <vector>

std::vector<int> moebius_table(int n) {
  std::vector<int> mu(n + 1, 1), p(n + 1, 1);
  for (int i = 2; i <= n; i++) {
    if (p[i] == 1) {
      for (int j = i; j <= n; j += i) p[j] = i;
    }
    if ((i / p[i]) % p[i] == 0)
      mu[i] = 0;
    else
      mu[i] = -mu[i / p[i]];
  }
  return mu;
}
