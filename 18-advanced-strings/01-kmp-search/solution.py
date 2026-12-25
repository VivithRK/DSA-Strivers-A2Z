def prefix_function(p):
    lps = [0] * len(p)
    for i in range(1, len(p)):
        k = lps[i - 1]
        while k and p[i] != p[k]:
            k = lps[k - 1]
        lps[i] = k + (p[i] == p[k])
    return lps


def kmp(text, p):
    lps, out, k = prefix_function(p), [], 0
    for i, c in enumerate(text):
        while k and (k == len(p) or c != p[k]):
            k = lps[k - 1]
        if c == p[k]:
            k += 1
        if k == len(p):
            out.append(i - k + 1)
    return out


if __name__ == "__main__":
    assert kmp("aabaacaabaa", "aaba") == [0, 6]
    assert kmp("aaaa", "aa") == [0, 1, 2] and len(kmp("aaa", "a")) == 3
    print("ok")
