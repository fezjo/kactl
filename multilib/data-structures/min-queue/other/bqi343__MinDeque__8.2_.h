// Source: https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/STL (5)/MinDeque (8.2).h
/**
 * Description: maintains minimum of deque while adding 
	elements to back or deleting elements from front
 * Source: own
 * Verification: USACO Jan 18 Lifeguards
 */

template<class T> struct MinDeque { 
	int lo = 0, hi = -1;
	deque<pair<T,int>> d;
	int size() { return hi-lo+1; }
	void push(T x) { // add to back
		while (sz(d) && d.back().f >= x) d.pop_back();
		d.pb({x,++hi});
	}
	void pop() { // delete from front
		assert(size());
		if (d.front().s == lo++) d.pop_front();
	}
	T mn() { return size() ? d.front().f : MOD; }
	// change MOD based on T
};