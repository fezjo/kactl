/**
 * Author: Bjarki Ágúst Guðmundsson
 * Date: 2026-11-26
 * License: MIT
 * Source: https://github.com/SuprDewd/CompetitiveProgramming/blob/master/code/data-structures/misof_tree.cpp
 * Description: Multiset of integers in $[0, 2^{BITS})$ with insertion, erase
 * and k-th smallest element. One counter array per bit: \texttt{cnt[i][x]} is the number of
 * inserted values $v$ with $v \gg i = x$. \texttt{nth(n)} is 0-indexed,
 * the multiset must contain more than $n$ elements.
 * Time: O(\text{BITS}) per operation.
 * Memory: $O(2^{\text{BITS}})$.
 * Status: stress-tested against std::multiset
 */
#pragma once

#define BITS 15
struct MisofTree {
	int cnt[BITS][1<<BITS] = {};
	void insert(int x) {
		rep(i,0,BITS) cnt[i][x]++, x >>= 1;
	}
	void erase(int x) {
		rep(i,0,BITS) cnt[i][x]--, x >>= 1;
	}
	int nth(int n) {
		int res = 0;
		for (int i = BITS; i--;)
			if (cnt[i][res <<= 1] <= n) n -= cnt[i][res], res |= 1;
		return res;
	}
};
