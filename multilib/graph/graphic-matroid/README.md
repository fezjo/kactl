# graphic-matroid

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

An oracle for the graphic matroid: can_add tests whether an edge joins two different components of the current forest (independence), and for_add_rm enumerates edges that become removable when adding an edge (exchange). Use it as the matroid interface for greedy matroid algorithms, matroid intersection, or maximum-weight forest problems; independence queries are near O(α(n)) amortized with DSU or O(log n) with a dynamic forest, after linear-time preparation.

Also called: graphic matroid, matroid oracle, forest matroid, spanning forest matroid, matroid independence test, graphic matroid greedy

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__graphic_matroid.hpp](maspypy__graphic_matroid.hpp) | maspypy/library | general |  | [matroid/graphic_matroid.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/matroid/graphic_matroid.hpp) |
| [other/brunomaletta__matroid.cpp](other/brunomaletta__matroid.cpp) | brunomaletta/Biblioteca | multi | tested: ok; speed: 0.20x kactl time (hung_matroid); multi-purpose file, main folder: matroid-intersection | [Codigo/Primitivas/matroid.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Primitivas/matroid.cpp) |
