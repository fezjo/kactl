// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/shortest-path/dijkstra-radix-heap.hpp
#pragma once

#include <algorithm>
#include <limits>
#include <tuple>
#include <vector>

#include "../../structure/heap/radix-heap.hpp"
#include "../graph-template.hpp"

/**
 * @brief Dijkstra-Radix-Heap(単一始点最短路)
 */
template <typename T>
std::vector<T> dijkstra_radix_heap(Graph<T>& g, int s) {
  const auto INF = std::numeric_limits<T>::max();
  std::vector<T> dist(g.size(), INF);

  RadixHeap<T, int> heap;
  dist[s] = 0;
  heap.push(dist[s], s);
  while (!heap.empty()) {
    T cost;
    int idx;
    std::tie(cost, idx) = heap.pop();
    if (dist[idx] < cost) continue;
    for (auto& e : g.g[idx]) {
      auto next_cost = cost + e.cost;
      if (dist[e.to] <= next_cost) continue;
      dist[e.to] = next_cost;
      heap.push(dist[e.to], e.to);
    }
  }
  return dist;
}
