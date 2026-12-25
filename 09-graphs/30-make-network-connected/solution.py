def make_connected(n, cables):
    if len(cables) < n - 1:
        return -1
    p = list(range(n))

    def find(x):
        while p[x] != x:
            p[x] = p[p[x]]
            x = p[x]
        return x

    for a, b in cables:
        p[find(a)] = find(b)
    return sum(find(i) == i for i in range(n)) - 1


if __name__ == "__main__":
    assert make_connected(4, [(0, 1), (0, 2), (1, 2)]) == 1 and make_connected(4, [(0, 1)]) == -1
    print("ok")
