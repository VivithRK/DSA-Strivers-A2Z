def search_rotated(a, t):
    lo, hi = 0, len(a) - 1
    while lo <= hi:
        mid = (lo + hi) // 2
        if a[mid] == t:
            return mid
        if a[lo] <= a[mid]:
            if a[lo] <= t < a[mid]:
                hi = mid - 1
            else:
                lo = mid + 1
        elif a[mid] < t <= a[hi]:
            lo = mid + 1
        else:
            hi = mid - 1
    return -1


if __name__ == "__main__":
    a = [4, 5, 6, 7, 0, 1, 2]
    assert [search_rotated(a, x) for x in a] == list(range(7))
    assert search_rotated(a, 3) == -1
    print("ok")
