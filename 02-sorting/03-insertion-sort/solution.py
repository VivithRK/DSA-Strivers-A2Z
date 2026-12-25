def insertion_sort(a):
    for i in range(1, len(a)):
        x, j = a[i], i - 1
        while j >= 0 and a[j] > x:
            a[j + 1] = a[j]
            j -= 1
        a[j + 1] = x


if __name__ == "__main__":
    a = [4, 1, 3, 1]
    insertion_sort(a)
    assert a == [1, 1, 3, 4]
    print("ok")
