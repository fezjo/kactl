// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/RadixSort.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: LSD radix sort of 32-bit unsigned integers, two stable counting-sort passes of 16 bits.
 * For signed values flip the sign bit (\texttt{x \^{} (1u<<31)}) before and after. For 64-bit keys use four passes.
 * Only worth it for $n \gtrsim 10^5$.
 * Time: O(n + 2^{16})
 * Status: stress-tested
 */
#pragma once

void radixSort(vector<unsigned>& a) {
	vector<unsigned> b(sz(a));
	for (int sh = 0; sh < 32; sh += 16) {
		vi cnt((1 << 16) + 1);
		for (unsigned x : a) cnt[(x >> sh & 0xffff) + 1]++;
		rep(i,0,1 << 16) cnt[i+1] += cnt[i];
		for (unsigned x : a) b[cnt[x >> sh & 0xffff]++] = x;
		swap(a, b);
	}
}
