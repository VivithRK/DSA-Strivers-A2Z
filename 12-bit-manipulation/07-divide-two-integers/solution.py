def divide(a, b):
    x, y, q = abs(a), abs(b), 0
    for i in range(31, -1, -1):
        if (y << i) <= x:
            x -= y << i
            q += 1 << i
    if (a < 0) != (b < 0):
        q = -q
    return min(q, 2**31 - 1)


if __name__ == "__main__":
    assert divide(10, 3) == 3 and divide(7, -3) == -2
    assert divide(-2**31, -1) == 2**31 - 1
    print("ok")
