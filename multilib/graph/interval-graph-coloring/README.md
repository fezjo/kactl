# interval-graph-coloring

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Assigns colors to intervals so that any two overlapping intervals differ, using the minimum possible number of colors (equal to the maximum overlap). Sweeps sorted start/end events with a stack of free colors in O(n log n); useful for scheduling intervals into the fewest resources.

Also called: interval partitioning, interval coloring, meeting rooms, minimum number of rooms, interval graph chromatic number, sweep line coloring

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/brunomaletta__intervalGraphColoring.cpp](other/brunomaletta__intervalGraphColoring.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Problemas/intervalGraphColoring.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/intervalGraphColoring.cpp) |
