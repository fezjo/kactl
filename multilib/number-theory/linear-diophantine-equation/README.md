# linear-diophantine-equation

number-theory · 0 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Solves linear Diophantine equations a*x + b*y = c (plus an n-variable generalization) with the extended Euclidean algorithm, returning one solution, the full solution family, or the count of solutions within given bounds. Runs in O(log min(|a|,|b|)) for two variables and O(n log MAX) for the n-variable case.

Also called: extended-euclidean, extgcd, bezout-identity, ax-plus-by-equals-c, diophantine-equation, linear-diophantine

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Linear_Diophantine_Equation_with_N_Variables.cpp](other/ShahjalalShohag__Linear_Diophantine_Equation_with_N_Variables.cpp) | ShahjalalShohag/code-library | general |  | [Number Theory/Linear Diophantine Equation with N Variables.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Linear%20Diophantine%20Equation%20with%20N%20Variables.cpp) |
| [other/ShahjalalShohag__Linear_Diophantine_Equation_with_Two_Variables.cpp](other/ShahjalalShohag__Linear_Diophantine_Equation_with_Two_Variables.cpp) | ShahjalalShohag/code-library | specialized: two variables with x and y restricted to finite integer intervals |  | [Number Theory/Linear Diophantine Equation with Two Variables.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Linear%20Diophantine%20Equation%20with%20Two%20Variables.cpp) |
| [other/brunomaletta__diofantina.cpp](other/brunomaletta__diofantina.cpp) | brunomaletta/Biblioteca | specialized: two variables with x and y restricted to finite integer intervals |  | [Codigo/Matematica/diofantina.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/diofantina.cpp) |
| [other/indy256__euclid.cpp](other/indy256__euclid.cpp) | indy256/codelibrary | multi | multi-purpose file, main folder: extended-euclidean-algorithm | [cpp/numbertheory/euclid.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/numbertheory/euclid.cpp) |
| [other/potatoesandfrenchfries__Diophantine.h](other/potatoesandfrenchfries__Diophantine.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/appendix/Diophantine.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Diophantine.h) |
| [other/sharaelong__FancyDiophantine.h](other/sharaelong__FancyDiophantine.h) | sharaelong/kactl (adds an algorithm kactl lacks) | specialized: two-variable equation ax+by=c with bounds on both variables |  | [content/math/FancyDiophantine.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/math/FancyDiophantine.h) |
