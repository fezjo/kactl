# network-simplex

graph · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Network simplex algorithm for minimum-cost circulation (equivalently min-cost flow), handling negative cycles, edge lower bounds, and vertex supplies/demands. Very fast in practice, with expected O(poly(E)·V) pivot behavior; both implementations here are the same algorithm, one specialized to integer costs/capacities and one general.

Also called: min cost circulation, minimum cost flow, min cost max flow, MCMF, network simplex algorithm, min cost b-flow

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bicsi__NetworkSimplex.h](other/bicsi__NetworkSimplex.h) | bicsi/kactl (adds an algorithm kactl lacks) | specialized: integer costs and capacities; minimum-cost circulation form with node demands rather than an explicit s-t flow |  | [content/graph/NetworkSimplex.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/NetworkSimplex.h) |
| [other/bqi343__NetworkSimplex.h](other/bqi343__NetworkSimplex.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Flows (12.3)/NetworkSimplex.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Flows%20(12.3)/NetworkSimplex.h) |
