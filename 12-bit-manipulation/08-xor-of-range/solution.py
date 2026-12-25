def xor_to(n):
    return (n, 1, n + 1, 0)[n % 4]


def xor_range(l, r):
    return xor_to(r) ^ xor_to(l - 1)


if __name__ == "__main__":
    assert xor_range(4, 8) == 4 ^ 5 ^ 6 ^ 7 ^ 8
    print("ok")
