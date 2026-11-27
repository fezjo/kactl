# factorized-integer

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A numeric type that stores a positive integer as a map from prime to exponent (its prime factorization) and supports multiplication, division, integer powers, square roots and modular evaluation via val(). Use it when values are huge or must stay in factored form; each operation touches only the k distinct primes (O(k)), and val() costs O(k log e) modular multiplications.

Also called: prime-factorization-representation, prime-number-system, prime-exponent-vector, factorization-based-arithmetic, prime-based-integer-representation, factored-integer

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Prime_Number_System.cpp](other/ShahjalalShohag__Prime_Number_System.cpp) | ShahjalalShohag/code-library | multi | also: linear-sieve, modular-exponentiation | [Number Theory/Prime Number System.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Prime%20Number%20System.cpp) |
