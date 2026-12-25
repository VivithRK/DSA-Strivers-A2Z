def rabin_karp(text, p):
    B, M = 257, 10**9 + 7
    n, m = len(text), len(p)
    if m > n:
        return []
    want = cur = 0
    for a, b in zip(p, text):
        want, cur = (want * B + ord(a)) % M, (cur * B + ord(b)) % M
    top, out = pow(B, m - 1, M), []
    for i in range(n - m + 1):
        if cur == want and text[i:i + m] == p:
            out.append(i)
        if i + m < n:
            cur = ((cur - ord(text[i]) * top) * B + ord(text[i + m])) % M
    return out


if __name__ == "__main__":
    assert rabin_karp("aabaacaabaa", "aaba") == [0, 6] and rabin_karp("a", "ab") == []
    print("ok")
