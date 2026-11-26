// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Prim.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: cp-algorithms.com/graph/mst\_prim
 * Description: Minimum spanning tree of the component containing node 0.
 * \texttt{g[u]} = list of (weight, v). Returns the total weight; \texttt{par[v]} is the tree parent
 * (-1 for the root and for unreached nodes). Better than Kruskal when the graph is
 * already an adjacency list; for dense graphs an $O(V^2)$ array version is faster.
 * Time: O(E \log V)
 * Status: stress-tested
 */
#pragma once

ll prim(const vector<vector<pair<ll,int>>>& g, vi& par) {
	int n = sz(g); ll tot = 0;
	par.assign(n, -1);
	if (!n) return 0;
	vector<ll> d(n, LLONG_MAX); vi from(n, -1); vector<char> in(n);
	priority_queue<pair<ll,int>, vector<pair<ll,int>>, greater<>> q;
	d[0] = 0; q.push({0, 0});
	while (!q.empty()) {
		auto [w, u] = q.top(); q.pop();
		if (in[u]) continue;
		in[u] = 1; tot += w; par[u] = from[u];
		for (auto [c, v] : g[u]) if (!in[v] && c < d[v])
			d[v] = c, from[v] = u, q.push({c, v});
	}
	return tot;
}
