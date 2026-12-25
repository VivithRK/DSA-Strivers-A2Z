def count_primes(n):
    prime = [True] * n
    prime[:2] = [False] * min(n, 2)
    for p in range(2, int(n**0.5) + 1):
        if prime[p]:
            for m in range(p * p, n, p):
                prime[m] = False
    return sum(prime)


if __name__ == "__main__":
    assert [count_primes(n) for n in (10, 2, 100)] == [4, 0, 25]
    print("ok")
