# monotone-minima

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes for every row of a totally monotone (Monge) matrix the column index of its minimum, using divide-and-conquer in O(N log M) comparisons given that row minima move rightwards. Use it to speed up DP whose optimal transition points are monotone; the specialized form here enumerates the minimum-cost path with exactly d edges in a Monge DAG for all d in about O(N^2 log N) total.

Also called: SMAWK, matrix searching, Monge DP optimization, totally monotone matrix minima, divide-and-conquer DP optimization, monge-minima

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__monge-d-edge-shortest-path-enumerate.hpp](NyaanNyaan__monge-d-edge-shortest-path-enumerate.hpp) | NyaanNyaan/library | specialized: Monge edge costs; DAG with edges only from smaller to larger indices; enumerates exactly-d-edge answers for all d; relies on a monotone_minima helper |  | [dp/monge-d-edge-shortest-path-enumerate.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/dp/monge-d-edge-shortest-path-enumerate.hpp) |
