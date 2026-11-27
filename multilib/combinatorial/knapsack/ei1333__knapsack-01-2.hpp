// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/dp/knapsack-01-2.hpp
#pragma once

#include <algorithm>
#include <numeric>
#include <vector>

template <typename T>
T knapsack_01_2(const std::vector<T>& w, const std::vector<int>& v,
                const T& W) {
  const int N = (int)w.size();
  const int sum = std::accumulate(v.begin(), v.end(), 0);
  std::vector<T> dp(sum + 1, W + 1);
  dp[0] = T();
  for (int i = 0; i < N; i++) {
    for (int j = sum; j >= v[i]; j--) {
      dp[j] = std::min(dp[j], dp[j - v[i]] + w[i]);
    }
  }
  int ret = 0;
  for (int i = 0; i <= sum; i++) {
    if (dp[i] <= W) ret = i;
  }
  return ret;
}
