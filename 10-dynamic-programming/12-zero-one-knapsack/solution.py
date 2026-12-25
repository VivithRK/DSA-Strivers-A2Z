def knapsack(W, wt, val):
    dp = [0] * (W + 1)
    for weight, value in zip(wt, val):
        for w in range(W, weight - 1, -1):
            dp[w] = max(dp[w], dp[w - weight] + value)
    return dp[W]


if __name__ == "__main__":
    assert knapsack(5, [1, 2, 4, 5], [5, 4, 8, 6]) == 13
    print("ok")
