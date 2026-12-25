from bisect import bisect_right


def matrix_median(m):
    lo, hi = min(r[0] for r in m), max(r[-1] for r in m)
    half = len(m) * len(m[0]) // 2
    while lo < hi:
        mid = (lo + hi) // 2
        if sum(bisect_right(r, mid) for r in m) > half:
            hi = mid
        else:
            lo = mid + 1
    return lo


if __name__ == "__main__":
    assert matrix_median([[1, 3, 5], [2, 6, 9], [3, 6, 9]]) == 5
    print("ok")
