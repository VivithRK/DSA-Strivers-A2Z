def character_replacement(s, k):
    cnt, l, top, best = {}, 0, 0, 0
    for r, c in enumerate(s):
        cnt[c] = cnt.get(c, 0) + 1
        top = max(top, cnt[c])
        if r - l + 1 - top > k:
            cnt[s[l]] -= 1
            l += 1
        best = max(best, r - l + 1)
    return best


if __name__ == "__main__":
    assert character_replacement("AABABBA", 1) == 4
    print("ok")
