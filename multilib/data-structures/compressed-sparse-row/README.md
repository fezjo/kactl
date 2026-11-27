# compressed-sparse-row

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A compressed sparse row (CSR) container stores a sparse matrix using contiguous value/column arrays plus prefix-sum row offsets, built from (row, value) pairs in O(n + m). Use it for compact sparse-matrix storage with O(1) random access to each row's entries.

Also called: csr, csr-matrix, compressed-row-storage, crs, sparse-matrix, sparse-row-storage

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__csr.hpp](maspypy__csr.hpp) | maspypy/library | general |  | [ds/csr.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/csr.hpp) |
