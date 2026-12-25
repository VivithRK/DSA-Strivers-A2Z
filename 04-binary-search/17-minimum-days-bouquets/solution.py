def min_days(a, m, k):
    def made(day):
        total = run = 0
        for x in a:
            run = run + 1 if x <= day else 0
            if run == k:
                total, run = total + 1, 0
        return total

    if m * k > len(a):
        return -1
    lo, hi = 1, max(a)
    while lo < hi:
        mid = (lo + hi) // 2
        if made(mid) >= m:
            hi = mid
        else:
            lo = mid + 1
    return lo


if __name__ == "__main__":
    assert min_days([1, 10, 3, 10, 2], 3, 1) == 3 and min_days([1, 10, 3, 10, 2], 3, 2) == -1
    print("ok")
