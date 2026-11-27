# quadtree

data-structures · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A quadtree that recursively subdivides a 2D grid into quadrants to store a multiset of integer points. Use it to add points and count how many lie in an axis-aligned query rectangle, in O(K) per insertion (K = grid bit-depth) and roughly O(sqrt(n)) per rectangle count.

Also called: quad tree, region quadtree, spatial quadtree, 2D point quadtree, range counting quadtree, orthogonal range counting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__QuadTree.java](other/indy256__QuadTree.java) | indy256/codelibrary | specialized: 2D integer points over a fixed [0, 2^30) grid; insertion and rectangle counting only |  | [java/structures/QuadTree.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/structures/QuadTree.java) |
| [other/potatoesandfrenchfries__Quadtree.h](other/potatoesandfrenchfries__Quadtree.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: 2D point multiset over [0,2^K)^2 with only add and half-open rectangle count |  | [content/appendix/Quadtree.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Quadtree.h) |
