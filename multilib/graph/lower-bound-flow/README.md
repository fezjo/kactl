# lower-bound-flow

graph · 4 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A technique for flow networks where each edge has both a lower (required) and upper capacity bound; it converts the demands into super-source/super-sink edges and reduces feasibility plus min/max s-t flow to ordinary max-flow. It runs in the same asymptotic time as the underlying max-flow routine (e.g. Dinic's O(V^2 E)).

Also called: flow with lower bounds, lower bound circulation, circulation with demands, feasible flow, bounded flow, flow with demands

| file | source | scope | notes | original |
|---|---|---|---|---|
| [FlowDemands.h](FlowDemands.h) | kth/kactl | general |  | [content/graph/FlowDemands.h](../../../content/graph/FlowDemands.h) |
| [beet-aizu__leastflow.cpp](beet-aizu__leastflow.cpp) | beet-aizu/library | general |  | [maxflow/leastflow.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/maxflow/leastflow.cpp) |
| [ei1333__maxflow-lower-bound.hpp](ei1333__maxflow-lower-bound.hpp) | ei1333/library | general |  | [graph/flow/maxflow-lower-bound.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/flow/maxflow-lower-bound.hpp) |
| [maspypy__maxflow_with_lower_bound.hpp](maspypy__maxflow_with_lower_bound.hpp) | maspypy/library | general |  | [flow/maxflow_with_lower_bound.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/maxflow_with_lower_bound.hpp) |
| [other/ShahjalalShohag__L_R_Flow_with_Dinic.cpp](other/ShahjalalShohag__L_R_Flow_with_Dinic.cpp) | ShahjalalShohag/code-library | multi | also: dinic | [Graph Theory/L R Flow with Dinic.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/L%20R%20Flow%20with%20Dinic.cpp) |
| [other/brunomaletta__lowerBoundMaxFlow.cpp](other/brunomaletta__lowerBoundMaxFlow.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/lowerBoundMaxFlow.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/lowerBoundMaxFlow.cpp) |
