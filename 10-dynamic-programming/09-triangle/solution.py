def minimum_total(t):
    dp = t[-1][:]
    for row in reversed(t[:-1]):
        dp = [x + min(dp[c], dp[c + 1]) for c, x in enumerate(row)]
    return dp[0]


if __name__ == "__main__":
    assert minimum_total([[2], [3, 4], [6, 5, 7], [4, 1, 8, 3]]) == 11
    print("ok")
