# push-relabel

graph · 2 at the top level (kactl / tier 1) · 9 in `other/` (tier 2)

The push-relabel (preflow-push) algorithm computes a maximum flow and minimum cut in a flow network by pushing excess along admissible edges and relabeling active vertices. Use it for max-flow/min-cut problems; highest-label variants with gap and global-relabeling heuristics run in about O(V^2 sqrt(E)), while the basic form is O(V^3).

Also called: maximum flow, maxflow, preflow-push, HLPP, highest-label push-relabel, Goldberg-Tarjan

| file | source | scope | notes | original |
|---|---|---|---|---|
| [PushRelabel.h](PushRelabel.h) | kth/kactl | general |  | [content/graph/PushRelabel.h](../../../content/graph/PushRelabel.h) |
| [ei1333__push-relabel.hpp](ei1333__push-relabel.hpp) | ei1333/library | general |  | [graph/flow/push-relabel.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/flow/push-relabel.hpp) |
| [other/bqi343__HLPP.h](other/bqi343__HLPP.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Flows (12.3)/HLPP.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Flows%20(12.3)/HLPP.h) |
| [other/dacin21__maxflow_long.cpp](other/dacin21__maxflow_long.cpp) | dacin21/dacin21_codebook | general |  | [flow/maxflow_long.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/flow/maxflow_long.cpp) |
| [other/dacin21__maxflow_short.cpp](other/dacin21__maxflow_short.cpp) | dacin21/dacin21_codebook | general |  | [flow/maxflow_short.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/flow/maxflow_short.cpp) |
| [other/dacin21__maxflow_short_low.cpp](other/dacin21__maxflow_short_low.cpp) | dacin21/dacin21_codebook | general |  | [flow/maxflow_short_low.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/flow/maxflow_short_low.cpp) |
| [other/hockyy__PushRelabel.h](other/hockyy__PushRelabel.h) | hockyy/kactl (modified kactl file) | general |  | [content/graph/PushRelabel.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/graph/PushRelabel.h) |
| [other/ngthanhtrung23__MaxFlowHLPP.h](other/ngthanhtrung23__MaxFlowHLPP.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/MaxFlow/MaxFlowHLPP.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/MaxFlow/MaxFlowHLPP.h) |
| [other/ngthanhtrung23__MaxFlowLMH.h](other/ngthanhtrung23__MaxFlowLMH.h) | ngthanhtrung23/ACM_Notebook_new | specialized: undirected graphs only |  | [Graph/MaxFlow/MaxFlowLMH.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/MaxFlow/MaxFlowLMH.h) |
| [other/ngthanhtrung23__MaxFlowPR.h](other/ngthanhtrung23__MaxFlowPR.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/MaxFlow/MaxFlowPR.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/MaxFlow/MaxFlowPR.h) |
| [other/spaghetti-source__maximum_flow_goldberg_tarjan.cc](other/spaghetti-source__maximum_flow_goldberg_tarjan.cc) | spaghetti-source/algorithm | general |  | [graph/maximum_flow_goldberg_tarjan.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/maximum_flow_goldberg_tarjan.cc) |
