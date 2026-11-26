// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/sol/ChineseRemainder.cpp
// uses CRT.h (asserts if the system is inconsistent). eq = (remainder, modulus);
// returns (x, lcm) with x in [0, lcm)
pair<ll, ll> solveCongruences(const vector<pair<ll, ll>>& eq) {
	ll x = 0, m = 1;
	for (auto [r, n] : eq) {
		x = crt(x, m, r, n);
		m = m / __gcd(m, n) * n; // may overflow ll: use __int128
	}
	return {x, m};
}
