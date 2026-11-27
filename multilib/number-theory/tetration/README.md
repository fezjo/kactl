# tetration

number-theory · 4 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes a power tower (tetration) such as a^^b modulo m, even for composite m, by repeatedly reducing the exponent with Euler's totient until the modulus becomes 1. Use it for modular tower/power-tower queries; it runs in O(log m) totient steps with O(log m) modular exponentiation per level.

Also called: power-tower, iterated-exponentiation, superexponentiation, power-tower-modulo, tower-mod, hyper-4

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__tetration.hpp](NyaanNyaan__tetration.hpp) | NyaanNyaan/library | general |  | [modulo/tetration.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modulo/tetration.hpp) |
| [beet-aizu__tetration.cpp](beet-aizu__tetration.cpp) | beet-aizu/library | general |  | [mod/tetration.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/mod/tetration.cpp) |
| [ei1333__mod-tetration.hpp](ei1333__mod-tetration.hpp) | ei1333/library | general |  | [math/combinatorics/mod-tetration.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/mod-tetration.hpp) |
| [maspypy__tetration.hpp](maspypy__tetration.hpp) | maspypy/library | general |  | [mod/tetration.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/tetration.hpp) |
| [other/ShahjalalShohag__Power_Tower.cpp](other/ShahjalalShohag__Power_Tower.cpp) | ShahjalalShohag/code-library | general | contest problem solution | [Number Theory/Power Tower.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Power%20Tower.cpp) |
