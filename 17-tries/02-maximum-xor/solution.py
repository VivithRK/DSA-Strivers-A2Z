def max_xor(a):
    root = {}
    for x in a:
        n = root
        for i in range(30, -1, -1):
            n = n.setdefault(x >> i & 1, {})
    best = 0
    for x in a:
        n, cur = root, 0
        for i in range(30, -1, -1):
            b = x >> i & 1
            if 1 - b in n:
                cur |= 1 << i
                n = n[1 - b]
            else:
                n = n[b]
        best = max(best, cur)
    return best


if __name__ == "__main__":
    assert max_xor([3, 10, 5, 25, 2, 8]) == 28 and max_xor([7]) == 0
    print("ok")
