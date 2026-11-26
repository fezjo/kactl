// Source: https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/graph/bellman_ford.hpp
/**
 * Lines: [12,19]
 */
#pragma once
#include "template.hpp"

extern int n;
extern int a[];
extern vector<ii> g[];

extern lli dist[];
void bford(int u) {
	fill(dist, dist + n, INF);
	dist[u] = 0;
	fore(i, 0, n) fore(u, 0, n) if(dist[u] != INF) for(auto [v, i]: g[u])
		dist[v] = min(dist[v], dist[u] + a[i]);
	// neg cycle all reachable from v have -INF dist
	// fore(u,0,n)if(dist[u]!=INF)for(auto[v,i]:g[u])if(dist[v]>dist[u]+a[i]);
}
