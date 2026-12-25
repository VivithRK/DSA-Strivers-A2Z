def climb(n):
    a = b = 1
    for _ in range(n - 1):
        a, b = b, a + b
    return b


if __name__ == "__main__":
    assert [climb(n) for n in (1, 2, 5)] == [1, 2, 8]
    print("ok")
