def smallest_divisor(a, threshold):
    lo, hi = 1, max(a)
    while lo < hi:
        d = (lo + hi) // 2
        if sum(-(-x // d) for x in a) <= threshold:
            hi = d
        else:
            lo = d + 1
    return lo


if __name__ == "__main__":
    assert smallest_divisor([1, 2, 5, 9], 6) == 5
    print("ok")
