// Source: https://github.com/MJSoto123/kactl/blob/e0316adace40ae6afe43e1895acfced9f38936aa/content/various/DynamicBitset.h
/**
 * Author: Julio
 * Source: some codeforces coment
 * Description: Allows different bitset sizes (compile time)
 * Time: O(log n)
 * Status: tested
 */
template <int len = 1>
void solve(int n) {
    if (n > len) {
        solve<std::min(len*2, MAXLEN)>(n);
        return;
    }
    // solution using bitset<len>
}