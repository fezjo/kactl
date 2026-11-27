# linear-congruence-equation

number-theory · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Solves the linear congruence a*x ≡ b (mod m), returning all gcd(a,m) incongruent solutions in [0,m) or reporting that none exist. It cancels the common gcd and inverts the reduced coefficient with the extended Euclidean algorithm, running in O(log min(a,m)) time.

Also called: linear congruence, modular linear equation, solve congruence, extended gcd equation, ax ≡ b mod m, congruence equation solver

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Linear_Congruence_Equation.cpp](other/ShahjalalShohag__Linear_Congruence_Equation.cpp) | ShahjalalShohag/code-library | general |  | [Number Theory/Linear Congruence Equation.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Linear%20Congruence%20Equation.cpp) |
| [other/indy256__euclid.cpp](other/indy256__euclid.cpp) | indy256/codelibrary | multi | multi-purpose file, main folder: extended-euclidean-algorithm | [cpp/numbertheory/euclid.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/numbertheory/euclid.cpp) |
