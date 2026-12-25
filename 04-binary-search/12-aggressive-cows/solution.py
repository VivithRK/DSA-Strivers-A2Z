def aggressive_cows(s, k):
    s = sorted(s)
    lo, hi = 0, s[-1] - s[0]
    while lo < hi:
        d = (lo + hi + 1) // 2
        placed, last = 1, s[0]
        for x in s:
            if x - last >= d:
                placed, last = placed + 1, x
        if placed >= k:
            lo = d
        else:
            hi = d - 1
    return lo


if __name__ == "__main__":
    assert aggressive_cows([1, 2, 8, 4, 9], 3) == 3
    print("ok")
