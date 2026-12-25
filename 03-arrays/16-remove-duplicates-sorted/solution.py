def remove_duplicates(a):
    w = 0
    for x in a:
        if w == 0 or a[w - 1] != x:
            a[w] = x
            w += 1
    return w


if __name__ == "__main__":
    a = [1, 1, 2, 3, 3]
    assert remove_duplicates(a) == 3 and a[:3] == [1, 2, 3]
    print("ok")
