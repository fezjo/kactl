# sherman-morrison

numerical · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Maintains the inverse of a matrix under rank-one (and low-rank) perturbations using the Woodbury/Sherman-Morrison identity, updating the inverse in O(n²) per rank-one update instead of recomputing it in O(n³). Use it when a matrix inverse is needed repeatedly after many small updates.

Also called: woodbury-matrix-identity, woodbury, rank-one-inverse-update, matrix-inverse-update, sherman-morrison-formula, woodbury-formula

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__matrix_lowrank_update.hpp](maspypy__matrix_lowrank_update.hpp) | maspypy/library | multi | also: sherman-morrison-formula, matrix-rank-under-rank-one-updates | [linalg/matrix_lowrank_update.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/matrix_lowrank_update.hpp) |
| [other/bqi343__ShermanMorrison.h](other/bqi343__ShermanMorrison.h) | bqi343/cp-notebook | specialized: rank-one matrix inverse updates only |  | [Implementations/content/numerical/Matrix (11.3)/ShermanMorrison.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Matrix%20(11.3)/ShermanMorrison.h) |
