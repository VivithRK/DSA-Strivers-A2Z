def max_profit_k(k, prices):
    hold, sold = [float("-inf")] * (k + 1), [0] * (k + 1)
    for p in prices:
        for t in range(1, k + 1):
            hold[t] = max(hold[t], sold[t - 1] - p)
            sold[t] = max(sold[t], hold[t] + p)
    return sold[k]


if __name__ == "__main__":
    assert max_profit_k(2, [3, 2, 6, 5, 0, 3]) == 7 and max_profit_k(1, [3, 2, 6, 5, 0, 3]) == 4
    print("ok")
