// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/montmort.hpp
#pragma once

#include <vector>

/**
 * @brief Montmort-Number(モンモール数)
 *
 */
template <typename T>
std::vector<T> montmort(int N) {
  std::vector<T> dp(N + 1);
  for (int k = 2; k <= N; k++) {
    dp[k] = dp[k - 1] * k;
    if (k & 1)
      dp[k] -= 1;
    else
      dp[k] += 1;
  }
  return dp;
}
