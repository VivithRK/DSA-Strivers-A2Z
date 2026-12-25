def maximal_square(g):
    dp, best = [0] * (len(g[0]) + 1), 0
    for row in g:
        new = [0]
        for c, x in enumerate(row, 1):
            new.append(1 + min(dp[c], dp[c - 1], new[-1]) if x == "1" else 0)
        dp = new
        best = max(best, max(dp))
    return best * best


if __name__ == "__main__":
    assert maximal_square(["10100", "10111", "11111", "10010"]) == 4 and maximal_square(["0"]) == 0
    print("ok")
