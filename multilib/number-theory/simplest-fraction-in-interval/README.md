# simplest-fraction-in-interval

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Given two fractions a < b, finds the fraction with the smallest denominator (and smallest numerator on ties) that lies strictly between them. Uses a recursive continued-fraction step that strips the shared integer part and swaps the remainders, running in O(log of the values) time.

Also called: simplest fraction, fraction in interval, smallest denominator fraction, Stern-Brocot fraction, continued fraction between fractions, between fractions

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__FracInterval.h](other/bqi343__FracInterval.h) | bqi343/cp-notebook | specialized: fractions with non-negative numerator and denominator; values below 2^62 |  | [Implementations/content/number-theory (11.1)/Euclid/FracInterval.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Euclid/FracInterval.h) |
