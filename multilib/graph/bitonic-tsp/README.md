# bitonic-tsp

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Solves the bitonic traveling salesman problem: finds the shortest tour that visits every point once by leaving the leftmost point along one x-monotone chain and returning along the other. Uses O(n^2) dynamic programming with state d[i][j] over points pre-sorted by x, with Euclidean distances returned as doubles.

Also called: bitonic tour, bitonic traveling salesman, shortest bitonic tour, bitonic TSP DP, TSP bitonic

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/potatoesandfrenchfries__BitonicTour.h](other/potatoesandfrenchfries__BitonicTour.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: bitonic tours only; points sorted by x, Euclidean distances returned as double |  | [content/appendix/BitonicTour.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/BitonicTour.h) |
