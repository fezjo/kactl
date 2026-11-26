// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/sol/ClosestPair.cpp
// squared minimum distance between two of the points (LLONG_MAX if n < 2).
// Sweep by x, keep the points with x within d in a set ordered by (y, x)
ll closestPairSq(vector<pair<ll, ll>> p) {
	sort(all(p));
	set<pair<ll, ll>> s;
	ll best = LLONG_MAX;
	int j = 0;
	rep(i,0,sz(p)) {
		ll x = p[i].first, y = p[i].second;
		ll d = (ll)sqrtl((long double)best) + 1;
		while (j < i && x - p[j].first >= d) s.erase({p[j].second, p[j].first}), j++;
		for (auto it = s.lower_bound({y - d, LLONG_MIN}); it != s.end() && it->first <= y + d; ++it) {
			ll dx = it->second - x, dy = it->first - y;
			best = min(best, dx * dx + dy * dy);
		}
		s.insert({y, x});
	}
	return best;
}
