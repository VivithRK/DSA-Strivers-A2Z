def min_insertions(s):
    dp = [0] * (len(s) + 1)
    for x in s:
        new = [0]
        for j, y in enumerate(reversed(s), 1):
            new.append(dp[j - 1] + 1 if x == y else max(dp[j], new[-1]))
        dp = new
    return len(s) - dp[-1]


if __name__ == "__main__":
    assert min_insertions("mbadm") == 2 and min_insertions("zzazz") == 0
    print("ok")
