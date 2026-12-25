def cut_stick(n, cuts):
    cuts = sorted(cuts + [0, n])
    m = len(cuts)
    dp = [[0] * m for _ in range(m)]
    for size in range(2, m):
        for i in range(m - size):
            j = i + size
            dp[i][j] = cuts[j] - cuts[i] + min(dp[i][k] + dp[k][j] for k in range(i + 1, j))
    return dp[0][-1]


if __name__ == "__main__":
    assert cut_stick(7, [1, 3, 4, 5]) == 16
    print("ok")
