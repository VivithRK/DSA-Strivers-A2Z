def power(x, n):
    if n < 0:
        return 1 / power(x, -n)
    r = 1
    while n:
        if n % 2:
            r *= x
        x *= x
        n //= 2
    return r


if __name__ == "__main__":
    assert power(2, 10) == 1024 and power(2, -2) == 0.25 and power(5, 0) == 1
    print("ok")
