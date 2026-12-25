def dag_shortest(adj):
    n = len(adj)
    indeg = [0] * n
    for es in adj:
        for v, _ in es:
            indeg[v] += 1
    order, dist = [u for u in range(n) if not indeg[u]], [0] + [-1] * (n - 1)
    for u in order:
        for v, w in adj[u]:
            if dist[u] >= 0 and (dist[v] < 0 or dist[u] + w < dist[v]):
                dist[v] = dist[u] + w
            indeg[v] -= 1
            if not indeg[v]:
                order.append(v)
    return dist


if __name__ == "__main__":
    assert dag_shortest([[(1, 2), (2, 7)], [(2, 3)], [], [(2, 1)]]) == [0, 2, 5, -1]
    print("ok")
