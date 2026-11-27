# range-minimum-query

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A static range-minimum query structure: it builds the Cartesian tree of an array in O(n) and answers min queries in O(1) using Schieber-Vishkin LCA with inlabel/ascendant bit arithmetic. Use it when the array never changes and many minimum queries must be answered in constant time.

Also called: rmq, static-rmq, cartesian-tree-rmq, lca-rmq, schieber-vishkin-lca

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__lca_linear_rmq.cpp](other/dacin21__lca_linear_rmq.cpp) | dacin21/dacin21_codebook | specialized: Cartesian trees built from an array (binary nodes only) |  | [rmq/lca_linear_rmq.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/rmq/lca_linear_rmq.cpp) |
