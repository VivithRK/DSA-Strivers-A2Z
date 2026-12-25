def is_armstrong(n):
    s = str(n)
    return n == sum(int(c) ** len(s) for c in s)


if __name__ == "__main__":
    assert is_armstrong(153) and is_armstrong(9474) and not is_armstrong(123)
    print("ok")
