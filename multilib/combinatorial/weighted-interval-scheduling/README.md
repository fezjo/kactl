# weighted-interval-scheduling

combinatorial · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Finds a maximum-weight set of non-overlapping intervals (equivalently a maximum-weight independent set of an interval graph) by sorting endpoints and doing dynamic programming with a binary-searched predecessor pointer. Runs in O(n log n) time; used for scheduling and resource-selection problems.

Also called: interval-scheduling, activity-selection, job-scheduling, maximum-weight-independent-set-interval-graph, weighted-non-overlapping-intervals, interval-graph-independent-set

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/brunomaletta__intervalGraphIndSet.cpp](other/brunomaletta__intervalGraphIndSet.cpp) | brunomaletta/Biblioteca | specialized: interval graphs only; maximum weight with tie-break minimizing total interval length |  | [Codigo/Problemas/intervalGraphIndSet.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/intervalGraphIndSet.cpp) |
| [other/potatoesandfrenchfries__IntervalScheduling.h](other/potatoesandfrenchfries__IntervalScheduling.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | multi | multi-purpose file, main folder: interval-scheduling | [content/appendix/IntervalScheduling.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/IntervalScheduling.h) |
| [other/spaghetti-source__weighted_interval_scheduling.cc](other/spaghetti-source__weighted_interval_scheduling.cc) | spaghetti-source/algorithm | general |  | [other/weighted_interval_scheduling.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/other/weighted_interval_scheduling.cc) |
