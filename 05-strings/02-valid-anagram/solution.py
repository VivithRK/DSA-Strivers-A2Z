from collections import Counter


def is_anagram(s, t):
    return Counter(s) == Counter(t)


if __name__ == "__main__":
    assert is_anagram("listen", "silent")
    assert not is_anagram("rat", "car")
    print("ok")
