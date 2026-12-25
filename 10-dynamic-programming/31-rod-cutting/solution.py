def cut_rod(price):
    dp = [0]
    for n in range(1, len(price) + 1):
        dp.append(max(price[c - 1] + dp[n - c] for c in range(1, n + 1)))
    return dp[-1]


if __name__ == "__main__":
    assert cut_rod([1, 5, 8, 9, 10, 17, 17, 20]) == 22
    print("ok")
