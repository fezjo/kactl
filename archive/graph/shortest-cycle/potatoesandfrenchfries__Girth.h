// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Girth.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Length of the shortest cycle of an undirected simple graph (INT\_MAX if it is a forest).
 * BFS from every node; a non-tree edge $(u,v)$ closes a closed walk of length $d_u+d_v+1$, and the
 * minimum over all roots is exactly the girth. For directed graphs take $\min_u d(u\to s)+1$ over edges $u\to s$.
 * Time: O(V (V+E))
 * Status: stress-tested
 */
#pragma once

int girth(const vector<vi>& g) {
	int n = sz(g), best = INT_MAX;
	rep(s,0,n) {
		vi d(n, -1), par(n, -1); queue<int> q;
		d[s] = 0; q.push(s);
		while (!q.empty()) {
			int u = q.front(); q.pop();
			for (int v : g[u]) {
				if (d[v] < 0) d[v] = d[u] + 1, par[v] = u, q.push(v);
				else if (v != par[u]) best = min(best, d[u] + d[v] + 1);
			}
		}
	}
	return best;
}
