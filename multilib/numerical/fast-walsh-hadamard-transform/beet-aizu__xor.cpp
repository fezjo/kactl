// Source: https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/convolution/bitwise/xor.cpp
#ifndef call_from_test
#include <bits/stdc++.h>
using namespace std;
#endif
//BEGIN CUT HERE
namespace bitwise_xor{
  auto zeta=[](auto& lo,auto& hi){
    auto x=lo+hi,y=lo-hi;
    lo=x;
    hi=y;
  };
  auto moebius=[](auto& lo,auto& hi){
    auto x=lo+hi,y=lo-hi;
    lo=x/decltype(x)(2);
    hi=y/decltype(y)(2);
  };
}
//END CUT HERE
#ifndef call_from_test
//INSERT ABOVE HERE
signed main(){
  return 0;
}
#endif
