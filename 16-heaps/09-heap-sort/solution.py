def heap_sort(a):
    def sift(i, n):
        while True:
            m = max((c for c in (i, 2 * i + 1, 2 * i + 2) if c < n), key=a.__getitem__)
            if m == i:
                return
            a[i], a[m] = a[m], a[i]
            i = m

    n = len(a)
    for i in range(n // 2 - 1, -1, -1):
        sift(i, n)
    for end in range(n - 1, 0, -1):
        a[0], a[end] = a[end], a[0]
        sift(0, end)


if __name__ == "__main__":
    a = [5, 2, 9, 2, 1, 7]
    heap_sort(a)
    assert a == [1, 2, 2, 5, 7, 9]
    print("ok")
