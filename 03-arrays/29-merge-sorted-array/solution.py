def merge_into(a, n, b):
    i, j = n - 1, len(b) - 1
    while j >= 0:
        if i >= 0 and a[i] > b[j]:
            a[i + j + 1] = a[i]
            i -= 1
        else:
            a[i + j + 1] = b[j]
            j -= 1


if __name__ == "__main__":
    a = [1, 5, 6, 0, 0]
    merge_into(a, 3, [0, 5])
    assert a == [0, 1, 5, 5, 6]
    print("ok")
