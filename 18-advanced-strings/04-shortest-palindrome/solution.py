def shortest_palindrome(s):
    t = s + "#" + s[::-1]
    lps = [0] * len(t)
    for i in range(1, len(t)):
        k = lps[i - 1]
        while k and t[i] != t[k]:
            k = lps[k - 1]
        lps[i] = k + (t[i] == t[k])
    return s[lps[-1]:][::-1] + s


if __name__ == "__main__":
    assert shortest_palindrome("aacecaaa") == "aaacecaaa" and shortest_palindrome("abcd") == "dcbabcd"
    assert shortest_palindrome("") == ""
    print("ok")
