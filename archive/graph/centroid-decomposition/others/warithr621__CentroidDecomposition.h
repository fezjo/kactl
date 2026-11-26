// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/graph/CentroidDecomposition.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-05
 * License: CC0
 * Source: folklore
 * Description: Centroid decomposition of a tree with nodes 0 to N-1.
 *  par[v] is the parent of v in the centroid tree, or -1 for the root. That
 *  tree has depth $O(\log N)$, and the path between u and v passes through
 *  their lowest common ancestor in it. Handle each component in build.
 * Usage: Centroid cd(ed); int up = cd.par[v];
 * Time: $O(N \log N)$
 * Status: stress-tested
 */
#pragma once

struct Centroid {
	vector<vi>& ed;
	vi par, s, dead;
	Centroid(vector<vi>& ed) : ed(ed), par(sz(ed), -1),
		s(sz(ed)), dead(sz(ed)) { build(0, -1); }
	int size(int u, int p) {
		s[u] = 1;
		for (int v : ed[u])
			if (v != p && !dead[v]) s[u] += size(v, u);
		return s[u];
	}
	int find(int u, int p, int n) {
		for (int v : ed[u])
			if (v != p && !dead[v] && s[v] * 2 > n)
				return find(v, u, n);
		return u;
	}
	void build(int u, int p) {
		int c = find(u, -1, size(u, -1));
		par[c] = p; dead[c] = 1;
		// c is the centroid of the component containing u
		for (int v : ed[c]) if (!dead[v]) build(v, c);
	}
};
