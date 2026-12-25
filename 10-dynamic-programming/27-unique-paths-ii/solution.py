def paths_with_obstacles(g):
    dp = [1] + [0] * (len(g[0]) - 1)
    for row in g:
        for c, blocked in enumerate(row):
            if blocked:
                dp[c] = 0
            elif c:
                dp[c] += dp[c - 1]
    return dp[-1]


if __name__ == "__main__":
    assert paths_with_obstacles([[0, 0, 0], [0, 1, 0], [0, 0, 0]]) == 2 and paths_with_obstacles([[1]]) == 0
    print("ok")
