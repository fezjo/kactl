# edmonds-karp

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the maximum s-t flow in a directed network by repeatedly augmenting along a shortest (BFS) path in the residual graph, until no augmenting path exists. Runs in O(V E^2) time and is simple but slower than push-relabel or Dinic; use it for small graphs or as an easy-to-verify baseline.

Also called: max flow, maximum flow, ford-fulkerson bfs, shortest augmenting path, flow network, augmenting path

| file | source | scope | notes | original |
|---|---|---|---|---|
| [EdmondsKarp.h](EdmondsKarp.h) | kth/kactl | general |  | [content/graph/EdmondsKarp.h](../../../content/graph/EdmondsKarp.h) |
| [other/indy256__MaxFlowEdmondsKarp.java](other/indy256__MaxFlowEdmondsKarp.java) | indy256/codelibrary | general |  | [java/graphs/flows/MaxFlowEdmondsKarp.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/flows/MaxFlowEdmondsKarp.java) |
| [other/spaghetti-source__maximum_flow_edmonds_karp.cc](other/spaghetti-source__maximum_flow_edmonds_karp.cc) | spaghetti-source/algorithm | general |  | [graph/maximum_flow_edmonds_karp.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/maximum_flow_edmonds_karp.cc) |
