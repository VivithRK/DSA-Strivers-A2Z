def min_path_sum(g):
    dp = [float("inf"), 0] + [float("inf")] * (len(g[0]) - 1)
    for row in g:
        for c, x in enumerate(row, 1):
            dp[c] = min(dp[c], dp[c - 1]) + x
    return dp[-1]


if __name__ == "__main__":
    assert min_path_sum([[1, 3, 1], [1, 5, 1], [4, 2, 1]]) == 7
    print("ok")
