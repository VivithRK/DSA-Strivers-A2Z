def four_sum(a, target):
    a, n, out = sorted(a), len(a), []
    for i in range(n):
        if i and a[i] == a[i - 1]:
            continue
        for j in range(i + 1, n):
            if j > i + 1 and a[j] == a[j - 1]:
                continue
            l, r = j + 1, n - 1
            while l < r:
                s = a[i] + a[j] + a[l] + a[r]
                if s < target:
                    l += 1
                elif s > target:
                    r -= 1
                else:
                    out.append([a[i], a[j], a[l], a[r]])
                    l, r = l + 1, r - 1
                    while l < r and a[l] == a[l - 1]:
                        l += 1
    return out


if __name__ == "__main__":
    assert len(four_sum([1, 0, -1, 0, -2, 2], 0)) == 3 and four_sum([2] * 5, 8) == [[2] * 4]
    print("ok")
