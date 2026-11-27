// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/sol/CountingDivisors.cpp
// smallest prime factor sieve, then tau(x) = prod (e+1) in O(log x)
vi smallestPrimeFactors(int N) {
	vi spf(N + 1);
	rep(i,2,N+1) if (!spf[i]) for (int j = i; j <= N; j += i) if (!spf[j]) spf[j] = i;
	return spf;
}
int countDivisors(int x, const vi& spf) {
	int r = 1;
	while (x > 1) {
		int p = spf[x], e = 0;
		while (x % p == 0) x /= p, e++;
		r *= e + 1;
	}
	return r;
}
