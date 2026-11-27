# simplex

numerical · 1 at the top level (kactl / tier 1) · 10 in `other/` (tier 2)

The simplex method solves linear programs such as maximizing c·x subject to A·x ≤ b and x ≥ 0 by pivoting a tableau through two phases to detect infeasibility and unboundedness. Use it for small-to-medium dense LPs: it has an exponential worst case but is typically fast, around O(n^3) per phase in practice.

Also called: linear programming, LP solver, linear program solver, two-phase simplex, simplex tableau, parametric simplex

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Simplex.h](Simplex.h) | kth/kactl | general |  | [content/numerical/Simplex.h](../../../content/numerical/Simplex.h) |
| [other/ShahjalalShohag__Simplex_Algorithm.cpp](other/ShahjalalShohag__Simplex_Algorithm.cpp) | ShahjalalShohag/code-library | general |  | [Math/Simplex Algorithm.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Simplex%20Algorithm.cpp) |
| [other/bicsi__Simplex.h](other/bicsi__Simplex.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/numerical/Simplex.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/numerical/Simplex.h) |
| [other/bqi343__Simplex.h](other/bqi343__Simplex.h) | bqi343/cp-notebook | general |  | [Implementations/content/numerical/Misc/Simplex.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Misc/Simplex.h) |
| [other/brunomaletta__simplex.cpp](other/brunomaletta__simplex.cpp) | brunomaletta/Biblioteca | specialized: linear programs in max c^T x, Ax <= b, x >= 0 form using double precision |  | [Codigo/Matematica/simplex.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/simplex.cpp) |
| [other/dacin21__simplex_lp.cpp](other/dacin21__simplex_lp.cpp) | dacin21/dacin21_codebook | general |  | [numerical/simplex_lp.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/numerical/simplex_lp.cpp) |
| [other/indy256__Simplex.java](other/indy256__Simplex.java) | indy256/codelibrary | general |  | [java/optimization/Simplex.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/optimization/Simplex.java) |
| [other/kmyk__simplex.inc.cpp](other/kmyk__simplex.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/simplex.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/simplex.inc.cpp) |
| [other/ngthanhtrung23__Simplex.h](other/ngthanhtrung23__Simplex.h) | ngthanhtrung23/ACM_Notebook_new | specialized: maximization with <= constraints only, double arithmetic with EPS = 1e-9, fixed 400x400 arrays |  | [Math/Simplex.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/Simplex.h) |
| [other/spaghetti-source__SimplexMethodLP.cc](other/spaghetti-source__SimplexMethodLP.cc) | spaghetti-source/algorithm | general |  | [math/SimplexMethodLP.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/SimplexMethodLP.cc) |
| [other/spaghetti-source__simplex_method.cc](other/spaghetti-source__simplex_method.cc) | spaghetti-source/algorithm | general |  | [__WIP/simplex_method.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/__WIP/simplex_method.cc) |
