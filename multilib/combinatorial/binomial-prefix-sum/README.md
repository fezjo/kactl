# binomial-prefix-sum

combinatorial · 4 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes prefix sums of binomial coefficients, S(n,k) = sum_{i<=k} C(n,i) modulo a prime, answering many such queries either online with a movable cursor or offline in Mo order. Uses the doubling identity f(n+1,k)=2f(n,k)-C(n,k) or precomputed block sums, giving O(sqrt N) per online move or O((N+Q)sqrt N) for Q offline queries.

Also called: partial-binomial-sum, sum-of-binomial-coefficients, binomial-partial-sum, prefix-sum-binomial, binom-prefix-sum, sum of binomial coefficients, binomial cumulative sum, partial binomial sums

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__multipoint-binomial-sum.hpp](NyaanNyaan__multipoint-binomial-sum.hpp) | NyaanNyaan/library | specialized: multipoint binomial coefficient prefix-sum queries only; relies on an included Mo object and Binomial<mint> |  | [modulo/multipoint-binomial-sum.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modulo/multipoint-binomial-sum.hpp) |
| [ei1333__binomial-prefix-sum-query.hpp](ei1333__binomial-prefix-sum-query.hpp) | ei1333/library | general |  | [math/combinatorics/binomial-prefix-sum-query.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/binomial-prefix-sum-query.hpp) |
| [ei1333__binomial-prefix-sum.hpp](ei1333__binomial-prefix-sum.hpp) | ei1333/library | general |  | [math/fps/binomial-prefix-sum.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/binomial-prefix-sum.hpp) |
| [maspypy__prefix_sum_of_binom.hpp](maspypy__prefix_sum_of_binom.hpp) | maspypy/library | general |  | [mod/prefix_sum_of_binom.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/prefix_sum_of_binom.hpp) |
| [other/ShahjalalShohag__Prefix_Sum_Queries_of_nCi.cpp](other/ShahjalalShohag__Prefix_Sum_Queries_of_nCi.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 1000000007 and fixed maximum n (100000) |  | [Number Theory/Prefix Sum Queries of nCi.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Prefix%20Sum%20Queries%20of%20nCi.cpp) |
