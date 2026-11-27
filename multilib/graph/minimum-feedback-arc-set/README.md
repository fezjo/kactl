# minimum-feedback-arc-set

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds a minimum-weight feedback arc set for a small undirected weighted graph by subset DP over all vertex orderings, minimizing the weight of backward edges. Use when n is small (roughly <= 20); runs in O(m 2^n) time.

Also called: feedback-arc-set, FAS, minimum-feedback-edge-set, maximum-acyclic-subgraph, MFAS, minimum-linear-arrangement

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__minimum_feedback_arc_set.cc](other/spaghetti-source__minimum_feedback_arc_set.cc) | spaghetti-source/algorithm | specialized: small n subset DP over all vertex orderings; undirected weighted graphs |  | [graph/minimum_feedback_arc_set.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/minimum_feedback_arc_set.cc) |
