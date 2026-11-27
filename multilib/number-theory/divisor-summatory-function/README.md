# divisor-summatory-function

number-theory · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the divisor summatory function D(n) = sum_{i=1}^n tau(i) = sum_{i=1}^n floor(n/i), i.e. the number of lattice points under the hyperbola xy <= n (OEIS A006218). Use it when divisor counts are needed in bulk for large n; standard implementations run in O(sqrt n) via floor-sum decomposition, while a lattice-point/Stern-Brocot walk reaches about O(n^(1/3)).

Also called: divisor-count-sum, sum-of-divisors, sigma-0-sum, sum-floor-n-over-i, lattice-point-count, A006218

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sigma_0_sum.hpp](maspypy__sigma_0_sum.hpp) | maspypy/library | general |  | [nt/sigma_0_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/sigma_0_sum.hpp) |
| [other/ShahjalalShohag__Sum_of_The_Number_of_Divisors_in_cbrt_n_.cpp](other/ShahjalalShohag__Sum_of_The_Number_of_Divisors_in_cbrt_n_.cpp) | ShahjalalShohag/code-library | specialized: summatory divisor function only, for uint64 n |  | [Number Theory/Sum of The Number of Divisors in cbrt(n).cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Sum%20of%20The%20Number%20of%20Divisors%20in%20cbrt(n).cpp) |
