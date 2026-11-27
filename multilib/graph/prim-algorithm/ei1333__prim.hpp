// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/mst/prim.hpp
#pragma once

#include <functional>
#include <queue>
#include <utility>
#include <vector>

#include "../graph-template.hpp"

/**
 * @brief Prim(最小全域木)
 *
 */
template <typename T>
struct MinimumSpanningTree {
  T cost;
  Edges<T> edges;
};

template <typename T>
MinimumSpanningTree<T> prim(const Graph<T>& g) {
  T total = T();
  std::vector<int> used(g.size());
  std::vector<Edge<T>*> dist(g.size());
  using pi = std::pair<T, int>;
  std::priority_queue<pi, std::vector<pi>, std::greater<> > que;
  que.emplace(T(), 0);
  Edges<T> edges;
  while (!que.empty()) {
    auto p = que.top();
    que.pop();
    if (used[p.second]) continue;
    used[p.second] = true;
    total += p.first;
    if (dist[p.second]) edges.emplace_back(*dist[p.second]);
    for (auto& e : g[p.second]) {
      if (used[e.to] || (dist[e.to] && dist[e.to]->cost <= e.cost)) continue;
      que.emplace(e.cost, e.to);
    }
  }
  return {total, edges};
}
