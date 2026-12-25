def kruskal(n, edges):  # (weight, u, v)
    p, total = list(range(n)), 0

    def find(x):
        while p[x] != x:
            p[x] = p[p[x]]
            x = p[x]
        return x

    for w, u, v in sorted(edges):
        a, b = find(u), find(v)
        if a != b:
            p[a] = b
            total += w
    return total


if __name__ == "__main__":
    assert kruskal(3, [(5, 0, 1), (3, 1, 2), (1, 0, 2)]) == 4
    print("ok")
