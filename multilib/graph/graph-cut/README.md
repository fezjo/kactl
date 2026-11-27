# graph-cut

graph · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Minimizes a submodular pseudo-boolean energy over binary variables by reducing unary, pairwise (and in some versions higher-order) terms to a single s-t minimum cut solved via max flow. Runs in max-flow time, e.g. about O(V^2 E) with Dinic on the constructed n+2-node graph.

Also called: min-cut, graph-cuts, energy-minimization, submodular-minimization, max-flow-min-cut, binary-labeling

| file | source | scope | notes | original |
|---|---|---|---|---|
| [GraphCutInference.h](GraphCutInference.h) | this repo | specialized: binary variables with submodular pairwise potentials only (supermodular for maximization) |  | [content/my/GraphCutInference.h](../../../content/my/GraphCutInference.h) |
| [maspypy__binary_optimization.hpp](maspypy__binary_optimization.hpp) | maspypy/library | specialized: binary variables with submodular pseudo-boolean terms of order at most 3 |  | [flow/binary_optimization.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/binary_optimization.hpp) |
