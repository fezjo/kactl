# min-plus-convolution-of-triples

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

For N items each given three values, computes for every total count k the minimum cost of assigning 0, 1 or 2 picks to each item, paying its first, second or third value accordingly. Use for selection DP with three cost tiers per item (e.g. generalized mouse-hunt); runs in O(N log N) by splitting items by curvature and merging two convex min-plus convolutions.

Also called: minplus-convolution-of-triples, triple min-plus convolution, tropical convolution of triples, convolution of triples, min-plus convolution triples, three-tier selection DP

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__minplus_convolution_of_triples.hpp](maspypy__minplus_convolution_of_triples.hpp) | maspypy/library | specialized: length-3 triples only (each item chosen 0, 1 or 2 times) |  | [convex/minplus_convolution_of_triples.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/minplus_convolution_of_triples.hpp) |
