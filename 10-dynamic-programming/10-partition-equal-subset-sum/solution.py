def can_partition(a):
    total = sum(a)
    if total % 2:
        return False
    sums = {0}
    for x in a:
        sums |= {s + x for s in sums if s + x <= total // 2}
    return total // 2 in sums


if __name__ == "__main__":
    assert can_partition([1, 5, 11, 5])
    assert not can_partition([1, 2, 5]) and not can_partition([1, 2, 3, 5])
    print("ok")
