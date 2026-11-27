# isotonic-regression

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Isotonic regression fits a monotone (e.g. non-decreasing) sequence to data by minimizing a loss such as total absolute deviation from the input. The L1 variant is solved with a single max-heap pass in O(n log n), and this implementation returns only the minimum cost rather than the fitted array.

Also called: monotonic regression, monotone regression, isotonic fit, L1 isotonic regression, least absolute deviation regression, pool adjacent violators

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__MonotonicApproximation.java](other/indy256__MonotonicApproximation.java) | indy256/codelibrary | specialized: L1 absolute loss, integer values, non-decreasing constraint; cost only |  | [java/misc/MonotonicApproximation.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/misc/MonotonicApproximation.java) |
