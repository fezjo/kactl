// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/sol/FindingBorders.cpp
vi prefixFunction(const string& s) { // p[i] = longest proper border of s[0..i]
	vi p(sz(s));
	rep(i,1,sz(s)) {
		int g = p[i-1];
		while (g && s[i] != s[g]) g = p[g-1];
		p[i] = g + (s[i] == s[g]);
	}
	return p;
}
// lengths of all borders in increasing order; the periods are n - border, and n
vi borders(const string& s) {
	vi p = prefixFunction(s), res;
	for (int g = p.empty() ? 0 : p.back(); g; g = p[g-1]) res.push_back(g);
	reverse(all(res));
	return res;
}
