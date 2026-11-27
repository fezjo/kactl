# alpha-beta-pruning

various · 0 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Alpha-beta pruning is an optimization of minimax (negamax) game-tree search that cuts off branches which cannot change the final decision, letting you search deeper in the same time. Use it for two-player zero-sum games; with good move ordering its effective complexity is about O(b^(d/2)) versus O(b^d) for plain minimax, where b is the branching factor and d the depth.

Also called: minimax, negamax, game-tree search, alpha beta, minimax pruning, adversarial search

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Alpha_Beta_Pruning.cpp](other/ShahjalalShohag__Alpha_Beta_Pruning.cpp) | ShahjalalShohag/code-library | specialized: two-player binary take-or-skip game with combinatorial nCr evaluation |  | [Game Theory/Alpha Beta Pruning.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Game%20Theory/Alpha%20Beta%20Pruning.cpp) |
| [other/bicsi__AlphaBeta.h](other/bicsi__AlphaBeta.h) | bicsi/kactl (adds an algorithm kactl lacks) | general |  | [content/various/AlphaBeta.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/various/AlphaBeta.h) |
| [other/potatoesandfrenchfries__AlphaBeta.h](other/potatoesandfrenchfries__AlphaBeta.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/combinatorial/AlphaBeta.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/combinatorial/AlphaBeta.h) |
| [other/spaghetti-source__alphabeta.cc](other/spaghetti-source__alphabeta.cc) | spaghetti-source/algorithm | specialized: tic-tac-toe only (fixed 3x3 board with hard-coded scoring) |  | [game/alphabeta.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/game/alphabeta.cc) |
