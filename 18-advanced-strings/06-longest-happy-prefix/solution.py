def happy_prefix(s):
    lps = [0] * len(s)
    for i in range(1, len(s)):
        k = lps[i - 1]
        while k and s[i] != s[k]:
            k = lps[k - 1]
        lps[i] = k + (s[i] == s[k])
    return s[:lps[-1]]


if __name__ == "__main__":
    assert [happy_prefix(s) for s in ("level", "ababab", "a")] == ["l", "abab", ""]
    print("ok")
