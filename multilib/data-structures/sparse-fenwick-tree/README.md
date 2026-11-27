# sparse-fenwick-tree

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A sparse (coordinate-compressed) Fenwick tree / binary indexed tree that supports point updates and prefix or box queries in O(log^dim N) for dim dimensions via nested compressed trees. Use it when the coordinate domain is huge or sparse and updates/queries are known offline, including multi-dimensional variants.

Also called: binary-indexed-tree, bit, offline-fenwick-tree, coordinate-compressed-fenwick-tree, sparse-bit, multi-dimensional-fenwick-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__sparse_fenwick.cpp](other/dacin21__sparse_fenwick.cpp) | dacin21/dacin21_codebook | general |  | [trees/sparse_fenwick.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/trees/sparse_fenwick.cpp) |
