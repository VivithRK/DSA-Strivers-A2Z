def search_matrix(m, t):
    C = len(m[0])
    lo, hi = 0, len(m) * C - 1
    while lo <= hi:
        mid = (lo + hi) // 2
        x = m[mid // C][mid % C]
        if x == t:
            return True
        if x < t:
            lo = mid + 1
        else:
            hi = mid - 1
    return False


if __name__ == "__main__":
    assert search_matrix([[1, 3], [5, 7]], 5) and not search_matrix([[1, 3], [5, 7]], 4)
    print("ok")
