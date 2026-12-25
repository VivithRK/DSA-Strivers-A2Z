def pascal(n):
    t = [[1]]
    for _ in range(n - 1):
        t.append([a + b for a, b in zip([0] + t[-1], t[-1] + [0])])
    return t


if __name__ == "__main__":
    assert pascal(5)[-1] == [1, 4, 6, 4, 1] and pascal(1) == [[1]]
    print("ok")
