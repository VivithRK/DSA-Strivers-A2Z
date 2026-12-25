def word_break(s, words):
    ok = [True] + [False] * len(s)
    for i in range(1, len(s) + 1):
        ok[i] = any(s.endswith(w, 0, i) and len(w) <= i and ok[i - len(w)] for w in words)
    return ok[-1]


if __name__ == "__main__":
    assert word_break("applepenapple", ["apple", "pen"])
    assert not word_break("catsandog", ["cats", "dog", "sand", "and", "cat"])
    print("ok")
