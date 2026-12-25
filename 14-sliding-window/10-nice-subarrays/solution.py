from collections import Counter


def nice_subarrays(a, k):
    freq, odd, total = Counter({0: 1}), 0, 0
    for x in a:
        odd += x & 1
        total += freq[odd - k]
        freq[odd] += 1
    return total


if __name__ == "__main__":
    assert nice_subarrays([1, 1, 2, 1, 1], 3) == 2 and nice_subarrays([2, 2, 1, 2], 1) == 6
    print("ok")
