# suffix-minimum

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

An append-only structure that lets you set values at successive indices (set(i,x) is only valid at the current end position p) and query the minimum over any suffix [i, p). It uses a monotone stack combined with union-find path compression to answer queries in amortized near-constant O(alpha(n)) time per operation.

Also called: suffix-min, suffix min query, append-only suffix minimum, monotonic stack, next smaller element, chmin suffix minimum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__suffix_min.hpp](maspypy__suffix_min.hpp) | maspypy/library | specialized: append-only sequential positions (set(i,x) requires i == current p); chmin updates; range minimum over [i, p) |  | [ds/rmq/suffix_min.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/rmq/suffix_min.hpp) |
