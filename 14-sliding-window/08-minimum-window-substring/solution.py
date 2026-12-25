from collections import Counter


def min_window(s, t):
    need, missing = Counter(t), len(t)
    l, best = 0, ""
    for r, c in enumerate(s):
        if need[c] > 0:
            missing -= 1
        need[c] -= 1
        while not missing:
            if not best or r - l + 1 < len(best):
                best = s[l:r + 1]
            need[s[l]] += 1
            if need[s[l]] > 0:
                missing += 1
            l += 1
    return best


if __name__ == "__main__":
    assert min_window("ADOBECODEBANC", "ABC") == "BANC"
    assert min_window("a", "aa") == ""
    print("ok")
