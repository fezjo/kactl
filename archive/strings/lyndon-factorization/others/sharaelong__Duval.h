// Source: https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/strings/Duval.h
/**
 * Author:
 * Description: Return lyndon decomposition start positions and n.
 * Time: O(n), no data.
 */
#pragma once

vector<int> duval(string const& s) {
  vector<int> ret;
  int n = s.size();
  int i = 0;
  while(i < n) {
    int j = i+1, k = i;
    while(j < n && s[k] <= s[j]) {
      if(s[k] < s[j]) k = i;
      else k++;
      j++;
    }
    while(i <= k) {
      ret.push_back(i);
      i += j-k;
    }
  }
  ret.push_back(n);
  return ret;
}
