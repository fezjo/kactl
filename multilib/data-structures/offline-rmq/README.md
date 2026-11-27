# offline-rmq

data-structures · 3 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Answers a whole batch of static range-minimum queries over an array by divide and conquer: at each midpoint it builds prefix and suffix minima and answers queries that straddle the midpoint directly. Use it when all queries are known in advance; it runs in O((n+q) log n) time with O(n log n) preprocessing.

Also called: offline RMQ, range minimum query, RMQ, static RMQ, divide and conquer RMQ, offline range min, rmq, range-minimum-query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__rangeslide.cpp](beet-aizu__rangeslide.cpp) | beet-aizu/library | specialized: offline batch of range-min queries over a fixed array; returns argmin indices rather than values |  | [datastructure/rangeslide.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/rangeslide.cpp) |
| [ei1333__offline-rmq.hpp](ei1333__offline-rmq.hpp) | ei1333/library | general |  | [other/offline-rmq.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/offline-rmq.hpp) |
| [maspypy__suffix_array.hpp](maspypy__suffix_array.hpp) | maspypy/library | multi | tested: ok; speed: 1.21x kactl time (suffix-array_0); simplicity vs kactl (two model judgements): much more complicated/much more complicated; multi-purpose file, main folder: suffix-array | [string/suffix_array.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/suffix_array.hpp) |
| [other/brunomaletta__lca.cpp](other/brunomaletta__lca.cpp) | brunomaletta/Biblioteca | multi | multi-purpose file, main folder: lca | [Codigo/Grafos/LCA-HLD/lca.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/LCA-HLD/lca.cpp) |
| [other/brunomaletta__rmqOffline.cpp](other/brunomaletta__rmqOffline.cpp) | brunomaletta/Biblioteca | specialized: minimum only, over a static int array, answered offline in a single batch |  | [Codigo/Problemas/rmqOffline.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/rmqOffline.cpp) |
| [other/dacin21__lca_linear.cpp](other/dacin21__lca_linear.cpp) | dacin21/dacin21_codebook | multi | multi-purpose file, main folder: lca | [rmq/lca_linear.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/rmq/lca_linear.cpp) |
| [other/dacin21__offline.cpp](other/dacin21__offline.cpp) | dacin21/dacin21_codebook | general |  | [rmq/offline.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/rmq/offline.cpp) |
| [other/dacin21__suffix_array_faster.cpp](other/dacin21__suffix_array_faster.cpp) | dacin21/dacin21_codebook | multi | tested: ok; speed: 1.68x kactl time (suffix-array_1); simplicity vs kactl (two model judgements): much more complicated/much more complicated; multi-purpose file, main folder: suffix-array | [strings/suffix_array_faster.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/strings/suffix_array_faster.cpp) |
| [other/indy256__lca_rmq_schieber_vishkin.cpp](other/indy256__lca_rmq_schieber_vishkin.cpp) | indy256/codelibrary | multi | multi-purpose file, main folder: lca | [cpp/graphs/lca/lca_rmq_schieber_vishkin.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/lca/lca_rmq_schieber_vishkin.cpp) |
