# lin-kernighan

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Lin-Kernighan is a local-search heuristic for the traveling salesman problem: starting from an initial tour, it repeatedly applies improving sequences of k-opt segment reversals until no further improvement is found, yielding a near-optimal tour. Use it for large Euclidean TSP instances (hundreds of points) where exact bitmask DP is infeasible; a search round costs about O(n^3) and there is no optimality guarantee.

Also called: lin-kernighan-heuristic, lin-kernighan-algorithm, lk-heuristic, lk-algorithm, tsp-heuristic, k-opt

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__LinKernighan.java](other/indy256__LinKernighan.java) | indy256/codelibrary | specialized: Euclidean TSP over random 2D points |  | [java/optimization/LinKernighan.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/optimization/LinKernighan.java) |
