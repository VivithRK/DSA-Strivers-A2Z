def count_bits(n):
    c = 0
    while n:
        n &= n - 1
        c += 1
    return c


if __name__ == "__main__":
    assert count_bits(11) == 3 and count_bits(0) == 0
    print("ok")
