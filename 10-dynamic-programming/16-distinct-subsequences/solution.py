def num_distinct(s, t):
    dp = [1] + [0] * len(t)
    for c in s:
        for j in range(len(t), 0, -1):
            if t[j - 1] == c:
                dp[j] += dp[j - 1]
    return dp[-1]


if __name__ == "__main__":
    assert num_distinct("rabbbit", "rabbit") == 3 and num_distinct("a", "b") == 0
    print("ok")
