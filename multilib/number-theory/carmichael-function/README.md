# carmichael-function

number-theory · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the Carmichael function λ(n), the exponent of the multiplicative group modulo n: the smallest m with a^m ≡ 1 (mod n) for every a coprime to n. Derived from the prime factorization of n by taking the LCM of prime-power contributions (2-powers handled specially); O(√n) by trial division for one n, or O((hi−lo) log log hi) for a whole range with a segmented sieve.

Also called: carmichael lambda, lambda function, reduced totient function, least universal exponent, exponent of multiplicative group

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__carmichael.cpp](beet-aizu__carmichael.cpp) | beet-aizu/library | specialized: Carmichael lambda for integer n only |  | [math/carmichael.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/carmichael.cpp) |
| [other/spaghetti-source__carmichael_lambda.cc](other/spaghetti-source__carmichael_lambda.cc) | spaghetti-source/algorithm | general |  | [number_theory/carmichael_lambda.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/number_theory/carmichael_lambda.cc) |
