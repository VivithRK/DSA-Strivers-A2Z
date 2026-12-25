def missing_number(a):
    x = len(a)
    for i, v in enumerate(a):
        x ^= i ^ v
    return x


if __name__ == "__main__":
    assert missing_number([3, 0, 1]) == 2
    assert missing_number([0, 1]) == 2
    print("ok")
