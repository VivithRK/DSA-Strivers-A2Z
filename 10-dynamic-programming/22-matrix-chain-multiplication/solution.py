def matrix_chain(d):
    n = len(d)
    dp = [[0] * n for _ in range(n)]
    for size in range(2, n):
        for i in range(n - size):
            j = i + size
            dp[i][j] = min(dp[i][k] + dp[k][j] + d[i] * d[k] * d[j] for k in range(i + 1, j))
    return dp[0][-1]


if __name__ == "__main__":
    assert matrix_chain([2, 1, 3, 4]) == 20 and matrix_chain([3, 4]) == 0
    print("ok")
