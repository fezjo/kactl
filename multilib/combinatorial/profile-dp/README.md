# profile-dp

combinatorial · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Counts tilings of a rectangular board with 1x2 dominoes using profile (broken-profile) bitmask dynamic programming, where the mask encodes which upcoming cells are already covered. Use when you need the number of domino tilings of an R x C rectangle; runs in O(R*C*2^C) time and O(2^C) space (or O(R*C*2^C) with a full table).

Also called: domino-tiling, broken-profile-dp, bitmask-dp, tiling-count, plug-dp, profile-bitmask-dp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__DominoFill.java](other/indy256__DominoFill.java) | indy256/codelibrary | general |  | [java/dp/DominoFill.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/dp/DominoFill.java) |
| [other/potatoesandfrenchfries__BrokenProfile.h](other/potatoesandfrenchfries__BrokenProfile.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: domino tilings only (n x m board, vertical/horizontal placements) |  | [content/appendix/BrokenProfile.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/BrokenProfile.h) |
