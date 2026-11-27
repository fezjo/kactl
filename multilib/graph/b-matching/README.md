# b-matching

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Capacitated b-matching on a general (non-bipartite) graph: assigns an integer flow to each edge, bounded by its capacity, so that every vertex demand f_i is met, using randomized greedy initialization plus capacity-scaling augmenting-path search. Use when a degree-constrained subgraph / b-matching is needed and a full blossom implementation is overkill; this version is a heuristic whose correctness is noted as questionable, with roughly O(V^3 log C)-style augmenting work over O(log max-capacity) scaling phases (source lists time as unknown).

Also called: capacitated matching, general graph matching, matching with capacity scaling, degree-constrained subgraph, b-factor, f-factor

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__FakeMatch.h](other/bqi343__FakeMatch.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Matching/FakeMatch.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Matching/FakeMatch.h) |
