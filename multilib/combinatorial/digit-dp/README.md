# digit-dp

combinatorial · 0 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Digit DP counts or aggregates over all integers up to a bound by building them digit by digit with a DP state and a tight/loose flag, typically in O(digits × state size × base). Use it for digit-based constraints such as divisibility, digit sums, digit masks, residues, or automaton-accepted patterns.

Also called: digit dynamic programming, digit DP, tight-loose DP, counting numbers with digit constraints, digit sum DP

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Digit_DP.cpp](other/ShahjalalShohag__Digit_DP.cpp) | ShahjalalShohag/code-library | specialized: counts numbers divisible by each of their own digits (base 10, remainder mod 2520, answers mod 1e9+7) |  | [Dynamic Programming Optimizations/Digit DP.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/Digit%20DP.cpp) |
| [other/indy256__NumberIterator.java](other/indy256__NumberIterator.java) | indy256/codelibrary | general |  | [java/combinatorics/NumberIterator.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/combinatorics/NumberIterator.java) |
| [other/kmyk__digit-dp.inc.cpp](other/kmyk__digit-dp.inc.cpp) | kmyk/competitive-programming-library | specialized: counts numbers <= s with a given residue mod a and a specified digit subset, modulo m |  | [old/digit-dp.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/digit-dp.inc.cpp) |
| [other/potatoesandfrenchfries__DigitDP.h](other/potatoesandfrenchfries__DigitDP.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: counts base-10 numbers with digit sum exactly S |  | [content/appendix/DigitDP.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/DigitDP.h) |
| [other/spaghetti-source__digit_dp.cc](other/spaghetti-source__digit_dp.cc) | spaghetti-source/algorithm | general |  | [dynamic_programming/digit_dp.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/dynamic_programming/digit_dp.cc) |
