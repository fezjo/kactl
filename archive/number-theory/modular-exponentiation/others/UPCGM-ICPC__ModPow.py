# Source: https://github.com/UPCGM-ICPC/UPCGM-Notebook/blob/be737e5466fe77cec9576b0561820436eedfe78d/content/number-theory/ModPow.py
"""
 * Author: Noam527
 * Description:
"""
mod = 1_000_000_007
def modpow(b, e):
    ans = 1
    while e:
        if e & 1:
            ans = ans * b % mod
        b, e = b * b % mod, e // 2
    return ans
