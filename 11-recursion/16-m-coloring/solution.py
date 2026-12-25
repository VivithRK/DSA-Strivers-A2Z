def colorable(adj, m):
    color = [0] * len(adj)

    def place(u):
        if u == len(adj):
            return True
        for c in set(range(1, m + 1)) - {color[v] for v in adj[u]}:
            color[u] = c
            if place(u + 1):
                return True
        color[u] = 0
        return False

    return place(0)


if __name__ == "__main__":
    g = [[1, 2], [0, 2], [0, 1]]
    assert colorable(g, 3) and not colorable(g, 2)
    print("ok")
