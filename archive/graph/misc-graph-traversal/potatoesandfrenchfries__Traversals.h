// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Traversals.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Breadth first and (iterative) depth first search.
 * \texttt{bfs(g, srcs)}: multi-source, returns \{dist, parent\} with $-1$ for unreached.
 * \texttt{Dfs}: forest over all vertices, \texttt{tin}/\texttt{tout} (half-open interval, \texttt{anc(a,b)} tests
 * ancestry), \texttt{par}, preorder \texttt{ord}. DFS tree edges are those with \texttt{par}; in an undirected graph every other edge
 * joins an ancestor and a descendant (back edge). \texttt{cyc} is true iff a directed graph has a cycle (an edge into a vertex still on the stack; self-loops count).
 * Time: O(V + E)
 * Status: stress-tested
 */
#pragma once

pair<vi, vi> bfs(const vector<vi>& g, const vi& srcs) {
	vi d(sz(g), -1), p(sz(g), -1), q = srcs;
	for (int s : srcs) d[s] = 0;
	rep(i,0,sz(q)) {
		int v = q[i];
		for (int u : g[v]) if (d[u] < 0) d[u] = d[v] + 1, p[u] = v, q.push_back(u);
	}
	return {d, p};
}

struct Dfs {
	vi tin, tout, par, ord; bool cyc = 0; int T = 0;
	Dfs(const vector<vi>& g) : tin(sz(g), -1), tout(sz(g), -1), par(sz(g), -1) {
		vi it(sz(g)), st;
		rep(s,0,sz(g)) if (tin[s] < 0) {
			tin[s] = T++; ord.push_back(s); st = {s};
			while (!st.empty()) {
				int v = st.back();
				if (it[v] < sz(g[v])) {
					int u = g[v][it[v]++];
					if (tin[u] < 0) par[u] = v, tin[u] = T++, ord.push_back(u), st.push_back(u);
					else if (tout[u] < 0) cyc = 1;
				} else tout[v] = T, st.pop_back();
			}
		}
	}
	bool anc(int a, int b) { return tin[a] <= tin[b] && tin[b] < tout[a]; }
};
