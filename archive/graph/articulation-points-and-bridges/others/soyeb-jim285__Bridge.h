// Source: https://github.com/soyeb-jim285/notebook/blob/be7ac13265584142a23b09ba9b486cbb033545f7/content/graph/Bridge.h
/**
 * Author: Farhan
 * Description: Finds all the bridges in a graph.
 */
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
