# greedy-coin-counterexample

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds the smallest amount for which the greedy coin-change algorithm uses more coins than the optimal solution for a given set of denominations, or -1 if no such counterexample exists. Use it to test whether a coin system is canonical; it runs in O(N^3) time by enumerating O(N^2) candidate amounts, assuming distinct denominations sorted descending that include 1.

Also called: greedy coin change counterexample, coin change counterexample, canonical coin system check, non-canonical coin system, minimal greedy coin failure, CF 10E

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__greedy_coin_counter_example.hpp](maspypy__greedy_coin_counter_example.hpp) | maspypy/library | specialized: distinct coin denominations in descending order, must include 1, each < 2^30; greedy versus lexicographically-minimal optimum |  | [other/greedy_coin_counter_example.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/greedy_coin_counter_example.hpp) |
