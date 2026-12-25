def longest_palindrome(s):
    n, best = len(s), ""
    for c in range(2 * n - 1):
        l, r = c // 2, c // 2 + c % 2
        while l >= 0 and r < n and s[l] == s[r]:
            l, r = l - 1, r + 1
        if r - l - 1 > len(best):
            best = s[l + 1:r]
    return best


if __name__ == "__main__":
    assert longest_palindrome("babad") == "bab"
    assert longest_palindrome("cbbd") == "bb"
    print("ok")
