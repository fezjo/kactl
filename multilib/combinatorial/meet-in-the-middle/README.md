# meet-in-the-middle

combinatorial · 3 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Solves subset sum by splitting the values into two halves, enumerating all subset sums of each half, and matching them with a sorted two-pointer scan. Runs in O(n·2^{n/2}) time and O(2^{n/2}) space, practical for n up to about 40; this version also counts solutions and offers a low-memory variant.

Also called: subset-sum, horowitz-sahni, two-list algorithm, split-and-merge, half-enumeration, MITM, subset sum, meet in middle subset sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__knapsack01.hpp](NyaanNyaan__knapsack01.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: knapsack | [dp/knapsack01.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/dp/knapsack01.hpp) |
| [maspypy__subset_sum.hpp](maspypy__subset_sum.hpp) | maspypy/library | multi | multi-purpose file, main folder: subset-sum | [knapsack/subset_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/knapsack/subset_sum.hpp) |
| [maspypy__subset_sum_count.hpp](maspypy__subset_sum_count.hpp) | maspypy/library | general |  | [knapsack/subset_sum_count.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/knapsack/subset_sum_count.hpp) |
| [other/indy256__MeetInTheMiddle.java](other/indy256__MeetInTheMiddle.java) | indy256/codelibrary | specialized: subset-sum lower bound over long values with n limited by 2^(n/2) enumeration |  | [java/optimization/MeetInTheMiddle.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/optimization/MeetInTheMiddle.java) |
| [other/potatoesandfrenchfries__MeetInTheMiddle.h](other/potatoesandfrenchfries__MeetInTheMiddle.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: counting subsets of integer values with sum at most T (N about 40) |  | [content/various/MeetInTheMiddle.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/various/MeetInTheMiddle.h) |
| [other/spaghetti-source__subset_sum.cc](other/spaghetti-source__subset_sum.cc) | spaghetti-source/algorithm | multi | also: schroeppel-shamir-subset-sum | [other/subset_sum.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/other/subset_sum.cc) |
