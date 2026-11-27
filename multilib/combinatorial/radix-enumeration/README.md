# radix-enumeration

combinatorial · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A small utility that advances a digit tuple to its next value in a fixed base, carrying to the next digit on overflow and returning false once all tuples are exhausted. Use it to enumerate all mixed-radix tuples in odometer order, e.g. brute-forcing over digit combinations; O(d) worst case per step for d digits, O(1) amortized.

Also called: odometer, next-radix, mixed-radix-counter, radix-counter, digit-counter

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__next_radix.cc](other/spaghetti-source__next_radix.cc) | spaghetti-source/algorithm | general |  | [combinatorics/next_radix.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/combinatorics/next_radix.cc) |
