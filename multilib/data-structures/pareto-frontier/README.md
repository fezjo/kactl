# pareto-frontier

data-structures · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Maintains the Pareto frontier (skyline) of 2D points under incremental insertion, discarding any point dominated by an existing one; insertion and dominance tests cost O(log n) amortized time. Use it for dominance-style queries such as the maximum b among all pairs with a >= x, or skyline gap queries; queries take O(1) to O(log n).

Also called: skyline, pareto-skyline, dominance-query, non-dominated-points, maximal-points, suffix-max-query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__MaxQuery.h](other/bqi343__MaxQuery.h) | bqi343/cp-notebook | specialized: 2D Pareto skyline of (int a, ll b) pairs for suffix max-b queries, returns 0 if none |  | [Implementations/content/data-structures/1D Range Queries (9.2)/MaxQuery.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/1D%20Range%20Queries%20(9.2)/MaxQuery.h) |
| [other/brunomaletta__dominatorPoints.cpp](other/brunomaletta__dominatorPoints.cpp) | brunomaletta/Biblioteca | specialized: 2D integer points only; insertion-only; dominance test and minimum x+y gap query |  | [Codigo/Problemas/dominatorPoints.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/dominatorPoints.cpp) |
