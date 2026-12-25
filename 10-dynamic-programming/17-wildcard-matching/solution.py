def wildcard(s, p):
    dp = [True] + [False] * len(s)
    for c in p:
        new = [c == "*" and dp[0]]
        for j, x in enumerate(s, 1):
            new.append(dp[j] or new[-1] if c == "*" else dp[j - 1] and c in ("?", x))
        dp = new
    return dp[-1]


if __name__ == "__main__":
    assert wildcard("adceb", "*a*b") and not wildcard("cb", "?a") and wildcard("", "*")
    print("ok")
