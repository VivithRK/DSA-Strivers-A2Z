def bubble_sort(a):
    for end in range(len(a) - 1, 0, -1):
        swapped = False
        for j in range(end):
            if a[j] > a[j + 1]:
                a[j], a[j + 1] = a[j + 1], a[j]
                swapped = True
        if not swapped:
            break


if __name__ == "__main__":
    a = [4, 1, 3, 1]
    bubble_sort(a)
    assert a == [1, 1, 3, 4]
    print("ok")
