// Source: https://github.com/surgutti/kactl-pokorfanclub/blob/9c1ba9b052bd7cc02c8d4b56821d046310022631/content/various/Int128IO.h
/**
 * Author: Potepus
 * License: N/A
 * Source: Own work
 * Description: Packing.
 */

istream& operator>>(istream& i, __int128& x) {
	char s[50], *p = s;
	for (i >> s, x = 0, p += *p < 48; *p;)
		x = x*10 + *p++ - 48;
	if (*s == 45) x = -x;
	return i;
}


ostream& operator<<(ostream& o, __int128 x) {
	if (x < 0) o << '-', x = -x;
	char s[50] = {}, *p = s+49;
	for (; x > 9; x /= 10) *--p = char(x%10+48);
	return o << ll(x) << p;
} // Note: Doesn't work for INT128_MIN!
