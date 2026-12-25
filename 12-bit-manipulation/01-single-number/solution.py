def single_number(a):
    x = 0
    for v in a:
        x ^= v
    return x


if __name__ == "__main__":
    assert single_number([4, 1, 2, 1, 2]) == 4
    print("ok")
