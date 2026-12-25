def count_lis(a):
    ends = []
    for i, x in enumerate(a):
        prev = [ends[j] for j in range(i) if a[j] < x]
        top = max((l for l, _ in prev), default=0)
        ends.append((top + 1, sum(c for l, c in prev if l == top) or 1))
    best = max(l for l, _ in ends)
    return sum(c for l, c in ends if l == best)


if __name__ == "__main__":
    assert count_lis([1, 3, 5, 4, 7]) == 2 and count_lis([2, 2, 2]) == 3
    print("ok")
