// Source: https://github.com/101magikarp101/karpl/blob/20b020b72b7b110d35e220212ce5e54e4f9f3f27/content/graph/CentroidDecomposition.h
/**
 * Author: KACTL
 * License: CC0
 * Description: Centroid decomposition of an undirected tree. par gives
 * centroid parents; the root has parent -1. Input is unchanged.
 * Add per-component work in build before marking the centroid dead.
 * Usage: Centroid cd(adj);
 * Time: O(N \log N)
 * Status: stress-tested
 */
#pragma once
struct Centroid {
	vector<vi> adj;
	vi siz, par; vector<bool> dead;
	Centroid(const vector<vi>& g) : adj(g), siz(sz(g)), par(sz(g), -1), dead(sz(g)) {
		if (sz(g)) build(0);
	}
	int centroid(int v) {
		vector<pii> q{{v,-1}};
		rep(i,0,sz(q)) {
			auto [x,p] = q[i]; siz[x] = 1;
			for (int u : adj[x]) if (u != p && !dead[u]) q.emplace_back(u,x);
		}
		for (int i = sz(q); i--;) {
			auto [x,p] = q[i]; if (2*siz[x] >= sz(q)) return x;
			siz[p] += siz[x];
		}
		return -1;
	}
	void build(int v, int p = -1) {
		int c = centroid(v); par[c] = p; dead[c] = 1;
		for (int u : adj[c]) if (!dead[u]) build(u, c);
	}
};
