// Source: https://github.com/theoden42/icpc-template-ble/blob/e9cd22ed83eb5de175a5164d04bebb02881b47b4/content/graph/FindingBridges.h
/**
 * Author: cp-algorithms.com
 * Date: 2024-12-21
 * License:
 * Source:
 * Description: Finds bridges in a graph. A bridge is an edge which when removed
 * Time: O(N + M)
 * Usage:
 * Status: works
 */

void IS_BRIDGE(int v, int to); // some function to process the found bridge
int n;                         // number of nodes
vector<vector<int>> adj;       // adjacency list of graph

vector<bool> visited;
vector<int> tin, low;
int timer;

void dfs(int v, int p = -1) {
  visited[v] = true;
  tin[v] = low[v] = timer++;
  bool parent_skipped = false;
  for (int to : adj[v]) {
    if (to == p && !parent_skipped) {
      parent_skipped = true;
      continue;
    }
    if (visited[to]) {
      low[v] = min(low[v], tin[to]);
    } else {
      dfs(to, v);
      low[v] = min(low[v], low[to]);
      if (low[to] > tin[v])
        IS_BRIDGE(v, to);
    }
  }
}
void find_bridges() {
  timer = 0;
  visited.assign(n, false);
  tin.assign(n, -1);
  low.assign(n, -1);
  for (int i = 0; i < n; ++i) {
    if (!visited[i])
      dfs(i);
  }
}