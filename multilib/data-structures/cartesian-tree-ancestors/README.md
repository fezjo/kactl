# cartesian-tree-ancestors

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Preprocesses a keyed sequence with a sparse-table RMQ in O(n log n), then answers next-larger-element queries to the left or right of a given key/value threshold in O(log n), returning index, key, value and a found flag with configurable equality handling. Use it for parameterized nearest-larger-element (Cartesian-tree ancestor) queries without explicitly building a Cartesian tree.

Also called: Cartesian ancestors, Cartesian tree ancestor queries, next larger element, next greater element, nearest larger element, RMQ ancestor query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__cartesian_ancestors.cpp](other/dacin21__cartesian_ancestors.cpp) | dacin21/dacin21_codebook | multi | also: sparse-table | [rmq/cartesian_ancestors.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/rmq/cartesian_ancestors.cpp) |
