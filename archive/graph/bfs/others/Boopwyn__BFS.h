// Source: https://github.com/Boopwyn/kactl/blob/e72af3be44cb4c39a3cdc8fcfe71ab72aaddc917/content/graph/BFS.h
/**
 * Author: Unkown
 * Date: 2015-02-23
 * License: CC0
 * Source: https://cp-algorithms.com/graph/breadth-first-search.html
 * Description: Traverses a graph level order \newline
 *  - Shortest path in unweighted graph \newline
 *  - Game with least number of moves (represented as graph) \newline
 *  - Shortest cycle (BFS each node stop when try go to source) 
 * Time: $O(V+E)$
 * Status: Tested on kattis:shortestpath3
 */

void bfs(vector<vector<int>> adj, int num_nodes, int source, int destination){
  queue<int> q;
  vector<bool> visited(n);
  vector<int> distance(n);
  // Use vector<int> if nodes are 1,2,...N
  // Use unordered_map<int, int> if nodes are random
  vector<int> parent(n);

  q.push(source);
  visited[source] = true;
  parent[source] = -1;
  while (!q.empty()) {
    int v = q.front();
    q.pop();
    for (int u : adj[v]) {
      if (!visited[u]) {
        used[u] = true;
        q.push(u);
        distance[u] = distance[v] + 1;
        parent[u] = v;
      }
    }
  }

  // If we need to restore the path
  if (!visited[destination] {
    cout << "No path!";
  } else {
    vector<int> path;
    for (int v = destination; v != -1; v = p[v])
      path.push_back(v);
    reverse(path.begin(), path.end());
    cout << "Path: ";
    for (int v : path)
      cout << v << " ";
  }
}
