import random


def quick_sort(a, lo=0, hi=None):
    if hi is None:
        hi = len(a) - 1
    if lo >= hi:
        return
    pivot = a[random.randint(lo, hi)]
    l, i, r = lo, lo, hi
    while i <= r:
        if a[i] < pivot:
            a[l], a[i] = a[i], a[l]
            l, i = l + 1, i + 1
        elif a[i] > pivot:
            a[i], a[r] = a[r], a[i]
            r -= 1
        else:
            i += 1
    quick_sort(a, lo, l - 1)
    quick_sort(a, r + 1, hi)


if __name__ == "__main__":
    a = [5, 2, 9, 2, 1]
    quick_sort(a)
    assert a == [1, 2, 2, 5, 9]
    print("ok")
