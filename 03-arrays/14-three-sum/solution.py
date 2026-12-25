def three_sum(a):
    a, out = sorted(a), []
    for i, x in enumerate(a):
        if x > 0:
            break
        if i and x == a[i - 1]:
            continue
        l, r = i + 1, len(a) - 1
        while l < r:
            s = x + a[l] + a[r]
            if s < 0:
                l += 1
            elif s > 0:
                r -= 1
            else:
                out.append([x, a[l], a[r]])
                l, r = l + 1, r - 1
                while l < r and a[l] == a[l - 1]:
                    l += 1
    return out


if __name__ == "__main__":
    assert three_sum([-1, 0, 1, 2, -1, -4]) == [[-1, -1, 2], [-1, 0, 1]]
    assert len(three_sum([0, 0, 0, 0])) == 1
    print("ok")
