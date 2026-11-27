# piecewise-constant-function

data-structures · 4 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A splay-tree data structure that maintains a function which is constant on consecutive intervals of an ordered domain. It supports building from segments, shifting/extending the domain, sliding-window min/max, range value updates driven by monoid actions, and full enumeration, with operations in amortized O(log n) time. Use it when a function defined on intervals must be updated or queried over ranges.

Also called: piecewise-constant, step-function, interval-constant-function, range-apply-function, piecewise-constant-splay, Piecewise_Constant

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__piecewise_constant.hpp](maspypy__piecewise_constant.hpp) | maspypy/library | general |  | [ds/piecewise_constant/piecewise_constant.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/piecewise_constant/piecewise_constant.hpp) |
| [maspypy__piecewise_constant_acted.hpp](maspypy__piecewise_constant_acted.hpp) | maspypy/library | specialized: y-values restricted to a type acted on by a monoid described by AS (act and Monoid_A) |  | [ds/piecewise_constant/piecewise_constant_acted.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/piecewise_constant/piecewise_constant_acted.hpp) |
| [maspypy__piecewise_constant_acted_RMQ.hpp](maspypy__piecewise_constant_acted_RMQ.hpp) | maspypy/library | specialized: order-preserving lazy monoid actions with range min/max of y-values |  | [ds/piecewise_constant/piecewise_constant_acted_RMQ.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/piecewise_constant/piecewise_constant_acted_RMQ.hpp) |
| [maspypy__piecewise_constant_basic.hpp](maspypy__piecewise_constant_basic.hpp) | maspypy/library | specialized: plain y-values with no lazy range updates; node policy for the Piecewise_Constant template |  | [ds/piecewise_constant/piecewise_constant_basic.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/piecewise_constant/piecewise_constant_basic.hpp) |
