# annulus-scheduling

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Solves the 'cableway' problem: given forward jump distances on a cycle of N vertices that satisfy interval monotonicity (dist[i] <= 1 + dist[i+1]), returns the fewest jumps needed to complete at least one full lap and a valid starting vertex. Uses next-pointers/doubling, running in O(N) under the monotonicity assumption (O(N log N) in general).

Also called: cableway, anulus-scheduling, jump-on-cycle, minimum-jumps-around-circle, cycle-lap-doubling

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__anulus_scheduling.hpp](maspypy__anulus_scheduling.hpp) | maspypy/library | specialized: integers only; assumes interval-monotone jump distances on a cycle (dist[i] <= 1 + dist[i+1]) |  | [other/anulus_scheduling.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/anulus_scheduling.hpp) |
