# maximum-closure

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Solves the maximum-weight closure problem: pick a subset of vertices of maximum total weight subject to dependency constraints (selecting a vertex forces its out-neighbors to be selected), also used for binary energy minimization. It reduces the problem to a single s-t min cut solved by max-flow (Dinic), typically after SCC/Union-Find condensation, and runs in max-flow time (about O(V^2 E) with Dinic on a general graph).

Also called: max-closure, maximum-weight-closure, closure-problem, project-selection, min-cut-closure, burn-bury

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__burn-bury.hpp](ei1333__burn-bury.hpp) | ei1333/library | general |  | [graph/flow/burn-bury.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/flow/burn-bury.hpp) |
| [other/ShahjalalShohag__Maximum_Closure_Problem.cpp](other/ShahjalalShohag__Maximum_Closure_Problem.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Maximum Closure Problem.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Maximum%20Closure%20Problem.cpp) |
