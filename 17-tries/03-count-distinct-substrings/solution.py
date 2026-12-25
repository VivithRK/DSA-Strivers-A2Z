def distinct_substrings(s):
    root, count = {}, 0
    for i in range(len(s)):
        n = root
        for c in s[i:]:
            if c not in n:
                n[c] = {}
                count += 1
            n = n[c]
    return count


if __name__ == "__main__":
    assert distinct_substrings("abab") == 7 and distinct_substrings("aaa") == 3
    print("ok")
