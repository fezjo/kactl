// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/BidirectionalBFS.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Shortest path length (in edges) between \texttt{s} and \texttt{t} in an undirected unweighted
 * graph, or -1. Grows a BFS from both ends, always expanding the smaller frontier by a whole layer, and stops
 * at the first layer where the searches touch. On implicit graphs with branching factor $b$ and distance
 * $D$ this visits about $2b^{D/2}$ instead of $b^D$ states.
 * Time: O(V+E), often far less
 * Status: stress-tested
 */
#pragma once

int biBfs(const vector<vi>& g, int s, int t) {
	if (s == t) return 0;
	vi d[2] = {vi(sz(g), -1), vi(sz(g), -1)}, fr[2] = {{s}, {t}};
	d[0][s] = d[1][t] = 0;
	while (!fr[0].empty() && !fr[1].empty()) {
		int k = sz(fr[0]) > sz(fr[1]), best = INT_MAX;
		vi nx;
		for (int u : fr[k]) for (int v : g[u]) {
			if (d[k^1][v] >= 0) best = min(best, d[k][u] + 1 + d[k^1][v]);
			if (d[k][v] < 0) d[k][v] = d[k][u] + 1, nx.push_back(v);
		}
		if (best < INT_MAX) return best;
		fr[k] = nx;
	}
	return -1;
}
