def subarray_sum(a, k):
    freq = {0: 1}
    prefix = count = 0
    for x in a:
        prefix += x
        count += freq.get(prefix - k, 0)
        freq[prefix] = freq.get(prefix, 0) + 1
    return count


if __name__ == "__main__":
    assert subarray_sum([1, 1, 1], 2) == 2
    assert subarray_sum([1, -1, 0], 0) == 3
    print("ok")
