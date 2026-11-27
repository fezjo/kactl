# hamiltonian-path

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts Hamiltonian paths in a graph using bitmask dynamic programming over visited subsets, typically with fixed start and end vertices. Use on small graphs (N <= 20), running in O(N^2 * 2^N) time.

Also called: tsp, traveling-salesman, bitmask-dp, subset-dp, held-karp, count-hamiltonian-paths

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__HamilPath__12.2_.cpp](other/bqi343__HamilPath__12.2_.cpp) | bqi343/cp-notebook | specialized: counts paths with fixed start N-2 and end N-1, N <= 20, mod 10^9+7 |  | [Other Implementations/06 - DP/HamilPath (12.2).cpp](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Other%20Implementations/06%20-%20DP/HamilPath%20(12.2).cpp) |
