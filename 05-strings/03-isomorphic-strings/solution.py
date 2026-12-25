def is_isomorphic(s, t):
    if len(s) != len(t):
        return False
    a, b = {}, {}
    for i, (x, y) in enumerate(zip(s, t)):
        if a.get(x) != b.get(y):
            return False
        a[x] = b[y] = i
    return True


if __name__ == "__main__":
    assert is_isomorphic("paper", "title")
    assert not is_isomorphic("badc", "baba")
    print("ok")
