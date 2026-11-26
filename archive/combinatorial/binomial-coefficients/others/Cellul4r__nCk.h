// Source: https://github.com/Cellul4r/leetcode_rta_book/blob/4c885b5a34f27e0a95b099772cd0648ba679392b/content/template/nCk.h
/**
 * Author: Theerada Siri
 * Description: nCk
 */
ll comb(ll n, ll k) {
    ld res = 1;
    ld w = 0.01;
    for (ll i = 1; i <= k; ++i) res = res * (n-k+i)/i;
    return (int)(res + w);
}
