// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/PathCover.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore (Dilworth / K\"onig)
 * Description: Minimum path cover of a DAG by vertex-disjoint paths: $n-$ (maximum matching in the
 * split graph, edge $u\to v$ joins left $u$ to right $v$). Returns the paths themselves.
 * If paths may share vertices, add the transitive closure edges to \texttt{g} first
 * (then the answer also equals the maximum antichain). \texttt{g} must be acyclic.
 * Time: O(VE)
 * Status: stress-tested
 */
#pragma once

vector<vi> pathCover(const vector<vi>& g) {
	int n = sz(g); vi nx(n, -1), pv(n, -1), vis(n);
	function<bool(int)> aug = [&](int u) {
		for (int v : g[u]) if (!vis[v]) {
			vis[v] = 1;
			if (pv[v] < 0 || aug(pv[v])) { pv[v] = u; nx[u] = v; return 1; }
		}
		return 0;
	};
	rep(u,0,n) { fill(all(vis), 0); aug(u); }
	vector<vi> res;
	rep(s,0,n) if (pv[s] < 0) {
		vi p;
		for (int v = s; v >= 0; v = nx[v]) p.push_back(v);
		res.push_back(p);
	}
	return res;
}
