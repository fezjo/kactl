# gosper-algorithm

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Performs exact arithmetic on continued fractions that are represented as lazy term generators, using Gosper's homographic (linear fractional) and bihomographic transformations to add, subtract, multiply, divide, scale and compare them without ever converting to floating point. Terms of the result are produced incrementally in amortized O(1) per term, so operations stay exact even for irrational inputs such as e.

Also called: continued fraction arithmetic, Gosper continued fractions, homographic transformation, bihomographic transformation, linear fractional transformation, lazy continued fraction operations

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__continued_fraction.cc](other/spaghetti-source__continued_fraction.cc) | spaghetti-source/algorithm | general |  | [math/continued_fraction.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/continued_fraction.cc) |
