def max_profit_cooldown(prices):
    hold, sold, rest = float("-inf"), 0, 0
    for p in prices:
        hold, sold, rest = max(hold, rest - p), hold + p, max(rest, sold)
    return max(sold, rest)


if __name__ == "__main__":
    assert max_profit_cooldown([1, 2, 3, 0, 2]) == 3 and max_profit_cooldown([1]) == 0
    print("ok")
