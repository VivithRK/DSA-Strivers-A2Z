def max_coins(a):
    a = [1] + a + [1]
    n = len(a)
    dp = [[0] * n for _ in range(n)]
    for size in range(2, n):
        for i in range(n - size):
            j = i + size
            dp[i][j] = max(dp[i][k] + dp[k][j] + a[i] * a[k] * a[j] for k in range(i + 1, j))
    return dp[0][-1]


if __name__ == "__main__":
    assert max_coins([3, 1, 5, 8]) == 167
    print("ok")
