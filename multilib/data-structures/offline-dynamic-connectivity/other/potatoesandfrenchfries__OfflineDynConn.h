// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/OfflineDynConn.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: cp-algorithms.com/data\_structures/deleting\_in\_log\_n
 * Description: Offline dynamic connectivity (edges inserted and deleted over time). Time is
 * $0..T-1$. \texttt{add(l,r,a,b)}: edge $a$--$b$ exists during $[l,r)$. \texttt{run(f)} calls
 * \texttt{f(t, uf)} for $t=0,1,\dots$ with a \texttt{RollbackUF} holding exactly the edges alive at time $t$
 * (ask \texttt{uf.find}, \texttt{uf.size}, or count components yourself).
 * Each edge is put on $O(\log T)$ segment tree nodes; a DFS joins them and rolls back.
 * Works for any structure with insert and rollback (bipartiteness: DSU with parity).
 * Time: O((n + m\log T) \log n)
 * Status: stress-tested
 */
#pragma once
#include "../data-structures/UnionFindRollback.h"

struct DynConn {
	int T; vector<vector<pii>> tr; RollbackUF uf;
	DynConn(int n, int T) : T(T), tr(4 * max(T, 1)), uf(n) {}
	void add(int l, int r, int a, int b, int u = 1, int lo = 0, int hi = -1) {
		if (hi < 0) hi = T;
		if (r <= lo || hi <= l) return;
		if (l <= lo && hi <= r) { tr[u].push_back({a, b}); return; }
		int m = (lo + hi) / 2;
		add(l, r, a, b, 2*u, lo, m); add(l, r, a, b, 2*u+1, m, hi);
	}
	template<class F> void run(F f, int u = 1, int lo = 0, int hi = -1) {
		if (hi < 0) hi = T;
		if (hi <= lo) return;
		int t = uf.time();
		for (auto [a, b] : tr[u]) uf.join(a, b);
		if (hi - lo == 1) f(lo, uf);
		else { int m = (lo + hi) / 2; run(f, 2*u, lo, m); run(f, 2*u+1, m, hi); }
		uf.rollback(t);
	}
};
