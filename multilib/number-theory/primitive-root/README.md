# primitive-root

number-theory · 3 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Finds a primitive root (a generator of the multiplicative group modulo n), usually the smallest one, by factoring φ(n) (or p-1) and testing candidates g with g^(φ(n)/q) ≠ 1 for every distinct prime factor q. Use it when you need a generator of the units modulo n (e.g. discrete logs or NTT mod setup); cost is dominated by factorization, about O(√n) trial division plus O(log² n) per candidate tested.

Also called: primitive root modulo n, multiplicative generator, least primitive root, generator modulo, primitive root mod prime, modular generator

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__constexpr-primitive-root.hpp](NyaanNyaan__constexpr-primitive-root.hpp) | NyaanNyaan/library | general |  | [math/constexpr-primitive-root.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/constexpr-primitive-root.hpp) |
| [NyaanNyaan__primitive-root-ll.hpp](NyaanNyaan__primitive-root-ll.hpp) | NyaanNyaan/library | specialized: prime modulus only |  | [math/primitive-root-ll.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/primitive-root-ll.hpp) |
| [maspypy__primitive_root.hpp](maspypy__primitive_root.hpp) | maspypy/library | general |  | [mod/primitive_root.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/primitive_root.hpp) |
| [other/ShahjalalShohag__Primitive_Root.cpp](other/ShahjalalShohag__Primitive_Root.cpp) | ShahjalalShohag/code-library | specialized: only moduli where a primitive root exists; existence check omitted; int-range arithmetic only |  | [Number Theory/Primitive Root.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Primitive%20Root.cpp) |
| [other/ahsoltan__PrimitiveRoot.h](other/ahsoltan__PrimitiveRoot.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | specialized: prime modulus only; uses factor(p-1), so intended for prime p with factorable p-1 |  | [content/number-theory/PrimitiveRoot.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/number-theory/PrimitiveRoot.h) |
| [other/indy256__primitive_root.cpp](other/indy256__primitive_root.cpp) | indy256/codelibrary | general |  | [cpp/numbertheory/primitive_root.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/numbertheory/primitive_root.cpp) |
| [other/ngthanhtrung23__PrimitiveRoot.h](other/ngthanhtrung23__PrimitiveRoot.h) | ngthanhtrung23/ACM_Notebook_new | specialized: prime modulus only, assumes phi = p-1 |  | [Math/NumberTheory/PrimitiveRoot.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/NumberTheory/PrimitiveRoot.h) |
| [other/potatoesandfrenchfries__PrimitiveRoot.h](other/potatoesandfrenchfries__PrimitiveRoot.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: prime moduli only (p*p must fit in ll); returns the smallest primitive root |  | [content/appendix/PrimitiveRoot.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/PrimitiveRoot.h) |
