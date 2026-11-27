# rsk

combinatorial · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

The RSK (Robinson–Schensted–Knuth) correspondence maps a sequence or permutation to Young tableaux via row insertion, yielding an insertion tableau and (in the general form) a recording tableau; it is used for longest increasing subsequences and permutation statistics. Fast row insertion runs in O(N sqrt N) to O(N^1.5) time, with a naive O(N^2) variant.

Also called: robinson-schensted, rsk-correspondence, rs-correspondence, schensted-correspondence, knuth-correspondence, row-insertion

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__rsk_correspondence.hpp](maspypy__rsk_correspondence.hpp) | maspypy/library | general |  | [seq/rsk_correspondence.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/rsk_correspondence.hpp) |
| [other/bqi343__RSK.h](other/bqi343__RSK.h) | bqi343/cp-notebook | specialized: permutations with distinct elements only; computes only the insertion tableau, no recording tableau |  | [Implementations/content/combinatorial (11.2)/RSK.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/combinatorial%20(11.2)/RSK.h) |
