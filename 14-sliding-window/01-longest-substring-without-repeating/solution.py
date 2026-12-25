def longest_unique(s):
    nxt, l, best = {}, 0, 0
    for r, c in enumerate(s):
        l = max(l, nxt.get(c, 0))
        nxt[c] = r + 1
        best = max(best, r - l + 1)
    return best


if __name__ == "__main__":
    assert longest_unique("abcabcbb") == 3 and longest_unique("abba") == 2
    print("ok")
