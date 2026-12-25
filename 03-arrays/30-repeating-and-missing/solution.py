def repeat_missing(a):
    diff = sum(a) - sum(range(1, len(a) + 1))
    squares = sum(v * v for v in a) - sum(i * i for i in range(1, len(a) + 1))
    total = squares // diff
    return (total + diff) // 2, (total - diff) // 2


if __name__ == "__main__":
    assert repeat_missing([4, 3, 6, 2, 1, 1]) == (1, 5)
    print("ok")
