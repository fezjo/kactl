/**
 * Author: yosupo06
 * Date: 2026-11-26
 * License: none (upstream repository has no license file)
 * Source: https://github.com/yosupo06/Algorithm/blob/master/src/datastructure/staticrangeunion.hpp
 * Description: Offline "range union": \texttt{merge(a, b, len)} unites $a+k$ with $b+k$
 * for all $0 \le k < len$ (requires $a + len \le n$ and $b + len \le n$).
 * \texttt{exec()} returns the union-find of all merges. Processes lengths from long to short;
 * a pair that is already connected is dropped, since its shifted copies are then connected too.
 * Usage: RangeUnion ru(n); ru.merge(a, b, len); UF uf = ru.exec();
 * Time: O((n + Q) \alpha(n)), as at most $n - 1$ unions succeed and each is shifted once per length.
 * Status: stress-tested
 */
#pragma once

#include "../data-structures/UnionFind.h"

struct RangeUnion {
	int n; vector<vector<pii>> q;
	RangeUnion(int n) : n(n), q(n + 1) {}
	void merge(int a, int b, int len) { if (len) q[min(len, n)].push_back({a, b}); }
	UF exec() {
		UF uf(n); vector<pii> cur, nxt;
		for (int d = n; d > 0; d--) {
			for (pii p : q[d]) cur.push_back(p);
			nxt.clear();
			for (pii p : cur) if (uf.join(p.first, p.second))
				nxt.push_back({p.first + 1, p.second + 1});
			swap(cur, nxt);
		}
		return uf;
	}
};
