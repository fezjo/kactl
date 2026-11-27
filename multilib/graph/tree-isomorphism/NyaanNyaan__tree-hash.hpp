// Source: https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/tree-hash.hpp
#pragma once

#include "centroid.hpp"
#include "rooted-tree-hash.hpp"

template <typename G>
vector<typename RootedTreeHash<G>::Hash> tree_hash(const G& g) {
  using Hash = typename RootedTreeHash<G>::Hash;
  auto cs = centroid(g);
  if ((int)cs.size() == 1) cs.push_back(cs[0]);
  vector<Hash> hs;
  for (auto& c : cs) hs.push_back(RootedTreeHash{g, c}.hash[c]);
  sort(begin(hs), end(hs));
  return hs;
}
