// Source: https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/numerical/binary_search.hpp
/**
 * Lines: [9,17]
 */
#pragma once
#include "template.hpp"

extern bool f(lli x);

lli bsearch(lli l, lli log) {
	lli x = l;
	ford(b, log, 0) {
		lli y = x + (1ll << b);
		if(f(y)) x = y;
	}

	return x;
}
