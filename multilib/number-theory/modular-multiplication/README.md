# modular-multiplication

number-theory · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes a*b mod c for 64-bit operands up to about 7.2e18 without overflow, using an x87 80-bit long-double reciprocal trick (or __int128) plus modpow by repeated squaring. Used inside Miller-Rabin and Pollard rho; O(1) per multiplication and O(log b) for modpow.

Also called: modmul, mulmod, modMulLL, modular multiply, 64-bit modular multiplication, fast multiplication modulo

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ModMulLL.h](ModMulLL.h) | kth/kactl | specialized: unsigned 64-bit a, b, c up to about 7.2e18; relies on x87 80-bit long double for the full range |  | [content/number-theory/ModMulLL.h](../../../content/number-theory/ModMulLL.h) |
| [other/bicsi__ModMulLL.h](other/bicsi__ModMulLL.h) | bicsi/kactl (modified kactl file) | general |  | [content/number-theory/ModMulLL.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/number-theory/ModMulLL.h) |
| [other/bqi343__ModMulLL.h](other/bqi343__ModMulLL.h) | bqi343/cp-notebook | multi | also: modular-exponentiation | [Implementations/content/number-theory (11.1)/Modular Arithmetic/ModMulLL.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Modular%20Arithmetic/ModMulLL.h) |
| [other/hockyy__ModMulLL.h](other/hockyy__ModMulLL.h) | hockyy/kactl (rewrite of the kactl file) | general |  | [content/number-theory/ModMulLL.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/number-theory/ModMulLL.h) |
