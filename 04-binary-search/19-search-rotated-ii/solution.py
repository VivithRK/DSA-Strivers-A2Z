def search_rotated2(a, t):
    lo, hi = 0, len(a) - 1
    while lo <= hi:
        mid = (lo + hi) // 2
        if a[mid] == t:
            return True
        if a[lo] == a[mid] == a[hi]:
            lo, hi = lo + 1, hi - 1
        elif a[lo] <= a[mid]:
            if a[lo] <= t < a[mid]:
                hi = mid - 1
            else:
                lo = mid + 1
        elif a[mid] < t <= a[hi]:
            lo = mid + 1
        else:
            hi = mid - 1
    return False


if __name__ == "__main__":
    assert search_rotated2([1, 0, 1, 1, 1], 0) and not search_rotated2([2, 5, 6, 0, 0, 1, 2], 3)
    print("ok")
