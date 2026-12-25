def max_partition_sum(a, k):
    dp = [0]
    for i in range(1, len(a) + 1):
        dp.append(max(dp[i - n] + max(a[i - n:i]) * n for n in range(1, min(i, k) + 1)))
    return dp[-1]


if __name__ == "__main__":
    assert max_partition_sum([1, 15, 7, 9, 2, 5, 10], 3) == 84
    print("ok")
