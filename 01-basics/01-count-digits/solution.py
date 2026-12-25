def count_digits(n):
    c = 1
    while n >= 10:
        n //= 10
        c += 1
    return c


if __name__ == "__main__":
    assert count_digits(0) == 1 and count_digits(1204) == 4
    print("ok")
