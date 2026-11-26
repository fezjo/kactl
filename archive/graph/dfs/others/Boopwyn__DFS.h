// Source: https://github.com/Boopwyn/kactl/blob/e72af3be44cb4c39a3cdc8fcfe71ab72aaddc917/content/graph/DFS.h
/**
 * Author: Unkown
 * Date: 2015-02-23
 * License: CC0
 * Source: https://cp-algorithms.com/graph/breadth-first-search.html
 * Description: Traverses a graph depth order \newline
 *  - Good for all path enumeration (maze solving backtracking) \newline
 *  - All connected components (DFS each node dont reset visited) \newline
 *  - Prefered for structured directed graphs \newline
 *  - Topological sort 
 * Time: $O(V+E)$
 */

// Example DFS of connected components
int num_nodes;
vector<vector<int>> adj;
vector<bool> visited;
vector<int> components;

void dfs(int v) {
  stack<int> st;
  st.push(v);

  while (!st.empty()) {
    int curr = st.top();
    st.pop();
    if (!visited[curr]) {
      visited[curr] = true;
      comp.push_back(curr);
      for (int i = adj[curr].size() - 1; i >= 0; i--) {
        st.push(adj[curr][i]);
      }
    }
  }
}

void find_comps() {
  fill(visited.begin(), visited.end(), 0);
  for (int v = 0; v < num_nodes; ++v) {
    if (!visited[v]) {
      components.clear();
      dfs(v);
      cout << "Component:" ;
      for (int u : components)
        cout << ' ' << u;
      cout << endl ;
    }
  }
}
