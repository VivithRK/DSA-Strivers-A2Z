def min_difference(a):
    total, sums = sum(a), {0}
    for x in a:
        sums |= {s + x for s in sums}
    return min(abs(total - 2 * s) for s in sums)


if __name__ == "__main__":
    assert min_difference([1, 6, 11, 5]) == 1 and min_difference([1, 4]) == 3
    print("ok")
