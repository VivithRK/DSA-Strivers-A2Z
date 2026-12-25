from heapq import merge


def union_sorted(a, b):
    out = []
    for x in merge(a, b):
        if not out or out[-1] != x:
            out.append(x)
    return out


if __name__ == "__main__":
    assert union_sorted([1, 1, 3], [2, 3, 4]) == [1, 2, 3, 4]
    print("ok")
