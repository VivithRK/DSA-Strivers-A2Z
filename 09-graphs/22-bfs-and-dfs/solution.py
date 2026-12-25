def bfs(adj):
    order, seen = [0], {0}
    for u in order:  # the list grows while we iterate, acting as a queue
        for v in adj[u]:
            if v not in seen:
                seen.add(v)
                order.append(v)
    return order


def dfs(adj, u=0, order=None):
    order = [] if order is None else order
    order.append(u)
    for v in adj[u]:
        if v not in order:
            dfs(adj, v, order)
    return order


if __name__ == "__main__":
    g = [[1, 2], [0, 3], [0], [1]]
    assert bfs(g) == [0, 1, 2, 3] and dfs(g) == [0, 1, 3, 2]
    print("ok")
