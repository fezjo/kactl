# green-hackenbush

combinatorial · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the Sprague-Grundy (nimber/Grundy) value of a Green Hackenbush position on a rooted graph, using the colon and fusion principles together with a bridge-finding DFS. Use it to decide the winner of this impartial combinatorial game; it runs in O(V+E) time.

Also called: hackenbush, grundy-number, sprague-grundy, nimber, colon-principle, fusion-principle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [GreenHackenbush.h](GreenHackenbush.h) | kth/kactl | general |  | [content/graph/GreenHackenbush.h](../../../content/graph/GreenHackenbush.h) |
| [other/ShahjalalShohag__Green_Hackenbush.cpp](other/ShahjalalShohag__Green_Hackenbush.cpp) | ShahjalalShohag/code-library | specialized: Green Hackenbush with at most 3e5+9 vertices and a single ground root |  | [Game Theory/Green Hackenbush.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Game%20Theory/Green%20Hackenbush.cpp) |
| [other/spaghetti-source__green_hackenbush.cc](other/spaghetti-source__green_hackenbush.cc) | spaghetti-source/algorithm | specialized: Green Hackenbush graphs rooted at ground vertices only |  | [game/green_hackenbush.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/game/green_hackenbush.cc) |
