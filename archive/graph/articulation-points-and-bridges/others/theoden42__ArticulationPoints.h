// Source: https://github.com/theoden42/icpc-template-ble/blob/e9cd22ed83eb5de175a5164d04bebb02881b47b4/content/graph/ArticulationPoints.h
/**
 * Author: cp-algorithms.com
 * Date: 2024-12-21
 * License:
 * Source:
 * Description: Finds cutpoints in a graph. A cutpoint is a vertex whose removal
 * disconnects the graph. Time: O(N + M) Usage: Status: works
 */

int n;                   // number of nodes
vector<vector<int>> adj; // adjacency list of graph

vector<bool> visited;
vector<int> tin, low;
int timer;

void dfs(int v, int p = -1) {
  visited[v] = true;
  tin[v] = low[v] = timer++;
  int children = 0;
  for (int to : adj[v]) {
    if (to == p)
      continue;
    if (visited[to]) {
      low[v] = min(low[v], tin[to]);
    } else {
      dfs(to, v);
      low[v] = min(low[v], low[to]);
      if (low[to] >= tin[v] && p != -1)
        IS_CUTPOINT(v);
      ++children;
    }
  }
  if (p == -1 && children > 1)
    IS_CUTPOINT(v);
}

void find_cutpoints() {
  timer = 0;
  visited.assign(n, false);
  tin.assign(n, -1);
  low.assign(n, -1);
  for (int i = 0; i < n; ++i) {
    if (!visited[i])
      dfs(i);
  }
}