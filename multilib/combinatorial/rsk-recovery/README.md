# rsk-recovery

combinatorial · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Recovers k pairwise disjoint increasing subsequences of a permutation that together cover the maximum possible number of elements, using RSK row insertion together with Greene's extension of Schensted's theorem. Use when you need the actual subsequences rather than just their total length; runs in O(MN) time, where M is the total length of the returned subsequences.

Also called: RSK recovery, RSKrecover, Greene's theorem, Greene-Kleitman theorem, recover LIS from RSK, k disjoint increasing subsequences

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__RSKrecover.h](other/bqi343__RSKrecover.h) | bqi343/cp-notebook | specialized: permutations of [0,N) only; recovers k disjoint increasing subsequences |  | [Implementations/content/combinatorial (11.2)/RSKrecover.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/combinatorial%20(11.2)/RSKrecover.h) |
