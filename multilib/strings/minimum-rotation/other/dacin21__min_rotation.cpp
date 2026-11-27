// Source: https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/strings/min_rotation.cpp
// lexicographically smallest rotation
// runs in O(n)
int min_rotation(string s){
    int n = s.size();
    s+=s;
    int ans = 0;
    for(int i=0;i<n;++i){
        for(int j=0;j<n;++j){
            if(ans+j == i || s[ans+j] < s[i+j]){
                i+=max(0, j-1); break;
            }
            if(s[ans+j] > s[i+j]){
                ans = i; break;
            }
        }
    }
    return ans;
}
