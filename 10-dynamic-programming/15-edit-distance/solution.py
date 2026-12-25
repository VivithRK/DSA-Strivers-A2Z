def edit_distance(a, b):
    dp = list(range(len(b) + 1))
    for i, x in enumerate(a, 1):
        new = [i]
        for j, y in enumerate(b, 1):
            new.append(dp[j - 1] if x == y else 1 + min(dp[j - 1], dp[j], new[-1]))
        dp = new
    return dp[-1]


if __name__ == "__main__":
    assert edit_distance("horse", "ros") == 3 and edit_distance("", "ab") == 2
    print("ok")
