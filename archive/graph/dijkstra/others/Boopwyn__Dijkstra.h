// Source: https://github.com/Boopwyn/kactl/blob/e72af3be44cb4c39a3cdc8fcfe71ab72aaddc917/content/graph/Dijkstra.h
/**
 * Author: Andrew Nguyen
 * Description: Dijkstra's algorithm for shortest paths from a source vertex in a weighted graph.
 * Works with non-negative edge weights.
 * Time: O((V + E) log V) with a priority queue
 * Status: Tested
 */

const ll INF = 1LL << 62;

// num nodes
int n; 
// adjacency list: adj[u] = {v, weight}
vector<vector<pair<int,ll>>> adj; 

vector<ll> dijkstra(int source, vector<int>& parent) {
    vector<ll> dist(n, INF);
    parent.assign(n, -1);
    using pli = pair<ll,int>; // {distance, node}
    // min heap use distance
    priority_queue<pli, vector<pli>, greater<pli>> pq;

    dist[source] = 0;
    pq.push({0, source});

    while (!pq.empty()) {
      auto [d, v] = pq.top(); pq.pop();
      if (d != dist[v]) continue;
      for (auto [u, w] : adj[v]) {
        if (dist[v] + w < dist[u]) {
          dist[u] = dist[v] + w;
          parent[u] = v;
          pq.push({dist[u], u});
        }
      }
    }
    return dist;
}

