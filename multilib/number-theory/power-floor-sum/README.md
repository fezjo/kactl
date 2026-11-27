# power-floor-sum

number-theory · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes power-weighted floor sums of the form sum_{x=0}^{n} x^{k1} * floor((a*x+b)/c)^{k2}, including weighted p^x q^y variants, in about O((k1+k2)^3 log n log mod) using Euclidean-style recursion. A compositional monomial monoid accumulates the required x^{k1} y^{k2} power sums along the floor path; use whenever such floor sums must be computed faster than iterating over all x.

Also called: floor-sum-of-powers, power-weighted-floor-sum, sum-of-floor-powers, euclidean-floor-sum, floor-sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__monoid_for_floor_sum.hpp](maspypy__monoid_for_floor_sum.hpp) | maspypy/library | specialized: monomial sums x^k1 y^k2 along a floor path with fixed K1, K2 |  | [alg/monoid/monoid_for_floor_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/monoid_for_floor_sum.hpp) |
| [maspypy__monoid_for_floor_sum_pq.hpp](maspypy__monoid_for_floor_sum_pq.hpp) | maspypy/library | specialized: weighted (p^x q^y) monomial sums x^k1 y^k2 along a floor path |  | [alg/monoid/monoid_for_floor_sum_pq.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/monoid_for_floor_sum_pq.hpp) |
| [other/ShahjalalShohag__Generalized_Floor_Sum_of_Arithmetic_Progressions.cpp](other/ShahjalalShohag__Generalized_Floor_Sum_of_Arithmetic_Progressions.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 1e9+7, small exponent bound N=25, requires (a*n+b) to fit in long long |  | [Number Theory/Generalized Floor Sum of Arithmetic Progressions.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Generalized%20Floor%20Sum%20of%20Arithmetic%20Progressions.cpp) |
| [other/ShahjalalShohag__Sum_of_Arithmetic_Progression_Powers_Divided.cpp](other/ShahjalalShohag__Sum_of_Arithmetic_Progression_Powers_Divided.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 1e9+7, small exponent bound N=25, requires (a*n+b) to fit in long long |  | [Number Theory/Sum of Arithmetic Progression Powers Divided.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Sum%20of%20Arithmetic%20Progression%20Powers%20Divided.cpp) |
