// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/union-find/partially-persistent-union-find.hpp
#pragma once

#include <algorithm>
#include <iterator>
#include <utility>
#include <vector>

struct PartiallyPersistentUnionFind {
  std::vector<int> data;
  std::vector<int> last;
  std::vector<std::vector<std::pair<int, int>>> add;

  PartiallyPersistentUnionFind() {}

  PartiallyPersistentUnionFind(int sz) : data(sz, -1), last(sz, 1e9), add(sz) {
    for (auto& vs : add) vs.emplace_back(-1, -1);
  }

  bool unite(int t, int x, int y) {
    x = find(t, x);
    y = find(t, y);
    if (x == y) return false;
    if (data[x] > data[y]) std::swap(x, y);
    data[x] += data[y];
    add[x].emplace_back(t, data[x]);
    data[y] = x;
    last[y] = t;
    return true;
  }

  int find(int t, int x) {
    if (t < last[x]) return x;
    return find(t, data[x]);
  }

  int size(int t, int x) {
    x = find(t, x);
    return -std::prev(std::lower_bound(add[x].begin(), add[x].end(),
                                       std::make_pair(t, 0)))
                ->second;
  }
};
