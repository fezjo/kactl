# max-cut

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A local-search 1/2-approximation for the maximum-cut problem: repeatedly flip any vertex with more than half of its neighbours on its own side until none remains, guaranteeing a cut of at least m/2 edges. Each flip strictly increases the cut by at least one, so at most m flips occur (O(n+m) total time using a candidate queue).

Also called: maximum cut, maxcut, lovasz-toggle, local-search-max-cut, flip-algorithm, lovasz-algorithm

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/potatoesandfrenchfries__LovaszToggle.h](other/potatoesandfrenchfries__LovaszToggle.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: unweighted adjacency-list graph without self-loops (parallel edges allowed); 1/2-approximation, not exact max-cut |  | [content/appendix/LovaszToggle.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/LovaszToggle.h) |
