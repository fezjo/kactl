# stable-roommates

various · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Solves the stable roommates problem: finds a stable pairing among participants with complete strict preference lists, or reports that none exists. Uses Irving's two-phase proposal + rotation-elimination algorithm in O(n^2) time.

Also called: irving, irving algorithm, stable matching, roommates problem, stable pairing

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__stable_roommates.hpp](maspypy__stable_roommates.hpp) | maspypy/library | general |  | [graph/stable_roommates.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/stable_roommates.hpp) |
| [other/bqi343__StableRoommates.h](other/bqi343__StableRoommates.h) | bqi343/cp-notebook | specialized: even number of participants only; fixed capacity N <= 1000 with hardcoded arrays |  | [Implementations/content/graphs (12)/Advanced/StableRoommates.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Advanced/StableRoommates.h) |
