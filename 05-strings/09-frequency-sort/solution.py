from collections import Counter


def frequency_sort(s):
    return "".join(c * n for c, n in sorted(Counter(s).items(), key=lambda p: (-p[1], p[0])))


if __name__ == "__main__":
    assert frequency_sort("tree") == "eert"
    print("ok")
