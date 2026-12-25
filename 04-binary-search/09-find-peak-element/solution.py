def find_peak(a):
    lo, hi = 0, len(a) - 1
    while lo < hi:
        mid = (lo + hi) // 2
        if a[mid] < a[mid + 1]:
            lo = mid + 1
        else:
            hi = mid
    return lo


if __name__ == "__main__":
    assert [find_peak(a) for a in ([1, 2, 3, 1], [1, 2], [3])] == [2, 1, 0]
    print("ok")
