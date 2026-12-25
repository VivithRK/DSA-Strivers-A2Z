def single_sorted(a):
    lo, hi = 0, len(a) - 1
    while lo < hi:
        mid = (lo + hi) // 2 & ~1
        if a[mid] == a[mid + 1]:
            lo = mid + 2
        else:
            hi = mid
    return a[lo]


if __name__ == "__main__":
    assert [single_sorted(a) for a in ([1, 1, 2, 3, 3], [1, 1, 5], [4])] == [2, 5, 4]
    print("ok")
