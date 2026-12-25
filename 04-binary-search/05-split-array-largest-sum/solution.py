def split_array(a, k):
    lo, hi = max(a), sum(a)
    while lo < hi:
        limit = (lo + hi) // 2
        parts, total = 1, 0
        for x in a:
            if total + x > limit:
                parts, total = parts + 1, 0
            total += x
        if parts <= k:
            hi = limit
        else:
            lo = limit + 1
    return lo


if __name__ == "__main__":
    assert split_array([7, 2, 5, 10, 8], 2) == 18
    assert split_array([1, 4, 4], 3) == 4
    print("ok")
