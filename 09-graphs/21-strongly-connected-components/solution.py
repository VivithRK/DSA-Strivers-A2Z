def count_scc(adj):
    n = len(adj)
    rev = [[] for _ in range(n)]
    for u in range(n):
        for v in adj[u]:
            rev[v].append(u)

    def visit(u, g, seen, order):
        seen.add(u)
        for v in g[u]:
            if v not in seen:
                visit(v, g, seen, order)
        order.append(u)

    seen, order = set(), []
    for u in range(n):
        if u not in seen:
            visit(u, adj, seen, order)
    seen, count = set(), 0
    for u in reversed(order):
        if u not in seen:
            visit(u, rev, seen, [])
            count += 1
    return count


if __name__ == "__main__":
    assert count_scc([[2, 3], [0], [1], [4], []]) == 3
    print("ok")
