# cost-scaling-matching

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes a maximum-weight perfect matching in a general (non-bipartite) graph using the cost-scaling primal-dual scaling algorithm, in O(n·m·log(nC)·log n) time. Use it when a weighted perfect matching is needed and bipartite flow/Hungarian methods do not apply.

Also called: max-weight-perfect-matching, min-cost-perfect-matching, maximum-weight-matching, weighted-general-matching, mwpm, scaling-algorithm-for-mwpm

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__Cost_scaling_matching.cpp](other/dacin21__Cost_scaling_matching.cpp) | dacin21/dacin21_codebook | general |  | [matching/Cost_scaling_matching.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/matching/Cost_scaling_matching.cpp) |
