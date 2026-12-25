def change(amount, coins):
    ways = [1] + [0] * amount
    for c in coins:
        for s in range(c, amount + 1):
            ways[s] += ways[s - c]
    return ways[amount]


if __name__ == "__main__":
    assert change(5, [1, 2, 5]) == 4 and change(3, [2]) == 0
    print("ok")
