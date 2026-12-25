def training(days):
    a = b = c = 0
    for x, y, z in days:
        a, b, c = x + max(b, c), y + max(a, c), z + max(a, b)
    return max(a, b, c)


if __name__ == "__main__":
    assert training([(1, 2, 5), (3, 1, 1), (3, 3, 3)]) == 11
    print("ok")
