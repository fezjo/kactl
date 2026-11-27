# powerful-number-sieve

number-theory · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes the prefix sum of a multiplicative function f by decomposing it as a Dirichlet convolution f = g * h, where g has an easily computed prefix sum and h is nonzero only on powerful numbers. Enumerates the O(sqrt n) powerful numbers to evaluate the sum in O(sqrt n) time per query.

Also called: powerful number search, pn sieve, multiplicative function prefix sum, dirichlet convolution sieve, powerful numbers

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Powerful_Number_Sieve.cpp](other/ShahjalalShohag__Powerful_Number_Sieve.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 4179340454199820289; hard-wired g(x)=x and h(p^k)=-p^k/(k(k-1)); computes one specific multiplicative prefix sum |  | [Number Theory/Powerful Number Sieve.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Powerful%20Number%20Sieve.cpp) |
| [other/bqi343__MultiplicativePrefixSums.h](other/bqi343__MultiplicativePrefixSums.h) | bqi343/cp-notebook | specialized: multiplicative functions with f(p^e)=val[e] and val[1]=1, including f(p)=p^k |  | [Implementations/content/number-theory (11.1)/Primality/MultiplicativePrefixSums.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Primality/MultiplicativePrefixSums.h) |
| [other/bqi343__MultiplicativePrefix_Old.h](other/bqi343__MultiplicativePrefix_Old.h) | bqi343/cp-notebook | specialized: restricted to multiplicative functions equal to x^e on square-free numbers; only two hard-wired instances (rad(n) and gcd with arithmetic derivative) |  | [Implementations/content/number-theory (11.1)/Primality/MultiplicativePrefix_Old.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Primality/MultiplicativePrefix_Old.h) |
