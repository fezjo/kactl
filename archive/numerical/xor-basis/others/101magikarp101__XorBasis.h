// Source: https://github.com/101magikarp101/karpl/blob/20b020b72b7b110d35e220212ce5e54e4f9f3f27/content/data-structures/XorBasis.h
/**
 * Author: KACTL
 * License: CC0
 * Description: XOR basis for unsigned 64-bit values. add returns whether
 * rank increased. reduce(x)==0 tests membership; query(x) maximizes x XOR span.
 * Usage: XorBasis b; b.add(5); b.query(); // Maximum subset XOR.
 * Time: O(B) per operation, B <= 64
 * Status: brute-force tested
 */
#pragma once
struct XorBasis {
	typedef unsigned long long T;
	vector<T> b;
	T reduce(T x) { for (T y : b) x = min(x, x^y); return x; }
	bool add(T x) { if (!(x = reduce(x))) return 0; b.push_back(x); return 1; }
	T query(T x = 0) { for (T y : b) x = max(x, x^y); return x; }
};
