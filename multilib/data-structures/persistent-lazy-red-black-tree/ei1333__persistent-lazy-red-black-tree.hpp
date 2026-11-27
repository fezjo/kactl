// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/bbst/persistent-lazy-red-black-tree.hpp
#pragma once

#include <cstddef>

#include "lazy-red-black-tree.hpp"

template <typename Monoid, typename OperatorMonoid, typename F, typename G,
          typename H, std::size_t FULL = 1000>
struct PersistentLazyRedBlackTree
    : LazyRedBlackTree<Monoid, OperatorMonoid, F, G, H> {
  using RBT = LazyRedBlackTree<Monoid, OperatorMonoid, F, G, H>;
  using RBT::LazyRedBlackTree;
  using Node = typename RBT::Node;

 private:
  Node* clone(Node* t) override { return &(*RBT::pool.alloc() = *t); }

 public:
  Node* rebuild(Node* r) {
    auto ret = RBT::dump(r);
    RBT::pool.clear();
    return RBT::build(ret);
  }

  bool almost_full() const { return this->pool.ptr < FULL; }
};
