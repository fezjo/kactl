# pascal-triangle

combinatorial · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Builds a full table of binomial coefficients C(i,j) for all 0 <= j <= i <= n using the Pascal recurrence dp[i][j] = dp[i-1][j-1] + dp[i-1][j]. Use it when many small binomial values are needed quickly; it runs in O(n^2) time and O(n^2) memory and works over any additive type.

Also called: binomial-coefficients, binomial-table, combination-table, nCr-table, binom-table

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__binomial-table.hpp](NyaanNyaan__binomial-table.hpp) | NyaanNyaan/library | general |  | [modulo/binomial-table.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modulo/binomial-table.hpp) |
| [ei1333__binomial-table.hpp](ei1333__binomial-table.hpp) | ei1333/library | general |  | [math/combinatorics/binomial-table.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/binomial-table.hpp) |
| [other/indy256__BinomialCoefficients.java](other/indy256__BinomialCoefficients.java) | indy256/codelibrary | multi | multi-purpose file, main folder: binomial-coefficients | [java/combinatorics/BinomialCoefficients.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/combinatorics/BinomialCoefficients.java) |
