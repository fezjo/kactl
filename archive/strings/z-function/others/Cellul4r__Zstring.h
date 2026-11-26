// Source: https://github.com/Cellul4r/leetcode_rta_book/blob/4c885b5a34f27e0a95b099772cd0648ba679392b/content/template/Zstring.h
/**
 * Author: Theerada Siri
 * Description: Z Algo for string.
 */
vector<int> z_function(string s) {
    int n = s.size();
    vector<int> z(n);
    int l = 0, r = 0;
    for(int i = 1; i < n; i++) {
        if(i < r) {
            z[i] = min(r - i, z[i - l]);
        }
        while(i + z[i] < n && s[z[i]] == s[i + z[i]]) {
            z[i]++;
        }
        if(i + z[i] > r) {
            l = i;
            r = i + z[i];
        }
    }
    return z;
}
