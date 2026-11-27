# golden-section-search

numerical · 4 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Finds the minimum or maximum of a unimodal function over an interval by repeatedly shrinking the bracket with golden-ratio (Fibonacci-ratio) probe points. Runs in O(log((b-a)/eps)) function evaluations on real domains and O(log(R-L)) on integer domains.

Also called: fibonacci-search, ternary-search, golden-ratio-search, unimodal-search, unimodal-optimization, extremum-search

| file | source | scope | notes | original |
|---|---|---|---|---|
| [GoldenSectionSearch.h](GoldenSectionSearch.h) | kth/kactl | general |  | [content/numerical/GoldenSectionSearch.h](../../../content/numerical/GoldenSectionSearch.h) |
| [NyaanNyaan__golden-section-search.hpp](NyaanNyaan__golden-section-search.hpp) | NyaanNyaan/library | specialized: integer (64-bit) domain; unimodal function; min or max |  | [dp/golden-section-search.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/dp/golden-section-search.hpp) |
| [maspypy__fibonacci_search.hpp](maspypy__fibonacci_search.hpp) | maspypy/library | general |  | [other/fibonacci_search.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/fibonacci_search.hpp) |
| [maspypy__golden_search.hpp](maspypy__golden_search.hpp) | maspypy/library | general |  | [other/golden_search.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/golden_search.hpp) |
| [other/bicsi__GoldenSectionSearch.h](other/bicsi__GoldenSectionSearch.h) | bicsi/kactl (modified kactl file) | general |  | [content/numerical/GoldenSectionSearch.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/numerical/GoldenSectionSearch.h) |
| [other/bqi343__GoldenSectionSearch.h](other/bqi343__GoldenSectionSearch.h) | bqi343/cp-notebook | general |  | [Implementations/content/numerical/Misc/GoldenSectionSearch.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Misc/GoldenSectionSearch.h) |
| [other/kmyk__ternary-search.inc.cpp](other/kmyk__ternary-search.inc.cpp) | kmyk/competitive-programming-library | specialized: double-valued unimodal (downward-convex) objective on a real interval, fixed iteration count |  | [old/ternary-search.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/ternary-search.inc.cpp) |
| [other/spaghetti-source__find_min_unimodal.cc](other/spaghetti-source__find_min_unimodal.cc) | spaghetti-source/algorithm | general |  | [numeric/find_min_unimodal.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/numeric/find_min_unimodal.cc) |
