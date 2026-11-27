# rational

numerical · 5 at the top level (kactl / tier 1) · 10 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

An exact rational-number type that stores a numerator/denominator pair, reduced by gcd and sign-normalized on construction. Use it for fractions that must be compared or combined without floating-point error; each operation costs O(log n) for the gcd normalization (more for bigint-backed variants).

Also called: fraction, rational number, frac, exact fraction, reduced fraction, gcd-normalized fraction

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__bigint-rational.hpp](NyaanNyaan__bigint-rational.hpp) | NyaanNyaan/library | specialized: rational numbers backed by arbitrary-precision bigint; only a type alias plus to_double conversion |  | [math/bigint-rational.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/bigint-rational.hpp) |
| [NyaanNyaan__rational.hpp](NyaanNyaan__rational.hpp) | NyaanNyaan/library | general |  | [math/rational.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/rational.hpp) |
| [beet-aizu__fraction.cpp](beet-aizu__fraction.cpp) | beet-aizu/library | general |  | [math/fraction.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/fraction.cpp) |
| [ei1333__rational.hpp](ei1333__rational.hpp) | ei1333/library | general |  | [math/rational/rational.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/rational/rational.hpp) |
| [maspypy__rational.hpp](maspypy__rational.hpp) | maspypy/library | general |  | [nt/rational.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/rational.hpp) |
| [other/bqi343__Frac.h](other/bqi343__Frac.h) | bqi343/cp-notebook | specialized: long long numerators/denominators; reduced and sign-normalized on construction |  | [Implementations/content/numerical/Arithmetic/Frac.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Arithmetic/Frac.h) |
| [other/indy256__Fraction.java](other/indy256__Fraction.java) | indy256/codelibrary | general |  | [java/numeric/Fraction.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/numeric/Fraction.java) |
| [other/indy256__Rational.java](other/indy256__Rational.java) | indy256/codelibrary | general |  | [java/numbertheory/Rational.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/numbertheory/Rational.java) |
| [other/indy256__Rational.kt](other/indy256__Rational.kt) | indy256/codelibrary | general |  | [kotlin/Rational.kt](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/kotlin/Rational.kt) |
| [other/indy256__rational.h](other/indy256__rational.h) | indy256/codelibrary | general |  | [cpp/numbertheory/rational.h](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/numbertheory/rational.h) |
| [other/kmyk__rational.inc.cpp](other/kmyk__rational.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/rational.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/rational.inc.cpp) |
| [other/ngthanhtrung23__Fraction.h](other/ngthanhtrung23__Fraction.h) | ngthanhtrung23/ACM_Notebook_new | specialized: numerator and denominator are plain 32-bit int values with no arbitrary precision |  | [Math/Fraction.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/Fraction.h) |
| [other/ngthanhtrung23__Rational.java](other/ngthanhtrung23__Rational.java) | ngthanhtrung23/ACM_Notebook_new | general |  | [Java/Rational.java](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Java/Rational.java) |
| [other/sharaelong__Fraction.h](other/sharaelong__Fraction.h) | sharaelong/kactl (adds an algorithm kactl lacks) | general |  | [content/various/Fraction.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/various/Fraction.h) |
| [other/spaghetti-source__rational.cc](other/spaghetti-source__rational.cc) | spaghetti-source/algorithm | specialized: hard-wired to long long numerator/denominator; normalization optional via constructor flag |  | [math/rational.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/rational.cc) |
