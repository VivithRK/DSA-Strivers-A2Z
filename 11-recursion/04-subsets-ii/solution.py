def subsets_with_dup(a):
    a, out, cur = sorted(a), [], []

    def walk(start):
        out.append(cur[:])
        for i in range(start, len(a)):
            if i > start and a[i] == a[i - 1]:
                continue
            cur.append(a[i])
            walk(i + 1)
            cur.pop()

    walk(0)
    return out


if __name__ == "__main__":
    assert subsets_with_dup([2, 1, 2]) == [[], [1], [1, 2], [1, 2, 2], [2], [2, 2]]
    print("ok")
