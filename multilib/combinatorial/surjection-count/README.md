# surjection-count

combinatorial · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts the number of surjections (onto functions) from an n-element set onto a k-element set, computed either by inclusion-exclusion Σᵢ(−1)^(k−i)·C(k,i)·iⁿ or equivalently as k!·S(n,k) using Stirling numbers of the second kind. Use it for placing distinct balls into distinct boxes with no empty box; the single-value variants run in O(k log n)/O(k), while sequence/table variants run in O(k log k), O(n log n), or O(nk).

Also called: surjections, count-surjections, onto-functions, surjective-functions, number-of-surjections, stirling-numbers-second-kind

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__surjection.cpp](beet-aizu__surjection.cpp) | beet-aizu/library | general |  | [combinatorics/surjection.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/combinatorics/surjection.cpp) |
| [maspypy__count_surjection.hpp](maspypy__count_surjection.hpp) | maspypy/library | general |  | [setfunc/count_surjection.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/count_surjection.hpp) |
| [maspypy__surjection.hpp](maspypy__surjection.hpp) | maspypy/library | specialized: counts surjections only, derived as k! times Stirling numbers of the second kind |  | [seq/famous/surjection.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/surjection.hpp) |
