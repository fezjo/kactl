# discrete-root

number-theory · 2 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Finds an integer x with x^k ≡ a (mod p) for a prime modulus — the discrete (k-th) root modulo p — typically via a primitive root plus baby-step giant-step discrete logs, or by Adleman–Manders–Miller prime-power root extraction. Use it to invert modular exponentiation or solve modular k-th roots; it runs in roughly O(√p) to O(p^(1/4)) time depending on the method.

Also called: kth root modulo prime, nth root modulo prime, modular kth root, primitive root BSGS, Adleman-Manders-Miller, Tonelli-Shanks generalization

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__mod-kth-root.hpp](NyaanNyaan__mod-kth-root.hpp) | NyaanNyaan/library | specialized: prime modulus only; needs factorization of gcd(k, p-1) |  | [modulo/mod-kth-root.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modulo/mod-kth-root.hpp) |
| [maspypy__mod_kth_root.hpp](maspypy__mod_kth_root.hpp) | maspypy/library | specialized: prime modulus only; requires primality check and a primitive root |  | [mod/mod_kth_root.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/mod_kth_root.hpp) |
| [other/ShahjalalShohag__Discrete_Root.cpp](other/ShahjalalShohag__Discrete_Root.cpp) | ShahjalalShohag/code-library | specialized: prime modulus (or any modulus with a primitive root); returns a single root |  | [Number Theory/Discrete Root.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Discrete%20Root.cpp) |
| [other/ShahjalalShohag__Discrete_Root_Faster.cpp](other/ShahjalalShohag__Discrete_Root_Faster.cpp) | ShahjalalShohag/code-library | specialized: prime modulus only (k-th roots modulo a prime) |  | [Number Theory/Discrete Root Faster.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Discrete%20Root%20Faster.cpp) |
| [other/indy256__discrete_root.cpp](other/indy256__discrete_root.cpp) | indy256/codelibrary | specialized: prime modulus only |  | [cpp/numbertheory/discrete_root.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/numbertheory/discrete_root.cpp) |
| [other/ngthanhtrung23__x_k_a.h](other/ngthanhtrung23__x_k_a.h) | ngthanhtrung23/ACM_Notebook_new | specialized: prime modulus only; requires primitive root and factorization of p-1 |  | [Math/NumberTheory/x_k_a.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/NumberTheory/x_k_a.h) |
