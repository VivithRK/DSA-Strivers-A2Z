def min_speed(piles, h):
    lo, hi = 1, max(piles)
    while lo < hi:
        k = (lo + hi) // 2
        if sum((p + k - 1) // k for p in piles) <= h:
            hi = k
        else:
            lo = k + 1
    return lo


if __name__ == "__main__":
    assert min_speed([3, 6, 7, 11], 8) == 4
    assert min_speed([30, 11, 23, 4, 20], 5) == 30
    print("ok")
