def combination_sum2(a, target):
    a, out, cur = sorted(a), [], []

    def walk(start, left):
        if left == 0:
            out.append(cur[:])
            return
        for i in range(start, len(a)):
            if a[i] > left:
                break
            if i > start and a[i] == a[i - 1]:
                continue
            cur.append(a[i])
            walk(i + 1, left - a[i])
            cur.pop()

    walk(0, target)
    return out


if __name__ == "__main__":
    assert combination_sum2([2, 5, 2, 1, 2], 5) == [[1, 2, 2], [5]]
    print("ok")
