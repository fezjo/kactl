# knapsack

combinatorial · 4 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Solves the 0/1 knapsack problem: choose a subset of items whose total weight fits a capacity W while maximizing total value. Typical solutions are pseudo-polynomial DP over capacity in O(n·W) time (or over total value in O(n·Σv)), with meet-in-the-middle O(2^(n/2)) for small n; some versions also reconstruct the chosen items or handle the unbounded variant.

Also called: 0-1 knapsack, 0/1 knapsack, knapsack01, knapsack problem, unbounded knapsack, bounded knapsack

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__knapsack01.hpp](NyaanNyaan__knapsack01.hpp) | NyaanNyaan/library | multi | also: capacity-dp-knapsack, value-dp-knapsack, meet-in-the-middle | [dp/knapsack01.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/dp/knapsack01.hpp) |
| [ei1333__knapsack-01-2.hpp](ei1333__knapsack-01-2.hpp) | ei1333/library | specialized: 0/1 items, integer values used as the DP dimension, minimizes weight and returns maximum value fitting capacity W |  | [dp/knapsack-01-2.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/dp/knapsack-01-2.hpp) |
| [ei1333__knapsack-01.hpp](ei1333__knapsack-01.hpp) | ei1333/library | general |  | [dp/knapsack-01.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/dp/knapsack-01.hpp) |
| [maspypy__knapsack01.hpp](maspypy__knapsack01.hpp) | maspypy/library | general |  | [knapsack/knapsack01.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/knapsack/knapsack01.hpp) |
| [other/bqi343__Knapsack__6_.cpp](other/bqi343__Knapsack__6_.cpp) | bqi343/cp-notebook | general |  | [Other Implementations/06 - DP/Knapsack (6).cpp](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Other%20Implementations/06%20-%20DP/Knapsack%20(6).cpp) |
| [other/brunomaletta__mochila.cpp](other/brunomaletta__mochila.cpp) | brunomaletta/Biblioteca | specialized: 0/1 knapsack with integer values/weights and fixed global arrays; returns item indices |  | [Codigo/DP/mochila.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/DP/mochila.cpp) |
| [other/ngthanhtrung23__knapsack.h](other/ngthanhtrung23__knapsack.h) | ngthanhtrung23/ACM_Notebook_new | multi | also: unbounded-knapsack | [DP/knapsack.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DP/knapsack.h) |
| [other/spaghetti-source__knapsack.cc](other/spaghetti-source__knapsack.cc) | spaghetti-source/algorithm | general |  | [dynamic_programming/knapsack.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/dynamic_programming/knapsack.cc) |
