def max_profit_fee(prices, fee):
    hold, cash = -prices[0], 0
    for p in prices:
        cash = max(cash, hold + p - fee)
        hold = max(hold, cash - p)
    return cash


if __name__ == "__main__":
    assert max_profit_fee([1, 3, 2, 8, 4, 9], 2) == 8 and max_profit_fee([5, 1], 1) == 0
    print("ok")
