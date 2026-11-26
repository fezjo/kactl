// Source: https://github.com/Cellul4r/leetcode_rta_book/blob/4c885b5a34f27e0a95b099772cd0648ba679392b/content/template/matrixMul.h
/**
 * Author: Theerada Siri
 * Description: matrix multiplication a*b=c
 */
typedef vector<vector<ll>> mat;
mat mul(mat &a, mat &b) {
    mat c(a.size(), vector<ll>(b[0].size(), 0));
    for (ll i=0; i<a.size(); ++i)
        for (ll j=0; j<b[0].size(); ++j)
            for (ll k=0; k<b.size(); ++k)
                ( c[i][j] += a[i][k]*b[k][j] )%=M; 
                // or no mod if ld
    return c;
}
