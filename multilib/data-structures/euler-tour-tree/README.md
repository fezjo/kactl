# euler-tour-tree

data-structures · 0 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

An Euler tour tree maintains a fully dynamic forest by representing each tree's Euler tour as a sequence stored in a balanced binary tree (treap or splay), supporting link, cut, evert/reroot, connectivity and aggregate queries in O(log n) per operation (expected with treaps, amortized with splay). Use it when edges are inserted or deleted and you need to track connectivity, path distances, or subtree/component aggregates.

Also called: ETT, dynamic forest, dynamic tree, Euler tour, link cut tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Suffix_Automaton_Distinct_Substring_Queries_in_Range.cpp](other/ShahjalalShohag__Suffix_Automaton_Distinct_Substring_Queries_in_Range.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: suffix-automaton; contest problem solution | [Strings/Suffix Automaton Distinct Substring Queries in Range.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/Suffix%20Automaton%20Distinct%20Substring%20Queries%20in%20Range.cpp) |
| [other/bqi343__EulerTourTree.h](other/bqi343__EulerTourTree.h) | bqi343/cp-notebook | general |  | [Implementations/content/data-structures/EulerTourTree.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/EulerTourTree.h) |
| [other/brunomaletta__rootedETT.cpp](other/brunomaletta__rootedETT.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/rootedETT.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/rootedETT.cpp) |
| [other/brunomaletta__unrootedETT.cpp](other/brunomaletta__unrootedETT.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/unrootedETT.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/unrootedETT.cpp) |
| [other/dacin21__euler_tour_tree.cpp](other/dacin21__euler_tour_tree.cpp) | dacin21/dacin21_codebook | general |  | [trees/euler_tour_tree.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/trees/euler_tour_tree.cpp) |
| [other/spaghetti-source__euler_tour_tree.cc](other/spaghetti-source__euler_tour_tree.cc) | spaghetti-source/algorithm | specialized: component integer sum aggregation only; unrooted dynamic forests |  | [graph/euler_tour_tree.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/euler_tour_tree.cc) |
