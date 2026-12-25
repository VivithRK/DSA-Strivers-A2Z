from collections import Counter


def top_k_frequent(a, k):
    return [x for x, _ in Counter(a).most_common(k)]


if __name__ == "__main__":
    assert top_k_frequent([2, 1, 1, 1, 2, 3], 2) == [1, 2]
    print("ok")
