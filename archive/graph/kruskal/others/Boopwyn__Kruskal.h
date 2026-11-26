// Source: https://github.com/Boopwyn/kactl/blob/e72af3be44cb4c39a3cdc8fcfe71ab72aaddc917/content/graph/Kruskal.h
/**
 * Author: Unknown
 * Source: https://cp-algorithms.com/graph/topological-sort.html
 * Description: Topological sorting on Directed Acyclic Graphs. Every directed edge u -> v, node u
 * comes before v. Eg. $0 \rightarrow 1 \rightarrow 3,~0 \rightarrow 2 \rightarrow 3:~[0,1,2,3]~or~[0,2,1,3]$
 * Time: $O(|E|\log|E|)$
 * Status: stress-tested
 */
#pragma once

struct DSU {
  vector<int> parent, size;
  DSU(int n) {
    parent.resize(n);
    size.assign(n, 1);
    iota(parent.begin(), parent.end(), 0);
  }
  int find(int x) {
    return parent[x] == x ? x : parent[x] = find(parent[x]);
  }
  bool unite(int a, int b) {
    a = find(a), b = find(b);
    if (a == b) return false;
    if (size[a] < size[b]) swap(a, b);
    parent[b] = a;
    size[a] += size[b];
    return true;
  }
};

// ========== Edge ==========
struct Edge {
  int u, v, w;
  bool operator<(const Edge &other) const {
      return w < other.w;
  }
};

pair<ll, vector<Edge>> kruskal(int num_nodes, vector<Edge> &edges){
  sort(all(edges));
  DSU dsu(num_nodes);
  ll min_cost = 0;
  vector<Edge> mst_edges;
  for (auto &e : edges){
    if (dsu.unite(e.u, e.v)){
      min_cost += e.w;
      mst_edges.push_back(e);
    }
  }
  // Invalid case, MST will have n - 1 edges
  if ((int) sz(mst_edges) != n - 1){
    return {-1, {}};
  }
  return {min_cost, mst_edges};
}
