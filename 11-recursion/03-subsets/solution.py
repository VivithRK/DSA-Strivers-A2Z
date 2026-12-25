def subsets(a):
    out, cur = [], []

    def walk(i):
        if i == len(a):
            out.append(cur[:])
            return
        walk(i + 1)
        cur.append(a[i])
        walk(i + 1)
        cur.pop()

    walk(0)
    return out


if __name__ == "__main__":
    assert subsets([1, 2]) == [[], [2], [1], [1, 2]]
    print("ok")
