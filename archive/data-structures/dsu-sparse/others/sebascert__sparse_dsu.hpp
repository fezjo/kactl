// Source: https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/data_structures/sparse_dsu.hpp
/**
 * Lines: [7,27]
 */
#pragma once
#include "template.hpp"

struct DSU {
	int c = 0;
	map<lli, lli> uf;
	lli find(lli u) {
		if(!uf.count(u)) {
			uf[u] = -1;
			c++;
		}
		if(uf[u] < 0) return u;
		uf[u] = find(uf[u]);
		return uf[u];
	}
	void join(lli u, lli v) {
		u = find(u), v = find(v);
		if(u == v) return;
		if(uf[u] > uf[v]) swap(u, v);
		uf[u] += uf[v];
		uf[v] = u;
		c--;
	}
};
