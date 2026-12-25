def kth_missing(a, k):
    lo, hi = 0, len(a)
    while lo < hi:
        mid = (lo + hi) // 2
        if a[mid] - mid - 1 >= k:
            hi = mid
        else:
            lo = mid + 1
    return lo + k


if __name__ == "__main__":
    assert kth_missing([2, 3, 4, 7, 11], 5) == 9 and kth_missing([1, 2], 2) == 4
    print("ok")
