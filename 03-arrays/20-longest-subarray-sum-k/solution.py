def longest_sum_k(a, k):
    first, prefix, best = {0: -1}, 0, 0
    for i, x in enumerate(a):
        prefix += x
        if prefix - k in first:
            best = max(best, i - first[prefix - k])
        first.setdefault(prefix, i)
    return best


if __name__ == "__main__":
    assert longest_sum_k([10, 5, 2, 7, 1, -10], 15) == 6 and longest_sum_k([1], 5) == 0
    print("ok")
