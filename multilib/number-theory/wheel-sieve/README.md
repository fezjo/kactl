# wheel-sieve

number-theory · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A segmented sieve of Eratosthenes that uses a mod-30 wheel (the eight residues coprime to 30) plus precomputed small-prime byte patterns to enumerate all primes up to N. Use it when you need every prime up to a large bound quickly; it runs in roughly O(N log log N) time with small memory (about 0.5s for N = 1e9).

Also called: segmented sieve, wheel factorization sieve, sieve of Eratosthenes, prime sieve, fast prime sieve, mod-30 wheel sieve

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Number_of_Solutions_to_x_2___1_mod_m.cpp](other/ShahjalalShohag__Number_of_Solutions_to_x_2___1_mod_m.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: square-roots-of-unity | [Number Theory/Number of Solutions to x^2 = 1 mod m.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Number%20of%20Solutions%20to%20x^2%20=%201%20mod%20m.cpp) |
| [other/ShahjalalShohag__Sieve_upto_1e9.cpp](other/ShahjalalShohag__Sieve_upto_1e9.cpp) | ShahjalalShohag/code-library | specialized: mod-30 wheel with 8 coprime residues, segmented blocks, 32-bit int N, base primes up to sqrt(N) |  | [Number Theory/Sieve upto 1e9.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Sieve%20upto%201e9.cpp) |
