// Source: https://github.com/imanolgzz/hdp-kactl/blob/8b97ab991a7ac96ba7f22721eb09a8c2978d7d36/content/graph/Dijkstra.h
/**
 * Author: Leones000
 * Date: Unknown
 * License: CC0
 * Source: Cookie Clickers ICPC Notebook
 * Description: Pending
 * Time: Pending
 * Status: Tested
 */
#pragma once

lli n;
vector<vector<ii>> g;
vi dijkstra(int u) {
	vi dist(n, -1);
	dist[u] = 0;
	priority_queue<ii, vector<ii>, greater<ii>> pq;
	pq.push({0, u});
	while(!pq.empty()) {
		ii cur = pq.top(); 
		pq.pop();
    for(auto it:g[cur.s]) {
      if(dist[it.f] == -1 or dist[it.f] > (cur.f + it.s)) {
        dist[it.f] = cur.f + it.s;
        pq.push({dist[it.f], it.f});
      }
    }
	}
  return dist;
}
