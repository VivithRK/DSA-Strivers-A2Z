def coin_change(coins, amount):
    dp = [0] + [amount + 1] * amount
    for s in range(1, amount + 1):
        for c in coins:
            if c <= s:
                dp[s] = min(dp[s], dp[s - c] + 1)
    return -1 if dp[amount] > amount else dp[amount]


if __name__ == "__main__":
    assert coin_change([1, 3, 4], 6) == 2
    assert coin_change([2], 3) == -1
    print("ok")
