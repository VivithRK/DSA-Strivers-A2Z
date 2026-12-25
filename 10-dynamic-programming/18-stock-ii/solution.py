def max_profit2(p):
    return sum(max(0, b - a) for a, b in zip(p, p[1:]))


if __name__ == "__main__":
    assert max_profit2([7, 1, 5, 3, 6, 4]) == 7 and max_profit2([3, 2]) == 0
    print("ok")
