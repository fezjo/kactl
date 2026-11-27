// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/DagPaths.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Shortest distance from \texttt{s} to every node of a DAG (negative weights fine;
 * LLONG\_MAX if unreachable) and the number of distinct paths from \texttt{s} modulo $10^9+7$.
 * \texttt{g[u]} = list of (v, w). For the longest path negate the weights.
 * Processes nodes in topological order (Kahn). Returns an empty result if the graph has a cycle.
 * Time: O(V+E)
 * Status: stress-tested
 */
#pragma once

pair<vector<ll>, vi> dagPaths(const vector<vector<pair<int,ll>>>& g, int s) {
	int n = sz(g); const int M = 1000000007;
	vi in(n), ord;
	rep(u,0,n) for (auto [v, w] : g[u]) in[v]++;
	rep(u,0,n) if (!in[u]) ord.push_back(u);
	rep(i,0,sz(ord)) for (auto [v, w] : g[ord[i]]) if (!--in[v]) ord.push_back(v);
	if (sz(ord) < n) return {};
	vector<ll> dist(n, LLONG_MAX); vi cnt(n);
	dist[s] = 0; cnt[s] = 1;
	for (int u : ord) if (dist[u] != LLONG_MAX)
		for (auto [v, w] : g[u]) {
			dist[v] = min(dist[v], dist[u] + w);
			cnt[v] = (cnt[v] + cnt[u]) % M;
		}
	return {dist, cnt};
}
