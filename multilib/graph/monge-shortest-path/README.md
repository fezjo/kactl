# monge-shortest-path

graph · 4 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes shortest paths from a source in a complete DAG whose edge cost f(l,r) satisfies the Monge property, using divide-and-conquer optimization (simple LARSCH). Use it when a naive O(N²) transition scan is too slow; it needs only O(N log N) transition checks, with optional predecessor tracking for path restoration.

Also called: larsch, larsch-algorithm, divide-and-conquer-dp, divide-and-conquer-optimization, monge-dp, dp-optimization

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__monge-d-edge-shortest-path.hpp](NyaanNyaan__monge-d-edge-shortest-path.hpp) | NyaanNyaan/library | specialized: DAGs with Monge edge costs; paths with exactly D edges; long long costs |  | [dp/monge-d-edge-shortest-path.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/dp/monge-d-edge-shortest-path.hpp) |
| [NyaanNyaan__monge-shortest-path.hpp](NyaanNyaan__monge-shortest-path.hpp) | NyaanNyaan/library | specialized: complete DAG with Monge edge cost f(from,to); distances only, no path restoration |  | [dp/monge-shortest-path.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/dp/monge-shortest-path.hpp) |
| [maspypy__monge_shortest_path.hpp](maspypy__monge_shortest_path.hpp) | maspypy/library | specialized: complete DAG with Monge cost f(l,r); tracks predecessor and transition count for path restoration |  | [convex/monge/monge_shortest_path.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/monge/monge_shortest_path.hpp) |
| [maspypy__monge_shortest_path_d_edge.hpp](maspypy__monge_shortest_path_d_edge.hpp) | maspypy/library | specialized: Monge edge costs; exactly d edges; a fixed penalty is added to every edge; depends on pre-existing alien_trick and Monge shortest-path solvers |  | [convex/monge/monge_shortest_path_d_edge.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/monge/monge_shortest_path_d_edge.hpp) |
