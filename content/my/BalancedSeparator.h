/**
 * Author: yosupo06
 * Date: 2026-11-26
 * License: none (upstream repository has no license file)
 * Source: https://github.com/yosupo06/Algorithm/blob/master/src/graph/balancedseparator.hpp
 * Description: Balanced separator hierarchy of a graph from its tree decomposition.
 * Input: \texttt{bags[i]} = vertices of bag $i$, \texttt{tr} = adjacency lists of the tree of bags,
 * \texttt{n} = number of vertices. Builds the centroid decomposition of the bag tree (it has
 * depth $O(\log K)$ for $K$ bags). Every vertex is assigned to the topmost centroid whose bag contains it.
 * \texttt{bags[id]} are the vertices of node \texttt{id}, \texttt{lv[id]} its depth, \texttt{par[id]} its parent
 * (-1 for the root), \texttt{pos[v]} the node of vertex $v$. Removing the vertices of a node and of its ancestors
 * splits the graph, so every edge joins two vertices whose nodes are ancestor and descendant.
 * \texttt{lca(u, v)} returns the deepest common node of $u$ and $v$.
 * Time: O(K \log K + \text{sum of bag sizes})
 * Status: stress-tested
 */
#pragma once

struct BalancedSeparator {
	vector<vi> bags, B, g;
	vi lv, par, pos, sub;
	vector<char> done;
	int layers = 0;
	int calc(int u, int p) {
		sub[u] = 1;
		for (int v : g[u]) if (v != p && !done[v]) sub[u] += calc(v, u);
		return sub[u];
	}
	void build(int u, int p, int d) {
		int n = calc(u, -1), c = u, prev = -1;
		for (bool go = 1; go;) {
			go = 0;
			for (int v : g[c]) if (v != prev && !done[v] && sub[v] * 2 > n) {
				prev = c, c = v, go = 1; break;
			}
		}
		int id = sz(bags);
		bags.emplace_back(), par.push_back(p), lv.push_back(d);
		layers = max(layers, d + 1);
		for (int x : B[c]) if (pos[x] < 0) pos[x] = id, bags[id].push_back(x);
		done[c] = 1;
		for (int v : g[c]) if (!done[v]) build(v, id, d + 1);
	}
	BalancedSeparator(const vector<vi>& bs, const vector<vi>& tr, int n)
		: B(bs), g(tr), pos(n, -1), sub(sz(bs)), done(sz(bs)) {
		if (sz(bs)) build(0, -1, 0);
	}
	int lca(int u, int v) {
		u = pos[u], v = pos[v];
		while (u != v) {
			if (lv[u] < lv[v]) swap(u, v);
			u = par[u];
		}
		return u;
	}
};
