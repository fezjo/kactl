// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/subproduct-tree.hpp
#pragma once

#include <vector>

/**
 * @brief Subproduct Tree
 */
template <template <typename> class FPS, typename Mint>
std::vector<FPS<Mint> > subproduct_tree(const FPS<Mint>& xs) {
  int n = (int)xs.size();
  int k = 1;
  while (k < n) k <<= 1;
  std::vector<FPS<Mint> > g(2 * k, {1});
  for (int i = 0; i < n; i++) g[k + i] = {-xs[i], Mint(1)};
  for (int i = k; i-- > 1;) g[i] = g[i << 1] * g[i << 1 | 1];
  return g;
}
