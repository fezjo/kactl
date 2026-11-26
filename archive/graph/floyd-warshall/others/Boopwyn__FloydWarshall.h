// Source: https://github.com/Boopwyn/kactl/blob/e72af3be44cb4c39a3cdc8fcfe71ab72aaddc917/content/graph/FloydWarshall.h
/**
 * Author: Simon Lindholm
 * Date: 2016-12-15
 * License: CC0
 * Source: http://en.wikipedia.org/wiki/Floyd–Warshall_algorithm
 * Description: Calculates all-pairs shortest path in a directed graph that might have negative edge weights.
 * Input is an distance matrix $m$, where $m[i][j] = \texttt{inf}$ if $i$ and $j$ are not adjacent.
 * As output, $m[i][j]$ is set to the shortest distance between $i$ and $j$, \texttt{inf} if no path,
 * or \texttt{-inf} if the path goes through a negative-weight cycle.
 * Usage: init_graph(n); add_edge(u, v, w); floyd_warshall(); vector<int> path = get_path(source, target);
 * Time: O(N^3)
 */
#pragma once

const ll INF = 1LL << 62;

int n; // number of vertices
vector<vector<long long>> dist; // distance matrix
vector<vector<int>> next_node;  // for path reconstruction
void init_graph(int n_vertices) {
    n = n_vertices;
    dist.assign(n, vector<long long>(n, INF));
    next_node.assign(n, vector<int>(n, -1));
    for (int i = 0; i < n; i++) {
      dist[i][i] = 0;
      next_node[i][i] = i;
    }
}
void add_edge(int u, int v, long long w) {
    dist[u][v] = w;
    next_node[u][v] = v;
}
void floyd_warshall() {
  for (int k = 0; k < n; k++) {
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        if (dist[i][k] < INF && dist[k][j] < INF) {
          if (dist[i][k] + dist[k][j] < dist[i][j]) {
            dist[i][j] = dist[i][k] + dist[k][j];
            next_node[i][j] = next_node[i][k];
          }
        }
      }
    }
  }
}
vector<int> get_path(int u, int v) {
  if (next_node[u][v] == -1) return {}; // no path
  vector<int> path = {u};
  while (u != v) {
    u = next_node[u][v];
    path.push_back(u);
  }
  return path;
}

