# Source: https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/python/binary_exponentiation.py
# https://en.wikipedia.org/wiki/Exponentiation_by_squaring
def pow(a, b, mod):
    res = 1
    while b > 0:
        if b & 1 != 0:
            res = res * a % mod
        a = a * a % mod
        b >>= 1
    return res


def test():
    print(1024 == pow(2, 10, 1000000007))


test()
