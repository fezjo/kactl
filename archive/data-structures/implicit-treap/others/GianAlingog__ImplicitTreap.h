// Source: https://github.com/GianAlingog/kactl/blob/8fc3d37d0b4a44bf93569c3553c51d04dc542b33/content/data-structures/ImplicitTreap.h
/**
 * Author: Gian Alingog
 * Date: 2026-07-08
 * License: CC0
 * Source: own work
 * Description: Array-backed implicit treap (keyed by position) with range
 *  reverse and range sum. split(n, k, L, R) puts the first $k$ elements in L.
 *  Nodes are -1 for empty. Add lazy tags in push and aggregates in pull.
 * Usage: int rt = -1; for (ll c : a) rt = merge(rt, make(c));
 *  int L, M, R; split(rt, r, M, R); split(M, l, L, M); // M = [l, r)
 *  flip(M); getSu(M); rt = merge(merge(L, M), R);
 * Time: $O(\log N)$ expected per operation
 * Status: Tested on CSES Reversals and Sums
 */
#pragma once

unsigned int seed = 0xDEFEC8ED;
int rand(int m) {
	seed += 0xDEADBEEF;
	seed ^= 0xDEADBEEF + (seed << 6) + (seed >> 2);
	seed += (seed << 17);
	return seed % m;
}

struct node {
	ll va, su;
	int L, R, sz, f;
	node() : va(0), su(0), L(-1), R(-1), sz(1), f(0) {}
};

const int N = 2e5;
node treap[N];
int nd = 0;

int make(ll c) {
	int n = nd++;
	treap[n] = node();
	treap[n].va = treap[n].su = c;
	return n;
}

int getSz(int n) {
	return n == -1 ? 0 : treap[n].sz;
}

ll getSu(int n) {
	return n == -1 ? 0 : treap[n].su;
}

int pull(int n) {
	if (n == -1) return -1;
	treap[n].sz = 1 + getSz(treap[n].L) + getSz(treap[n].R);
	treap[n].su = treap[n].va + getSu(treap[n].L) + getSu(treap[n].R);
	return n;
}

void flip(int n) {
	if (n == -1) return;
	treap[n].f ^= 1;
}

void push(int n) {
	if (n == -1) return;
	if (treap[n].f) {
		flip(treap[n].L);
		flip(treap[n].R);
		swap(treap[n].L, treap[n].R);
		treap[n].f = 0;
	}
}

int merge(int L, int R) {
	if (L == -1) return R;
	if (R == -1) return L;

	push(L), push(R);
	int szL = getSz(L), szR = getSz(R);
	if (rand(szL + szR) < szL) {
		int n = L;
		treap[n].R = merge(treap[n].R, R);
		return pull(n);
	} else {
		int n = R;
		treap[n].L = merge(L, treap[n].L);
		return pull(n);
	}
}

void split(int n, int k, int &L, int &R) {
	if (n == -1) {
		L = R = -1;
		return;
	}

	push(n);
	int szL = getSz(treap[n].L);
	if (k <= szL) {
		split(treap[n].L, k, L, treap[n].L);
		R = pull(n);
	} else {
		split(treap[n].R, k - szL - 1, treap[n].R, R);
		L = pull(n);
	}
}
