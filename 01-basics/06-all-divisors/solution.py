def divisors(n):
    small = [i for i in range(1, int(n**0.5) + 1) if n % i == 0]
    return small + [n // i for i in reversed(small) if i * i != n]


if __name__ == "__main__":
    assert divisors(36) == [1, 2, 3, 4, 6, 9, 12, 18, 36]
    print("ok")
