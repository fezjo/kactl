// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/CoordCompress.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Coordinate compression. \texttt{id(x)} is the rank of \texttt{x} among the distinct values
 * (for a value not present: the rank of the next larger one); \texttt{val[i]} undoes it.
 * Use before sweeps, BITs and segment trees whenever coordinates are huge but only $n$ of them matter
 * (add $x$ and $x+1$ if you need ``gaps'' between points).
 * Time: O(n \log n) build, O(\log n) per query
 * Status: stress-tested
 */
#pragma once

struct Compress {
	vi val;
	Compress(vi a) : val(move(a)) {
		sort(all(val)); val.erase(unique(all(val)), val.end());
	}
	int id(int x) const { return int(lower_bound(all(val), x) - val.begin()); }
	int size() const { return sz(val); }
};
