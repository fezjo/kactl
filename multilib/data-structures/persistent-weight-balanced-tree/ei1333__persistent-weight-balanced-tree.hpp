// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/bbst/persistent-weight-balanced-tree.hpp
#pragma once

#include <cstddef>

#include "weight-balanced-tree.hpp"

/**
 * @brief Persistent-Weight-Balanced-Tree(永続重み平衡木)
 */
template <typename Monoid, typename F, std::size_t FULL = 1000>
struct PersistentWeightBalancedTree : WeightBalancedTree<Monoid, F> {
  using WBT = WeightBalancedTree<Monoid, F>;
  using WBT::WeightBalancedTree;
  using Node = typename WBT::Node;

 private:
  Node* clone(Node* t) override { return &(*WBT::pool.alloc() = *t); }

 public:
  Node* rebuild(Node* r) {
    auto ret = WBT::dump(r);
    WBT::pool.clear();
    return WBT::build(ret);
  }

  bool almost_full() const { return this->pool.ptr < FULL; }
};
