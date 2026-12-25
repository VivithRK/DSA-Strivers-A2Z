def bellman_ford(n, edges, src):
    dist = [float("inf")] * n
    dist[src] = 0
    for _ in range(n):
        changed = False
        for u, v, w in edges:
            if dist[u] + w < dist[v]:
                dist[v], changed = dist[u] + w, True
        if not changed:
            return dist
    return []


if __name__ == "__main__":
    assert bellman_ford(3, [(0, 1, 5), (1, 2, -2), (0, 2, 4)], 0) == [0, 5, 3]
    assert bellman_ford(2, [(0, 1, 1), (1, 0, -2)], 0) == []
    print("ok")
