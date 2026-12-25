from collections import Counter


def extremes(a):
    cnt = Counter(a)
    return min(cnt, key=lambda x: (-cnt[x], x)), min(cnt, key=lambda x: (cnt[x], x))


if __name__ == "__main__":
    assert extremes([4, 2, 2, 9, 4, 2, 7]) == (2, 7)
    print("ok")
