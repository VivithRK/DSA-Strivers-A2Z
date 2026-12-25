def prime_factors(n):
    out, p = [], 2
    while p * p <= n:
        while n % p == 0:
            out.append(p)
            n //= p
        p += 1
    return out + [n] if n > 1 else out


if __name__ == "__main__":
    assert prime_factors(60) == [2, 2, 3, 5] and prime_factors(13) == [13]
    print("ok")
