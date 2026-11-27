# tutte-matrix-matching

graph · 2 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

A randomized algebraic method for maximum matching in a general (non-bipartite) undirected graph, based on the rank or inverse of a random skew-symmetric Tutte matrix (Mucha–Sankowski). It runs in O(n^3) time with high probability; some variants return only the matching size, others also recover the actual matching.

Also called: general-matching, general-graph-matching, maximum-matching, randomized-matching, mucha-sankowski, matching-size

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__tutte.cpp](beet-aizu__tutte.cpp) | beet-aizu/library | specialized: general graphs only; returns matching size only, randomized over a finite field (Mint) |  | [matching/tutte.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/matching/tutte.cpp) |
| [maspypy__maximum_matching_size.hpp](maspypy__maximum_matching_size.hpp) | maspypy/library | specialized: computes matching size only (randomized, matrix rank over modint61); undirected graphs only |  | [graph/maximum_matching_size.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/maximum_matching_size.hpp) |
| [other/bqi343__GeneralMatchDet.h](other/bqi343__GeneralMatchDet.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Matching/GeneralMatchDet.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Matching/GeneralMatchDet.h) |
| [other/hockyy__GeneralMatching.h](other/hockyy__GeneralMatching.h) | hockyy/kactl (small change to the kactl file) | specialized: randomized over a fixed prime modulus from the modular matrix-inverse header; probabilistic with failure probability N/mod |  | [content/graph/GeneralMatching.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/graph/GeneralMatching.h) |
| [other/indy256__MaxGeneralMatchingRandomized.java](other/indy256__MaxGeneralMatchingRandomized.java) | indy256/codelibrary | specialized: undirected general graphs; randomized Tutte matrix over fixed modulus 29989; matching size only |  | [java/graphs/matchings/MaxGeneralMatchingRandomized.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/matchings/MaxGeneralMatchingRandomized.java) |
