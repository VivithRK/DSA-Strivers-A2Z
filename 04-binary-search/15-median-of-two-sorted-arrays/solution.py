def median_two(a, b):
    if len(a) > len(b):
        a, b = b, a
    n, m, inf = len(a), len(b), float("inf")
    half, lo, hi = (n + m + 1) // 2, 0, n
    while True:
        i = (lo + hi) // 2
        j = half - i
        al, ar = a[i - 1] if i else -inf, a[i] if i < n else inf
        bl, br = b[j - 1] if j else -inf, b[j] if j < m else inf
        if al > br:
            hi = i - 1
        elif bl > ar:
            lo = i + 1
        else:
            return max(al, bl) if (n + m) % 2 else (max(al, bl) + min(ar, br)) / 2


if __name__ == "__main__":
    assert [median_two([1, 3], [2]), median_two([1, 2], [3, 4]), median_two([], [1])] == [2, 2.5, 1]
    print("ok")
