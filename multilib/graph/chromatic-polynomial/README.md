# chromatic-polynomial

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the chromatic polynomial P(G, c), which counts the proper vertex colorings of a graph G using c colors. Use it on small graphs (at most 18 vertices) when you need this counting polynomial; it recovers the values P(0)..P(n) by subset DP with OR-convolution via fast Möbius transform in about O(n²·2ⁿ) time, then evaluates P(c) for any c by Lagrange interpolation.

Also called: graph coloring polynomial, number of proper colorings, k-coloring count, proper coloring count, chromatic polynomial values

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Chromatic_Polynoimial.cpp](other/ShahjalalShohag__Chromatic_Polynoimial.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 998244353, at most 18 vertices, values P(0) to P(n) only |  | [Graph Theory/Chromatic Polynoimial.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Chromatic%20Polynoimial.cpp) |
