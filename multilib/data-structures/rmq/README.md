# rmq

data-structures · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A static range-minimum-query data structure: after O(n) preprocessing it answers the minimum over any interval [l,r) in O(1), typically returning the index of the minimum. It combines a sparse table over block minima with bitmask scans of individual blocks.

Also called: range minimum query, range-minimum-query, linear rmq, sparse table, cartesian tree rmq, four russians rmq

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__linear-rmq.hpp](ei1333__linear-rmq.hpp) | ei1333/library | general |  | [structure/others/linear-rmq.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/others/linear-rmq.hpp) |
| [other/brunomaletta__rmq.cpp](other/brunomaletta__rmq.cpp) | brunomaletta/Biblioteca | specialized: static range minimum queries returning the index, fixed block size 30 |  | [Codigo/Estruturas/rmq.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/rmq.cpp) |
| [other/dacin21__rmq_linear_fast.cpp](other/dacin21__rmq_linear_fast.cpp) | dacin21/dacin21_codebook | general |  | [rmq/rmq_linear_fast.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/rmq/rmq_linear_fast.cpp) |
