def count_squares(g):
    dp, total = [0] * (len(g[0]) + 1), 0
    for row in g:
        new = [0]
        for c, x in enumerate(row, 1):
            new.append(1 + min(dp[c], dp[c - 1], new[-1]) if x else 0)
        dp = new
        total += sum(dp)
    return total


if __name__ == "__main__":
    assert count_squares([[0, 1, 1, 1], [1, 1, 1, 1], [0, 1, 1, 1]]) == 15
    print("ok")
