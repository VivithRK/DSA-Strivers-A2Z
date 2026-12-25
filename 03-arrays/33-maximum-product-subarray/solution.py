def max_product(a):
    hi = lo = 1
    best = float("-inf")
    for x in a:
        options = (x, hi * x, lo * x)
        hi, lo = max(options), min(options)
        best = max(best, hi)
    return best


if __name__ == "__main__":
    assert [max_product(a) for a in ([2, 3, -2, 4], [-2, 3, -4], [-2, 0, -1])] == [6, 24, 0]
    print("ok")
