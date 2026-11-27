// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/sol/BinomialCoefficients.cpp
const ll MOD = 1e9 + 7;
ll pw(ll b, ll e) {
	ll r = 1;
	for (b %= MOD; e; b = b * b % MOD, e /= 2) if (e & 1) r = r * b % MOD;
	return r;
}
// factorials and inverse factorials up to n; C(n, k) in O(1)
struct Binom {
	vector<ll> f, inv;
	Binom(int n) : f(n + 1), inv(n + 1) {
		f[0] = 1;
		rep(i,1,n+1) f[i] = f[i-1] * i % MOD;
		inv[n] = pw(f[n], MOD - 2);
		for (int i = n; i > 0; i--) inv[i-1] = inv[i] * i % MOD;
	}
	ll C(int n, int k) { return k < 0 || k > n ? 0 : f[n] * inv[k] % MOD * inv[n-k] % MOD; }
};
