// Source: https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Other Implementations/04 - Sorting and Searching/Coordinate Compression.cpp
/**
 * Description: demonstrates use of map
 * Source: Own
 * Verification: POI 12 - The Bus
 */

void compress(vector<vi>& x, int ind) {
    map<int,int> m; 
    trav(a,x) m[a[ind]] = 0;
    int co = 0; trav(a,m) a.s = co++;
    trav(a,x) a[ind] = m[a[ind]];
}