def find_min(a):
    lo, hi = 0, len(a) - 1
    while lo < hi:
        mid = (lo + hi) // 2
        if a[mid] > a[hi]:
            lo = mid + 1
        else:
            hi = mid
    return a[lo]


if __name__ == "__main__":
    assert find_min([3, 4, 5, 1, 2]) == 1 and find_min([1, 2, 3]) == 1
    print("ok")
