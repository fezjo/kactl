// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/tree/convert-rooted-tree.hpp
#pragma once

#include <queue>
#include <vector>

#include "../graph-template.hpp"

/**
 * @brief Convert-Rooted-Tree(根付き木に変換)
 */
template <typename T>
Graph<T> convert_rooted_tree(const Graph<T>& g, int r = 0) {
  int N = (int)g.size();
  Graph<T> rg(N);
  std::vector<int> v(N);
  v[r] = 1;
  std::queue<int> que;
  que.emplace(r);
  while (!que.empty()) {
    auto p = que.front();
    que.pop();
    for (auto& to : g[p]) {
      if (v[to] == 0) {
        v[to] = 1;
        que.emplace(to);
        rg.g[p].emplace_back(to);
      }
    }
  }
  return rg;
}
