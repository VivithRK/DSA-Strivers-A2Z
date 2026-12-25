def falling_path(g):
    dp = [0] * len(g)
    for row in g:
        dp = [x + min(dp[max(0, c - 1):c + 2]) for c, x in enumerate(row)]
    return min(dp)


if __name__ == "__main__":
    assert falling_path([[2, 1, 3], [6, 5, 4], [7, 8, 9]]) == 13
    print("ok")
