def rotate_right(a, k):
    def rev(i, j):
        while i < j:
            a[i], a[j] = a[j], a[i]
            i, j = i + 1, j - 1

    if not a:
        return
    n = len(a)
    k %= n
    rev(0, n - 1)
    rev(0, k - 1)
    rev(k, n - 1)


if __name__ == "__main__":
    a = [1, 2, 3, 4, 5]
    rotate_right(a, 7)
    assert a == [4, 5, 1, 2, 3]
    print("ok")
