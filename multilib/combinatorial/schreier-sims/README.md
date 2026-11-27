# schreier-sims

combinatorial · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Builds a stabilizer chain / strong generating set for a permutation group given generators, supporting membership tests and computing the group order as the product of Schreier-tree orbit sizes. Use it for permutation-group problems such as group order, orbits and membership; the basic implementation runs in about O(n^6) time.

Also called: permutation-group, PermGroup, strong generating set, stabilizer chain, group order, permutation membership

| file | source | scope | notes | original |
|---|---|---|---|---|
| [PermGroup.h](PermGroup.h) | kth/kactl | general |  | [content/combinatorial/PermGroup.h](../../../content/combinatorial/PermGroup.h) |
| [other/bqi343__PermGroup.h](other/bqi343__PermGroup.h) | bqi343/cp-notebook | specialized: maximum of 15 permutation-group slots hard-coded (const int N = 15); state held in global variables |  | [Implementations/content/combinatorial (11.2)/PermGroup.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/combinatorial%20(11.2)/PermGroup.h) |
| [other/indy256__schreier_sims.cpp](other/indy256__schreier_sims.cpp) | indy256/codelibrary | general |  | [cpp/numbertheory/schreier_sims.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/numbertheory/schreier_sims.cpp) |
