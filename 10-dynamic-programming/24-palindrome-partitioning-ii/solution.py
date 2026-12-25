def min_cut(s):
    n = len(s)
    cut = list(range(n + 1))
    for c in range(n):
        for l in (c, c - 1):
            r = c
            while l >= 0 and r < n and s[l] == s[r]:
                cut[r + 1] = min(cut[r + 1], cut[l] + 1)
                l, r = l - 1, r + 1
    return cut[n] - 1


if __name__ == "__main__":
    assert [min_cut(s) for s in ("aab", "a", "abccbc")] == [1, 0, 2]
    print("ok")
