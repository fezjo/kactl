# ternary-search

numerical · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Finds the extremum (max or min) of a unimodal function by repeatedly discarding one third of the search interval. Integer variants narrow to a few candidates and scan them; runs in O(log(b-a)) for integer arguments or O(log(1/eps)) iterations for real-valued arguments.

Also called: ternary search, unimodal function optimization, maximum of unimodal function, ternary search on integers, find function extremum, ternary search real

| file | source | scope | notes | original |
|---|---|---|---|---|
| [TernarySearch.h](TernarySearch.h) | kth/kactl | general |  | [content/various/TernarySearch.h](../../../content/various/TernarySearch.h) |
| [other/bicsi__TernarySearch.h](other/bicsi__TernarySearch.h) | bicsi/kactl (replaces a kactl file it removed) | specialized: integer arguments only; returns the smallest maximizer of a unimodal function |  | [content/numerical/TernarySearch.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/numerical/TernarySearch.h) |
| [other/bqi343__Ternary_Search__8.3_.cpp](other/bqi343__Ternary_Search__8.3_.cpp) | bqi343/cp-notebook | specialized: minimization of one hard-coded double function with a fixed 1e-9 tolerance |  | [Other Implementations/04 - Sorting and Searching/Ternary Search (8.3).cpp](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Other%20Implementations/04%20-%20Sorting%20and%20Searching/Ternary%20Search%20(8.3).cpp) |
| [other/indy256__TernarySearch.java](other/indy256__TernarySearch.java) | indy256/codelibrary | general |  | [java/misc/TernarySearch.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/misc/TernarySearch.java) |
