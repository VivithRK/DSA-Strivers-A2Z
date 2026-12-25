def count_xor(a, k):
    freq, p, count = {0: 1}, 0, 0
    for x in a:
        p ^= x
        count += freq.get(p ^ k, 0)
        freq[p] = freq.get(p, 0) + 1
    return count


if __name__ == "__main__":
    assert count_xor([4, 2, 2, 6, 4], 6) == 4
    print("ok")
