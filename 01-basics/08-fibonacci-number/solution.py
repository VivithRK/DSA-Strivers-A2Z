def fib(n):
    a, b = 0, 1
    for _ in range(n):
        a, b = b, a + b
    return a


if __name__ == "__main__":
    assert [fib(n) for n in (0, 1, 10)] == [0, 1, 55]
    print("ok")
