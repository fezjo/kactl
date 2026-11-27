#!/usr/bin/env python3
"""Step 1: canonical algorithm names.

canon(raw) = FINAL_MERGE[ rec2[ reconcile[ label_map[raw] ] ].canon ]
  - label_map / reconcile_map / rec2 are the earlier merge passes (archive/data, build/handoff/data/rec2)
  - FINAL_MERGE below is the last pass over all 22 selected sources + kth + forks (hand-made from the list of 1131 names)
  - RAW_KEEP: raw labels that the earlier passes merged wrongly and that stay as they are
  - PATH_FIX: single files whose label was a generic bucket (misc-*) or wrong, fixed by looking at the file
"""
import os, json
from items import J, A, D

# raw labels that must NOT go through label_map/reconcile (distinct algorithms that were merged too eagerly)
RAW_KEEP = {'point-in-convex-polygon'}

FINAL_MERGE = {
    # same algorithm, different names
    'naive-convolution': 'convolution', 'convolution-naive': 'convolution',
    'order-statistics-tree': 'order-statistic-tree', 'ordered-set': 'order-statistic-tree', 'ordered-multiset': 'order-statistic-tree',
    'ordered-map': 'order-statistic-tree', 'pbds': 'order-statistic-tree',
    'kth-root-permutation': 'permutation-kth-root',
    'prefix-sum-of-binomial': 'binomial-prefix-sum',
    'partially-persistent-dsu': 'persistent-dsu',
    'lazy-reversible-bbst': 'reversible-bbst',
    'bipartite-check': 'bipartite-coloring',
    'prefix-function': 'kmp',
    'rotating-calipers': 'hull-diameter',
    'point-primitives': 'geometry-primitives', 'integer-geometry': 'geometry-primitives', 'misc-geometry': 'geometry-primitives',
    'misc-2d-geometry': 'geometry-primitives', 'misc-circle-geometry': 'circle-geometry', 'misc-polygon': 'polygon-geometry',
    'misc-3d-geometry': 'point3d-primitives', 'misc-tree': 'tree-center', 'misc-sorting': 'sorting-algorithms',
    'misc-linear-algebra': 'linear-system-gf2',
    'segment-intersection-detection': 'segment-intersection-detection', 'shamos-hoey': 'segment-intersection-detection',
    'low-dimensional-lp': 'seidel-lp',
    'matrix-algebra': 'matrix-arithmetic',
    'iterative-segment-tree': 'segment-tree',
    'count-subset-sum': 'subset-sum-counting',
    'kth-permutation': 'permutation-rank',
    'factorials-and-inverse-factorials': 'modular-combinatorics',
    'expression-parser': 'expression-parser', 'recursive-descent-parser': 'expression-parser',
    'persistent-leftist-heap': 'persistent-meldable-heap',
    'segment-container': 'interval-set',
    'dynamic-bitset': 'bitset',
    'decremental-fastset': 'fast-set',
    'clique-enumeration': 'maximal-cliques',
    'bitmask-tsp': 'traveling-salesman-problem', 'minimum-hamiltonian-cycle': 'traveling-salesman-problem',
    'complement-graph-bfs': 'complement-graph', 'complement-graph-connectivity': 'complement-graph',
    'complement-graph-shortest-path': 'complement-graph',
    'konig-theorem': 'minimum-vertex-cover',
    'maximum-weight-antichain': 'maximum-antichain',
    'zeta-mobius-transform': 'sum-over-subsets',
    'dirichlet-zeta-transform': 'dirichlet-prefix-sum',
    'fps-composition': 'polynomial-composition',
    'fft-modular': 'convolution-arbitrary-mod',
    'floyd-cycle-detection': 'cycle-detection',
    'graph-coloring': 'chromatic-number',
    'recursive-descent': 'expression-parser',
    'modular-arithmetic': 'modint',
}

# (repo, path-suffix) -> canonical name, for single files labelled with a generic bucket or wrongly
PATH_FIX = [
    ('atcoder/ac-library', 'atcoder/string.hpp', 'suffix-array'),
    ('indy256/codelibrary', 'java/strings/StringDistances.java', 'edit-distance'),
    ('brunomaletta/Biblioteca', 'Codigo/Estruturas/chtDinamico.cpp', 'convex-hull-trick'),
]


def make_canon():
    lm = J(A + 'label_map.json'); rc = J(A + 'reconcile_map.json'); rec = J(D + 'rec2/out_all.json')

    def base(raw):
        if raw in RAW_KEEP: return raw, False
        x = rc.get(lm.get(raw, raw), lm.get(raw, raw))
        r = rec.get(x)
        return (r['canon'], bool(r['trivial'])) if r else (x, False)

    def canon(raw, repo=None, path=None):
        if repo is not None:
            for r, suf, n in PATH_FIX:
                if repo == r and path.endswith(suf): return n, False
        n, triv = base(raw)
        return FINAL_MERGE.get(n, n), triv
    return canon
