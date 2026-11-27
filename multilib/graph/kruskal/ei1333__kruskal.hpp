// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/mst/kruskal.hpp
#pragma once

#include <algorithm>
#include <iterator>

#include "../../structure/union-find/union-find.hpp"
#include "../graph-template.hpp"

/**
 * @brief Kruskal(最小全域木)
 *
 */
template <typename T>
struct MinimumSpanningTree {
  T cost;
  Edges<T> edges;
};

template <typename T>
MinimumSpanningTree<T> kruskal(Edges<T>& edges, int V) {
  std::sort(std::begin(edges), std::end(edges),
            [](const Edge<T>& a, const Edge<T>& b) { return a.cost < b.cost; });
  UnionFind tree(V);
  T total = T();
  Edges<T> es;
  for (auto& e : edges) {
    if (tree.unite(e.from, e.to)) {
      es.emplace_back(e);
      total += e.cost;
    }
  }
  return {total, es};
}
