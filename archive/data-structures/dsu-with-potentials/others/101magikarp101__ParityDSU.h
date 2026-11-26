// Source: https://github.com/101magikarp101/karpl/blob/20b020b72b7b110d35e220212ce5e54e4f9f3f27/content/data-structures/ParityDSU.h
/**
 * Author: Magikarp
 * Description: Reuses UF's e/constructor; copy those if typing standalone.
 * join(a,b,v=1) enforces XOR v; false rejects a contradiction.
 * parity(a,b) gives XOR, or -1 if disconnected.
 * Time: Amortized $O(\alpha(N))$ per operation.
 * Status: stress-tested
 */
#pragma once
#include "UnionFind.h"
struct ParityDSU : private UF {
	vi p;
	ParityDSU(int n) : UF(n), p(n) {}
	int find(int x) {
		if (e[x] < 0) return x;
		int y = e[x]; e[x] = find(y); p[x] ^= p[y]; return e[x];
	}
	bool join(int a, int b, int v=1) {
		int x = find(a), y = find(b); v ^= p[a]^p[b];
		if (x == y) return !v;
		if (e[x] > e[y]) swap(x,y);
		e[x] += e[y]; e[y] = x; p[y] = v; return true;
	}
	int parity(int a, int b) {
		return find(a) == find(b) ? p[a]^p[b] : -1;
	}
};
