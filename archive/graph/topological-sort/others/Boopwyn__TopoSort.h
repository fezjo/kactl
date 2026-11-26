// Source: https://github.com/Boopwyn/kactl/blob/e72af3be44cb4c39a3cdc8fcfe71ab72aaddc917/content/graph/TopoSort.h
/**
 * Author: Unknown
 * Date: 2002-09-13
 * Source: https://cp-algorithms.com/graph/topological-sort.html
 * Description: Topological sorting on Directed Acyclic Graphs. Every directed edge u $\rightarrow$ v, node u
 * comes before v. Eg. $0 \rightarrow 1 \rightarrow 3,~0 \rightarrow 2 \rightarrow 3:~[0,1,2,3]~or~[0,2,1,3]$
 * Time: $O(|V|+|E|)$
 * Status: stress-tested
 */
#pragma once

int n; // number of vertices
vector<vector<int>> adj; // adjacency list of graph
vector<bool> visited;
// Topological sorted nodes
vector<int> ans;

void dfs(int v) {
  visited[v] = true;
  for (int u : adj[v]) {
    if (!visited[u]) {
      dfs(u);
    }
  }
  ans.push_back(v);
}

void topological_sort() {
  visited.assign(n, false);
  ans.clear();
  for (int i = 0; i < n; ++i) {
    if (!visited[i]) {
      dfs(i);
    }
  }
  reverse(ans.begin(), ans.end());
}
