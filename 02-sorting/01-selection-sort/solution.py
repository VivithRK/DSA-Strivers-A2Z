def selection_sort(a):
    for i in range(len(a)):
        m = min(range(i, len(a)), key=a.__getitem__)
        a[i], a[m] = a[m], a[i]


if __name__ == "__main__":
    a = [4, 1, 3, 1]
    selection_sort(a)
    assert a == [1, 1, 3, 4]
    print("ok")
