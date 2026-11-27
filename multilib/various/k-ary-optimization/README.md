# k-ary-optimization

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Solves a multi-label (k-ary) labeling problem with unary and pairwise Monge/submodular costs by reducing it to a single min-cut and returning both the optimal value and the label vector. Use it when labels are ordered and pairwise costs satisfy the Monge/submodular condition (maximization via a flag); it runs in the time of one max-flow on a graph with O(total labels) vertices.

Also called: ishikawa, multi-label-optimization, submodular-minimization, graph-cut-optimization, monge-min-cut, min-cut-labeling

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__k_ary_optimization.hpp](maspypy__k_ary_optimization.hpp) | maspypy/library | general |  | [flow/k_ary_optimization.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/k_ary_optimization.hpp) |
