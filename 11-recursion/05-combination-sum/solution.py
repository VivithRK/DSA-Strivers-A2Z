def combination_sum(a, target):
    a, out, cur = sorted(a), [], []

    def walk(start, left):
        if left == 0:
            out.append(cur[:])
            return
        for i in range(start, len(a)):
            if a[i] > left:
                break
            cur.append(a[i])
            walk(i, left - a[i])
            cur.pop()

    walk(0, target)
    return out


if __name__ == "__main__":
    assert combination_sum([2, 3, 6, 7], 7) == [[2, 2, 3], [7]]
    print("ok")
