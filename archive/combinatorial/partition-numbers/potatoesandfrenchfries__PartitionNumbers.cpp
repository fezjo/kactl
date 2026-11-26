// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/sol/PartitionNumbers.cpp
// number of partitions p(0..n) mod m. Euler's pentagonal number theorem: p(i) = sum_{k>=1} (-1)^{k+1} (p(i-k(3k-1)/2) + p(i-k(3k+1)/2))
vector<ll> partitions(int n, ll mod) {
	vector<ll> p(n + 1); p[0] = 1;
	rep(i,1,n+1) for (ll k = 1; k * (3 * k - 1) / 2 <= i; k++) {
		ll g1 = k * (3 * k - 1) / 2, g2 = k * (3 * k + 1) / 2, s = k & 1 ? 1 : mod - 1;
		p[i] = (p[i] + s * p[i - g1]) % mod;
		if (g2 <= i) p[i] = (p[i] + s * p[i - g2]) % mod;
	}
	return p;
}
