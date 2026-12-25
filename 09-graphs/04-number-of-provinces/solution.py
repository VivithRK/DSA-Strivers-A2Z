def provinces(m):
    p = list(range(len(m)))

    def find(x):
        while p[x] != x:
            p[x] = p[p[x]]
            x = p[x]
        return x

    for i, row in enumerate(m):
        for j in range(i):
            if row[j]:
                p[find(i)] = find(j)
    return sum(find(i) == i for i in range(len(m)))


if __name__ == "__main__":
    assert provinces([[1, 1, 0], [1, 1, 0], [0, 0, 1]]) == 2
    print("ok")
