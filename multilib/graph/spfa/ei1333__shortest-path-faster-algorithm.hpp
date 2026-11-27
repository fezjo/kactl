// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/shortest-path/shortest-path-faster-algorithm.hpp
#pragma once

#include <algorithm>
#include <limits>
#include <queue>
#include <vector>

#include "../graph-template.hpp"

/**
 * @brief Shortest-Path-Faster-Algorithm(単一始点最短路)
 */
template <typename T>
std::vector<T> shortest_path_faster_algorithm(const Graph<T>& g, int s) {
  const auto INF = std::numeric_limits<T>::max();
  std::vector<T> dist(g.size(), INF);
  std::vector<int> pending(g.size(), 0), times(g.size(), 0);
  std::queue<int> que;

  que.emplace(s);
  pending[s] = true;
  ++times[s];
  dist[s] = 0;

  while (!que.empty()) {
    int p = que.front();
    que.pop();
    pending[p] = false;
    for (auto& e : g[p]) {
      T next_cost = dist[p] + e.cost;
      if (next_cost >= dist[e.to]) continue;
      dist[e.to] = next_cost;
      if (!pending[e.to]) {
        if (++times[e.to] >= (int)g.size()) return std::vector<T>();
        pending[e.to] = true;
        que.emplace(e.to);
      }
    }
  }
  return dist;
}
