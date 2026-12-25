def max_score(a, k):
    total = best = sum(a[:k])
    for i in range(1, k + 1):
        total += a[-i] - a[k - i]
        best = max(best, total)
    return best


if __name__ == "__main__":
    assert max_score([1, 2, 3, 4, 5, 6, 1], 3) == 12
    assert max_score([9, 7, 7], 3) == 23
    print("ok")
