from collections import Counter


def straights(hand, k):
    cnt = Counter(hand)
    for x in sorted(cnt):
        c = cnt[x]
        if c:
            for y in range(x, x + k):
                if cnt[y] < c:
                    return False
                cnt[y] -= c
    return True


if __name__ == "__main__":
    assert straights([1, 2, 3, 6, 2, 3, 4, 7, 8], 3) and not straights([1, 2, 3, 4, 5], 4)
    print("ok")
