# two-commodity-flow

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the maximum total flow for two commodities at once (one from s to t, one from u to v) in a directed or undirected network. Uses Hu's two-commodity theorem: runs ordinary max-flow twice on cross-wired networks and returns the smaller value, so the cost is about twice a single max-flow computation.

Also called: 2-commodity-flow, two commodity flow, max two commodity flow, Hu's two-commodity theorem, two-commodity max flow

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__twocommodity.cpp](beet-aizu__twocommodity.cpp) | beet-aizu/library | specialized: exactly two commodities (s to t and u to v), with a directed/undirected template flag |  | [maxflow/twocommodity.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/maxflow/twocommodity.cpp) |
