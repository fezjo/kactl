// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/number-theory/SmallestPrimeFactor.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-05
 * License: CC0
 * Source: folklore
 * Description: Sieve storing the smallest prime factor of every number
 *  below MX, for factoring many small numbers. Call sieve() once first.
 * Time: $O(MX \log \log MX)$ for sieve, $O(\log x)$ per factorization.
 * Status: stress-tested
 */
#pragma once

const int MX = 1000001;
int spf[MX];
void sieve() {
	rep(i,2,MX) if (!spf[i])
		for (int j = i; j < MX; j += i) if (!spf[j]) spf[j] = i;
}
vi primeFactors(int x) { // ascending, with multiplicity
	vi r;
	for (; x > 1; x /= spf[x]) r.push_back(spf[x]);
	return r;
}
