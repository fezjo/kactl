# plus-minus-one-rmq

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A static range-minimum query data structure specialized for arrays whose adjacent elements differ by exactly ±1. It buckets the array, stores bucket minima in a sparse table, and uses per-block bitsets with a precomputed lookup table to answer queries in O(1) after O(n) preprocessing.

Also called: pm-rmq, ±1-rmq, plus-minus-rmq, special-rmq, block-rmq, fischer-heun-rmq

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__plus-minus-one-rmq.hpp](ei1333__plus-minus-one-rmq.hpp) | ei1333/library | specialized: arrays whose adjacent elements differ by exactly ±1 |  | [structure/others/plus-minus-one-rmq.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/others/plus-minus-one-rmq.hpp) |
