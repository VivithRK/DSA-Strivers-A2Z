def common_substring(a, b):
    dp, best = [0] * (len(b) + 1), 0
    for x in a:
        dp = [0] + [dp[j] + 1 if x == y else 0 for j, y in enumerate(b)]
        best = max(best, max(dp))
    return best


if __name__ == "__main__":
    assert common_substring("ABCDGH", "ACDGHR") == 4 and common_substring("a", "b") == 0
    print("ok")
