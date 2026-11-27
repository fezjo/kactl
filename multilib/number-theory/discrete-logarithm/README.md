# discrete-logarithm

number-theory · 7 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Finds the smallest exponent x such that a^x = b (mod m), or -1 if no solution exists. Typically implemented with baby-step giant-step in O(sqrt(m)) time, often with a gcd reduction to handle non-coprime inputs.

Also called: discrete-log, bsgs, baby-step-giant-step, mod-log, modular-logarithm

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ModLog.h](ModLog.h) | kth/kactl | general |  | [content/number-theory/ModLog.h](../../../content/number-theory/ModLog.h) |
| [NyaanNyaan__mod-log.hpp](NyaanNyaan__mod-log.hpp) | NyaanNyaan/library | general |  | [modulo/mod-log.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modulo/mod-log.hpp) |
| [beet-aizu__log.cpp](beet-aizu__log.cpp) | beet-aizu/library | general |  | [mod/log.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/mod/log.cpp) |
| [ei1333__mod-log.hpp](ei1333__mod-log.hpp) | ei1333/library | general |  | [math/combinatorics/mod-log.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/mod-log.hpp) |
| [maspypy__discrete_log.hpp](maspypy__discrete_log.hpp) | maspypy/library | general |  | [nt/discrete_log.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/discrete_log.hpp) |
| [maspypy__mod_log_u64.hpp](maspypy__mod_log_u64.hpp) | maspypy/library | specialized: modulus 2^64 (u64 arithmetic only) |  | [mod/mod_log_u64.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/mod_log_u64.hpp) |
| [maspypy__nimber_log.hpp](maspypy__nimber_log.hpp) | maspypy/library | specialized: nimber field (Nimber16, Nimber32, Nimber64) |  | [nt/nimber/nimber_log.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/nimber/nimber_log.hpp) |
| [other/ShahjalalShohag__Discrete_Log.cpp](other/ShahjalalShohag__Discrete_Log.cpp) | ShahjalalShohag/code-library | specialized: discrete logarithm modulo integer m; main routine assumes gcd(a,m)=1, with a non-coprime fallback |  | [Number Theory/Discrete Log.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Discrete%20Log.cpp) |
| [other/bicsi__ModLog.h](other/bicsi__ModLog.h) | bicsi/kactl (modified kactl file) | general |  | [content/number-theory/ModLog.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/number-theory/ModLog.h) |
| [other/bqi343__DiscreteLog.h](other/bqi343__DiscreteLog.h) | bqi343/cp-notebook | specialized: modular discrete log with global MOD and a base coprime to MOD |  | [Implementations/content/number-theory (11.1)/Modular Arithmetic/DiscreteLog.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Modular%20Arithmetic/DiscreteLog.h) |
| [other/brunomaletta__logDiscreto.cpp](other/brunomaletta__logDiscreto.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Matematica/logDiscreto.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/logDiscreto.cpp) |
| [other/indy256__discrete_log.cpp](other/indy256__discrete_log.cpp) | indy256/codelibrary | general |  | [cpp/numbertheory/discrete_log.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/numbertheory/discrete_log.cpp) |
| [other/kmyk__modlog.hpp](other/kmyk__modlog.hpp) | kmyk/competitive-programming-library | specialized: modular discrete logarithm for an arbitrary modulus m in O(sqrt m); returns -1 when absent |  | [modulus/modlog.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/modulus/modlog.hpp) |
