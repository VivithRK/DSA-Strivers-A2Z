def sorted_rotated(a):
    return sum(a[i - 1] > a[i] for i in range(len(a))) <= 1


if __name__ == "__main__":
    assert sorted_rotated([3, 4, 5, 1, 2]) and sorted_rotated([1, 1]) and not sorted_rotated([2, 1, 3, 4])
    print("ok")
