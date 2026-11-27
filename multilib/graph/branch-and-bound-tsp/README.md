# branch-and-bound-tsp

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

An exact solver for the Traveling Salesman Problem based on Little's branch-and-bound algorithm, using row and column reduction of the cost matrix as a lower bound. It branches on zero-cost entries chosen by the largest penalty and works up to about 40 vertices; worst-case complexity is exponential but it is fast in practice.

Also called: tsp, traveling-salesman-problem, traveling-salesman, little-algorithm, tsp-branch-and-bound, exact-tsp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__traveling_salesman.cc](other/spaghetti-source__traveling_salesman.cc) | spaghetti-source/algorithm | multi | also: held-karp-dp, brute-force-tsp | [graph/traveling_salesman.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/traveling_salesman.cc) |
