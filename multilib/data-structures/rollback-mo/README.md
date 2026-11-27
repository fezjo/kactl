# rollback-mo

data-structures · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Rollback (extended) Mo's algorithm answers offline static range queries when the aggregator is non-invertible, by bucketing queries by left endpoint, extending the right end monotonically, and temporarily adding then rolling back left-end elements instead of removing them. It needs O((n+q)·√n) amortized add/undo operations, often brute-forcing very short queries.

Also called: mo-with-rollback, mo-algorithm-with-rollback, extended-mo-algorithm, mo-with-undo, undo-mo, rollback-mo-algorithm

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__mo-rollback.hpp](ei1333__mo-rollback.hpp) | ei1333/library | general |  | [other/mo-rollback.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/mo-rollback.hpp) |
| [maspypy__rollback_mo.hpp](maspypy__rollback_mo.hpp) | maspypy/library | general |  | [ds/offline_query/rollback_mo.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/offline_query/rollback_mo.hpp) |
| [other/kmyk__rollback-square-decomposition.inc.cpp](other/kmyk__rollback-square-decomposition.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/rollback-square-decomposition.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/rollback-square-decomposition.inc.cpp) |
| [other/ngthanhtrung23__MoAlgorithmWithUndo.h](other/ngthanhtrung23__MoAlgorithmWithUndo.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DataStructure/Mo/MoAlgorithmWithUndo.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/Mo/MoAlgorithmWithUndo.h) |
