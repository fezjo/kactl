# cost-scaling-push-relabel

graph · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes minimum-cost flow with Goldberg's cost-scaling push-relabel algorithm: a push-relabel max-flow phase followed by repeated epsilon-scaling pushes along negative reduced-cost arcs until feasibility. Requires integer costs and flows, running in O(maxflow·log(VC)) (O(V^2 E log(VC)) with look-ahead relabel) and typically O(V·E) in practice.

Also called: min-cost-flow, mincostflow, min-cost-max-flow, cost-scaling, push-relabel mincost, goldberg cost scaling

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__mincost_PRonly.cpp](other/dacin21__mincost_PRonly.cpp) | dacin21/dacin21_codebook | specialized: integer-only costs and flows; costs multiplied by N internally; epsilon/cost scaling; no floating point |  | [flow/mincost_PRonly.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/flow/mincost_PRonly.cpp) |
| [other/dacin21__mincost_PRonly_lookahead.cpp](other/dacin21__mincost_PRonly_lookahead.cpp) | dacin21/dacin21_codebook | specialized: integer-only costs and flows; costs multiplied by N internally; epsilon/cost scaling; no floating point |  | [flow/mincost_PRonly_lookahead.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/flow/mincost_PRonly_lookahead.cpp) |
| [other/ngthanhtrung23__MinCostMaxFlowPR.h](other/ngthanhtrung23__MinCostMaxFlowPR.h) | ngthanhtrung23/ACM_Notebook_new | specialized: integer-only costs and flows; costs multiplied by N internally; epsilon/cost scaling; no floating point |  | [Graph/MaxFlow/MinCostMaxFlowPR.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/MaxFlow/MinCostMaxFlowPR.h) |
