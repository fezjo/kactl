# minimum-coin-change

combinatorial · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Solves the classic change-making problem: given coin denominations with unlimited supply, finds the minimum number of coins needed to reach a target amount using dynamic programming in O(amount × number of denominations) time. It also reconstructs and reports one optimal set of coins as a witness.

Also called: coin-change, minimum-coins, min-coins, change-making, coin-change-dp, unlimited-coins

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/potatoesandfrenchfries__DPClassics.h](other/potatoesandfrenchfries__DPClassics.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | multi | multi-purpose file, main folder: dp-templates | [content/appendix/DPClassics.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/DPClassics.h) |
| [other/spaghetti-source__minimum_coin_change.cc](other/spaghetti-source__minimum_coin_change.cc) | spaghetti-source/algorithm | general |  | [dynamic_programming/minimum_coin_change.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/dynamic_programming/minimum_coin_change.cc) |
