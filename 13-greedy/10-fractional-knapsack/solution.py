def fractional(items, W):  # (value, weight)
    total = 0
    for v, w in sorted(items, key=lambda x: -x[0] / x[1]):
        take = min(w, W)
        total += v * take / w
        W -= take
    return total


if __name__ == "__main__":
    assert abs(fractional([(60, 10), (100, 20), (120, 30)], 50) - 240) < 1e-9
    print("ok")
