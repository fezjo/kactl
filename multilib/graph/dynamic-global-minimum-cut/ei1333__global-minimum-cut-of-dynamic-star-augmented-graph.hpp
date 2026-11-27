// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/flow/global-minimum-cut-of-dynamic-star-augmented-graph.hpp
#pragma once

#include <cassert>
#include <cstdint>
#include <vector>

#include "../../graph/tree/heavy-light-decomposition.hpp"
#include "../../structure/class/range-add-range-min.hpp"
#include "../../structure/segment-tree/lazy-segment-tree.hpp"
#include "../others/extreme-vertex-set.hpp"

template <typename T>
struct GlobalMinimumCutofDynamicStarAugmentedGraph {
 private:
  int n{};
  HeavyLightDecomposition<T> hld;
  std::vector<T> cur;

  LazySegmentTree<RangeAddRangeMin<T> > seg;

 public:
  GlobalMinimumCutofDynamicStarAugmentedGraph() = default;

  explicit GlobalMinimumCutofDynamicStarAugmentedGraph(int n,
                                                       const Edges<T>& es)
      : n(n),
        hld(extreme_vertex_set(n, es)),
        cur(n),
        seg(RangeAddRangeMin<T>(), 2 * n - 1) {
    hld.build((int)hld.size() - 1);
    std::vector<T> vs(2 * n - 1);
    for (int i = 0; i < 2 * n - 1; i++) {
      for (auto& e : hld[i]) {
        vs[hld.in[e.to]] = e.cost;
      }
    }
    seg.build(vs);
  }

  T update(int v, T cost) {
    assert(0 <= v and v < n);
    hld.add(v, (int)hld.size() - 1,
            [&](int l, int r) { seg.apply(l, r, cost - cur[v]); });
    cur[v] = cost;
    return seg.all_prod();
  }
};
