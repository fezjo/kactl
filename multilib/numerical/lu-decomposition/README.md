# lu-decomposition

numerical · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

An LUP decomposition (LU factorization with partial pivoting) of a dense matrix, used to solve linear systems in O(n^2) after an O(n^3) factorization. It also supports rank-one and rank-k updates via the Sherman-Morrison and Woodbury identities, useful for repeated solves such as Markov-chain hitting times.

Also called: LUP decomposition, LU factorization, LU with partial pivoting, LUP factorization, Sherman-Morrison formula, Woodbury matrix identity

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__matrix_lowrank_update.hpp](maspypy__matrix_lowrank_update.hpp) | maspypy/library | multi | multi-purpose file, main folder: sherman-morrison | [linalg/matrix_lowrank_update.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/matrix_lowrank_update.hpp) |
| [other/dacin21__markov_chain.cpp](other/dacin21__markov_chain.cpp) | dacin21/dacin21_codebook | multi | also: sherman-morrison-formula, woodbury-matrix-identity | [numerical/markov_chain.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/numerical/markov_chain.cpp) |
