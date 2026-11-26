// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/graph/DynamicConnectivity.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-06
 * License: CC0
 * Source: folklore
 * Description: Offline dynamic connectivity. Call \texttt{add(l, r, e)} if edge $e$
 * exists at times $[l, r)$, then \texttt{dfs(f)} calls \texttt{f(t)} for each time
 * $0 \le t < n$ (padded to a power of 2, so check $t < T$) with \texttt{uf} holding
 * exactly the edges that exist at time $t$.
 * Usage: DynCon dc(N, T); dc.add(0, 3, {a, b});
 * dc.dfs([\&](int t) { if (t < T) ans[t] = dc.uf.size(x); });
 * Time: O(Q \log Q \log N)
 * Status: stress-tested
 */
#pragma once

#include "../data-structures/UnionFindRollback.h"

struct DynCon {
	int n = 1; vector<vector<pii>> s; RollbackUF uf;
	DynCon(int N, int T) : uf(N) {
		while (n < T) n *= 2;
		s.resize(2 * n);
	}
	void add(int l, int r, pii e) {
		for (l += n, r += n; l < r; l /= 2, r /= 2) {
			if (l & 1) s[l++].push_back(e);
			if (r & 1) s[--r].push_back(e);
		}
	}
	template<class F> void dfs(F f, int x = 1) {
		int t = uf.time();
		for (auto [a, b] : s[x]) uf.join(a, b);
		if (x < n) dfs(f, 2*x), dfs(f, 2*x+1);
		else f(x - n);
		uf.rollback(t);
	}
};
