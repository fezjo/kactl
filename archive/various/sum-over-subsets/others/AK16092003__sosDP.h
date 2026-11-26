// Source: https://github.com/AK16092003/icpc_notebook/blob/a4a2f4da579fd8ac9208f59ff7b54d0598fc15ed/content/various/sosDP.h
/**
 * Author: Simon Lindholm
 * License: CC0
 * Source: http://codeforces.com/blog/entry/8219
 * Description: SOS DP
 * Time: O(N*2^N)
 */

#pragma once

const int LOG = 22;
//pull contribution from its subsets
void forward1(vll &dp){      
  for(int bit = 0; bit < LOG; bit++)
    for(int i = 0; i < MAXN; i++)
        if(i&(1<<bit)) dp[i] += dp[i^(1<<bit)];
}
void backward1(vll &dp){
  for(int bit = 0; bit < LOG; bit++)
    for(int i = MAXN-1; i >= 0; i--)
      if(i&(1<<bit)) dp[i] -= dp[i^(1<<bit)];
}
//pull contribution from its supersets
void forward2(vll &dp){      
  for(int bit = 0;bit < LOG;bit++)
    for(int i = MAXN-1; i >= 0; i--)
      if(i&(1<<bit)) dp[i^(1<<bit)] += dp[i];
}
void backward2(vll &dp){
  for(int bit = 0;bit < LOG;bit++)
    for(int i = 0; i < MAXN; i++)
      if(i&(1<<bit)) dp[i^(1<<bit)] -= dp[i];
}


