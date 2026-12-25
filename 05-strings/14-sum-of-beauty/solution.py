def beauty_sum(s):
    total = 0
    for i in range(len(s)):
        cnt = {}
        for c in s[i:]:
            cnt[c] = cnt.get(c, 0) + 1
            total += max(cnt.values()) - min(cnt.values())
    return total


if __name__ == "__main__":
    assert beauty_sum("aabcb") == 5
    print("ok")
