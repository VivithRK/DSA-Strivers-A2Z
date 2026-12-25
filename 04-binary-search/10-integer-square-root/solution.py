def isqrt(x):
    lo, hi = 0, x
    while lo < hi:
        mid = (lo + hi + 1) // 2
        if mid * mid <= x:
            lo = mid
        else:
            hi = mid - 1
    return lo


if __name__ == "__main__":
    assert [isqrt(x) for x in (8, 0, 1, 2**31 - 1)] == [2, 0, 1, 46340]
    print("ok")
