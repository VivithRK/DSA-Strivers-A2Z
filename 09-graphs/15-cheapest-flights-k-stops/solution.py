def cheapest(n, flights, src, dst, k):
    cost = [float("inf")] * n
    cost[src] = 0
    for _ in range(k + 1):
        nxt = cost[:]
        for u, v, w in flights:
            nxt[v] = min(nxt[v], cost[u] + w)
        cost = nxt
    return cost[dst] if cost[dst] < float("inf") else -1


if __name__ == "__main__":
    f = [(0, 1, 100), (1, 2, 100), (0, 2, 500)]
    assert [cheapest(3, f, 0, 2, 1), cheapest(3, f, 0, 2, 0), cheapest(3, f, 2, 0, 1)] == [200, 500, -1]
    print("ok")
