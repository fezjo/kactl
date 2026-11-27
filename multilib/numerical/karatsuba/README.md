# karatsuba

numerical · 3 at the top level (kactl / tier 1) · 7 in `other/` (tier 2)

Polynomial multiplication (convolution) using Karatsuba's divide-and-conquer, which replaces four half-size products with three so it runs in O(n^1.585) instead of O(n^2). Use it to multiply polynomials, big integers, or any convolution over a ring, typically with a naive schoolbook base case for small sizes.

Also called: karatsuba multiplication, karatsuba convolution, fast polynomial multiplication, divide and conquer multiplication, subquadratic multiplication, karatsuba algorithm

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__karatsuba.hpp](NyaanNyaan__karatsuba.hpp) | NyaanNyaan/library | general |  | [ntt/karatsuba.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/ntt/karatsuba.hpp) |
| [maspypy__convolution.hpp](maspypy__convolution.hpp) | maspypy/library | multi | multi-purpose file, main folder: polynomial-convolution | [poly/convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/convolution.hpp) |
| [maspypy__convolution_karatsuba.hpp](maspypy__convolution_karatsuba.hpp) | maspypy/library | general |  | [poly/convolution_karatsuba.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/convolution_karatsuba.hpp) |
| [other/bqi343__Karatsuba.h](other/bqi343__Karatsuba.h) | bqi343/cp-notebook | general |  | [Implementations/content/numerical/Polynomials/Karatsuba.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Polynomials/Karatsuba.h) |
| [other/brunomaletta__karatsuba.cpp](other/brunomaletta__karatsuba.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Matematica/karatsuba.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/karatsuba.cpp) |
| [other/indy256__KaratsubaMultiply.java](other/indy256__KaratsubaMultiply.java) | indy256/codelibrary | general |  | [java/numeric/KaratsubaMultiply.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/numeric/KaratsubaMultiply.java) |
| [other/kmyk__karatsuba.hpp](other/kmyk__karatsuba.hpp) | kmyk/competitive-programming-library | general |  | [number/karatsuba.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/number/karatsuba.hpp) |
| [other/ngthanhtrung23__Karatsuba.h](other/ngthanhtrung23__Karatsuba.h) | ngthanhtrung23/ACM_Notebook_new | specialized: fixed global modulus MOD; input size must be a power of two; fixed global scratch buffer; coefficients taken modulo MOD |  | [Math/Polynomial/Karatsuba.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/Polynomial/Karatsuba.h) |
| [other/spaghetti-source__karatsuba_multiplication.cc](other/spaghetti-source__karatsuba_multiplication.cc) | spaghetti-source/algorithm | general |  | [math/karatsuba_multiplication.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/karatsuba_multiplication.cc) |
| [other/spaghetti-source__polynomial_int.cc](other/spaghetti-source__polynomial_int.cc) | spaghetti-source/algorithm | multi | multi-purpose file, main folder: polynomial | [math/polynomial_int.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/polynomial_int.cc) |
