// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/LovaszToggle.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: Lov\'asz, Combinatorial Problems and Exercises
 * Description: Lov\'asz toggle: split the vertices into two sets so that every vertex has at most
 * half of its neighbours in its own set (so at least $m/2$ edges are cut, a 1/2-approximation of max-cut).
 * Start with everything in set 0 and flip any vertex with more than half of its neighbours on its side.
 * A flip increases the number of cut edges, so there are at most $m$ flips.
 * Returns the side (0/1) of each vertex. No self-loops; parallel edges count with multiplicity.
 * Time: O(m \cdot \max\deg)
 * Status: stress-tested
 */
#pragma once

vi lovaszToggle(const vector<vi>& g) {
	int n = sz(g); vi c(n), st(n);
	iota(all(st), 0);
	while (!st.empty()) {
		int v = st.back(); st.pop_back();
		int same = 0;
		for (int u : g[v]) same += c[u] == c[v];
		if (2 * same > sz(g[v])) {
			c[v] ^= 1;
			for (int u : g[v]) st.push_back(u);
		}
	}
	return c;
}
