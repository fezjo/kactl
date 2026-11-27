// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/trie/persistent-binary-trie.hpp
#pragma once

#include "binary-trie.hpp"

/**
 * @brief Persistent-Binary-Trie
 */
template <typename T, int MAX_LOG, typename D = int>
struct PersistentBinaryTrie : BinaryTrie<T, MAX_LOG, D> {
  using BinaryTrie<T, MAX_LOG, D>::BinaryTrie;
  using Node = typename BinaryTrie<T, MAX_LOG, D>::Node;

 private:
  Node* clone(Node* t) { return new Node(*t); }
};
