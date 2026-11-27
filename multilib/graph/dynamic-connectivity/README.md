# dynamic-connectivity

graph · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Maintains connectivity of an undirected graph under edge insertions and deletions (link/cut) and answers connectivity queries, using a hierarchy of Euler-tour trees built from randomized treaps with edge levels. Updates take O(log^2 n) amortized time and connectivity queries O(log n).

Also called: fully dynamic connectivity, dynamic graph connectivity, fully dynamic graph connectivity, Euler tour tree dynamic connectivity, ETT-based dynamic connectivity

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__DynaCon.h](other/bqi343__DynaCon.h) | bqi343/cp-notebook | specialized: undirected dynamic connectivity via link, cut and connectivity queries over treap-based Euler tours |  | [Implementations/content/data-structures/DynaCon.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/DynaCon.h) |
| [other/dacin21__dynamic_connectivity.cpp](other/dacin21__dynamic_connectivity.cpp) | dacin21/dacin21_codebook | general |  | [trees/dynamic_connectivity.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/trees/dynamic_connectivity.cpp) |
