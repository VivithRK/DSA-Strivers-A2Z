def bridges(adj):
    tin, low, out = {}, {}, []

    def dfs(u, parent):
        tin[u] = low[u] = len(tin)
        for v in adj[u]:
            if v == parent:
                continue
            if v not in tin:
                dfs(v, u)
                if low[v] > tin[u]:
                    out.append((u, v))
            low[u] = min(low[u], low[v])

    dfs(0, -1)
    return out


if __name__ == "__main__":
    assert bridges([[1, 2], [0, 2, 3], [0, 1], [1]]) == [(1, 3)]
    print("ok")
