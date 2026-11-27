# xor-disjoint-sparse-table

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A sparse table over a power-of-two sized array that answers XOR-indexed range products: prod over i in [l,r) of A[x xor i], in O(log N) per query after O(N log N) preprocessing using precomputed hypercube blocks dat[k][i xor 2^k]. Use it when range queries run over indices permuted by XOR (hypercube/submask-style products) with a non-idempotent operation such as multiplication.

Also called: xor sparse table, disjoint sparse table, hypercube sparse table, xor range product, submask product sparse table, xor-indexed sparse table

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__xor_disjoint_sparse_table.hpp](maspypy__xor_disjoint_sparse_table.hpp) | maspypy/library | specialized: power-of-two array size only; XOR-indexed range products only |  | [ds/sparse_table/xor_disjoint_sparse_table.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/sparse_table/xor_disjoint_sparse_table.hpp) |
