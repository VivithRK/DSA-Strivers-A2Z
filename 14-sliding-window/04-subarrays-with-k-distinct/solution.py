def at_most(a, k):
    cnt, total, l = {}, 0, 0
    for r, x in enumerate(a):
        cnt[x] = cnt.get(x, 0) + 1
        while len(cnt) > k:
            cnt[a[l]] -= 1
            if not cnt[a[l]]:
                del cnt[a[l]]
            l += 1
        total += r - l + 1
    return total


def k_distinct(a, k):
    return at_most(a, k) - at_most(a, k - 1)


if __name__ == "__main__":
    assert k_distinct([1, 2, 1, 2, 3], 2) == 7
    print("ok")
