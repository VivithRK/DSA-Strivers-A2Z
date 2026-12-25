def alternate(a):
    out = [0] * len(a)
    out[::2] = [x for x in a if x > 0]
    out[1::2] = [x for x in a if x < 0]
    return out


if __name__ == "__main__":
    assert alternate([3, 1, -2, -5, 2, -4]) == [3, -2, 1, -5, 2, -4]
    print("ok")
