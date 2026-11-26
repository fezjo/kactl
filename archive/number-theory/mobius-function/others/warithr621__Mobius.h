// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/number-theory/Mobius.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-05
 * License: CC0
 * Source: folklore
 * Description: Computes $\mu(i)$ for all $1 \le i \le n$, where $n \ge 1$,
 *  using $\sum_{d|i} \mu(d) = [i = 1]$.
 * Time: O(n \log n)
 * Status: stress-tested
 */
#pragma once

vi mobius(int n) {
	vi mu(n + 1);
	mu[1] = 1;
	rep(i,1,n+1)
		for (int j = 2 * i; j <= n; j += i) mu[j] -= mu[i];
	return mu;
}
