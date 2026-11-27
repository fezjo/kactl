# two-sat

graph · 7 at the top level (kactl / tier 1) · 11 in `other/` (tier 2)

Decides satisfiability of a 2-CNF Boolean formula and recovers a satisfying assignment by building an implication graph and finding strongly connected components (or propagating implications): a variable and its negation must not land in the same component. Use it when each clause has at most two literals; it runs in O(N+E) time for N literals and E implication edges.

Also called: 2sat, 2-sat, two sat, boolean satisfiability, satisfiability, implication graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [2sat.h](2sat.h) | kth/kactl | general |  | [content/graph/2sat.h](../../../content/graph/2sat.h) |
| [NyaanNyaan__two-sat.hpp](NyaanNyaan__two-sat.hpp) | NyaanNyaan/library | general |  | [math/two-sat.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/two-sat.hpp) |
| [NyaanNyaan__twosat.hpp](NyaanNyaan__twosat.hpp) | NyaanNyaan/library | general |  | [atcoder/twosat.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/atcoder/twosat.hpp) |
| [atcoder__twosat.hpp](atcoder__twosat.hpp) | atcoder/ac-library | general |  | [atcoder/twosat.hpp](https://github.com/atcoder/ac-library/blob/864245a00b00dd008d1abfdc239618fdb7d139da/atcoder/twosat.hpp) |
| [beet-aizu__twosatisfiability.cpp](beet-aizu__twosatisfiability.cpp) | beet-aizu/library | general |  | [graph/twosatisfiability.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/twosatisfiability.cpp) |
| [ei1333__two-satisfiability.hpp](ei1333__two-satisfiability.hpp) | ei1333/library | general |  | [graph/others/two-satisfiability.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/two-satisfiability.hpp) |
| [maspypy__twosat.hpp](maspypy__twosat.hpp) | maspypy/library | general |  | [graph/twosat.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/twosat.hpp) |
| [other/ShahjalalShohag__2_SAT.cpp](other/ShahjalalShohag__2_SAT.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/2 SAT.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/2%20SAT.cpp) |
| [other/bicsi__2sat.h](other/bicsi__2sat.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/graph/2sat.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/2sat.h) |
| [other/bqi343__TwoSAT__12.1_.h](other/bqi343__TwoSAT__12.1_.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/DFS/TwoSAT (12.1).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/DFS/TwoSAT%20(12.1).h) |
| [other/brunomaletta__2sat.cpp](other/brunomaletta__2sat.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Matematica/2sat.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/2sat.cpp) |
| [other/dacin21__2sat.cpp](other/dacin21__2sat.cpp) | dacin21/dacin21_codebook | general |  | [dfs_stuff/2sat.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dfs_stuff/2sat.cpp) |
| [other/hockyy__2sat.h](other/hockyy__2sat.h) | hockyy/kactl (modified kactl file) | general |  | [content/graph/2sat.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/graph/2sat.h) |
| [other/indy256__Sat2.java](other/indy256__Sat2.java) | indy256/codelibrary | specialized: 2-CNF boolean formulas represented as implication graphs with paired literals at i and i^1 |  | [java/misc/Sat2.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/misc/Sat2.java) |
| [other/kmyk__two_satisfiability.hpp](other/kmyk__two_satisfiability.hpp) | kmyk/competitive-programming-library | general |  | [utils/two_satisfiability.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/utils/two_satisfiability.hpp) |
| [other/ngthanhtrung23__2sat.h](other/ngthanhtrung23__2sat.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/2sat.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/2sat.h) |
| [other/sharaelong__2sat.h](other/sharaelong__2sat.h) | sharaelong/kactl (rewrite of the kactl file) | general |  | [content/graph/2sat.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/2sat.h) |
| [other/spaghetti-source__satisfiability_twosat.cc](other/spaghetti-source__satisfiability_twosat.cc) | spaghetti-source/algorithm | multi | also: dpll-algorithm | [math/satisfiability_twosat.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/satisfiability_twosat.cc) |
