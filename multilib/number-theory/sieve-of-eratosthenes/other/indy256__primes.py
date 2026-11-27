# Source: https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/python/primes.py
def generate_primes(n):
    sieve = [False, False] + [True] * (n - 1)
    i = 2
    while i * i <= n:
        if sieve[i]:
            sieve[2 * i::i] = [False] * (n // i - 1)
        i += 1
    return [i for i in range(len(sieve)) if sieve[i]]


def test():
    print(generate_primes(10))


test()
