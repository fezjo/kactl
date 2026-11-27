# suffix-maximum

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

An append-only structure that lets you set values at successive indices and query the maximum over any suffix [i, end). It uses a monotonic stack combined with union-find path compression to achieve near-constant amortized time per operation.

Also called: suffix-max, suffix max query, monotonic stack, monotone stack, next greater element, offline suffix maximum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__suffix_max.hpp](maspypy__suffix_max.hpp) | maspypy/library | specialized: append-only suffix maximum over a growing sequence (values set at successive increasing indices); maximum only |  | [ds/rmq/suffix_max.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/rmq/suffix_max.hpp) |
