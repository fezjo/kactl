# range-linear-basis

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Preprocesses a static integer array so that offline queries can obtain the XOR linear basis (a basis over GF(2)) of any subarray A[L..R) and pass it to a callback. Prefix bases keep the vector with the largest index at each bit, so a query only collects vectors positioned at or after L; preprocessing costs O(N·B) and each query O(B) for B bits (about 60), with O(N·B) memory.

Also called: range-xor-basis, xor-basis, linear-basis, subarray-xor-basis, offline-range-linear-basis, segment-tree-xor-basis

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__range_xor_basis_query.hpp](maspypy__range_xor_basis_query.hpp) | maspypy/library | specialized: XOR basis over integers; static array and offline queries only |  | [ds/offline_query/range_xor_basis_query.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/offline_query/range_xor_basis_query.hpp) |
