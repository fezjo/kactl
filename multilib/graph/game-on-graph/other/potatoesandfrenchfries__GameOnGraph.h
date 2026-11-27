// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/GameOnGraph.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: cp-algorithms.com/game\_theory/games\_on\_graphs
 * Description: Two players alternately move a token along edges of a directed graph (cycles allowed);
 * a player who cannot move loses. \texttt{res[v]} is $1$ if the player to move from \texttt{v} wins,
 * $-1$ if they lose and $0$ if neither can force a result (infinite play = draw).
 * Retrograde analysis: start from nodes without moves, a node is winning if some move reaches a losing node,
 * losing once all its moves reach winning nodes.
 * Time: O(V+E)
 * Status: stress-tested
 */
#pragma once

vi solveGame(const vector<vi>& g) {
	int n = sz(g); vector<vi> rg(n); vi res(n), deg(n);
	queue<int> q;
	rep(u,0,n) {
		deg[u] = sz(g[u]);
		for (int v : g[u]) rg[v].push_back(u);
		if (!deg[u]) res[u] = -1, q.push(u);
	}
	while (!q.empty()) {
		int v = q.front(); q.pop();
		for (int u : rg[v]) if (!res[u]) {
			if (res[v] == -1) res[u] = 1, q.push(u);
			else if (--deg[u] == 0) res[u] = -1, q.push(u);
		}
	}
	return res;
}
