def search_insert(a, t):
    lo, hi = 0, len(a)
    while lo < hi:
        mid = (lo + hi) // 2
        if a[mid] >= t:
            hi = mid
        else:
            lo = mid + 1
    return lo


if __name__ == "__main__":
    assert search_insert([1, 3, 5], 3) == 1 and search_insert([1, 3, 5], 4) == 2 and search_insert([1], 9) == 1
    print("ok")
