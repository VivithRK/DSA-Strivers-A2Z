def partition(s):
    if not s:
        return [[]]
    return [[s[:i]] + rest
            for i in range(1, len(s) + 1) if s[:i] == s[:i][::-1]
            for rest in partition(s[i:])]


if __name__ == "__main__":
    assert partition("aab") == [["a", "a", "b"], ["aa", "b"]]
    print("ok")
