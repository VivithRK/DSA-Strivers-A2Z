def single_number3(a):
    x = 0
    for v in a:
        x ^= v
    bit, p, q = x & -x, 0, 0
    for v in a:
        if v & bit:
            p ^= v
        else:
            q ^= v
    return sorted([p, q])


if __name__ == "__main__":
    assert single_number3([1, 2, 1, 3, 2, 5]) == [3, 5]
    print("ok")
