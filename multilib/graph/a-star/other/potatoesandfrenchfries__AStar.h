// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/AStar.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: A* from \texttt{s} to \texttt{t}. \texttt{g[u]} = list of (v, w) with $w \ge 0$.
 * \texttt{h(u)} must never overestimate the distance from $u$ to \texttt{t} (admissible), e.g. Manhattan
 * distance on a grid. If it is also consistent ($h(u) \le w + h(v)$) every node is expanded once; otherwise
 * nodes may be re-opened, which this version allows. \texttt{h = 0} is Dijkstra.
 * Returns the distance, or -1 if \texttt{t} is unreachable.
 * Time: O(E \log V), usually much less with a good heuristic
 * Status: stress-tested
 */
#pragma once

template<class H>
ll astar(const vector<vector<pair<int,ll>>>& g, int s, int t, H h) {
	vector<ll> d(sz(g), LLONG_MAX);
	priority_queue<pair<ll,int>, vector<pair<ll,int>>, greater<>> q;
	d[s] = 0; q.push({h(s), s});
	while (!q.empty()) {
		auto [f, u] = q.top(); q.pop();
		if (u == t) return d[u];
		if (f > d[u] + h(u)) continue;
		for (auto [v, w] : g[u]) if (d[u] + w < d[v])
			d[v] = d[u] + w, q.push({d[v] + h(v), v});
	}
	return -1;
}
