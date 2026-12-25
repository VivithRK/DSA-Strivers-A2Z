def articulation_points(adj):
    tin, low, cut = {}, {}, set()

    def dfs(u, parent):
        tin[u] = low[u] = len(tin)
        children = 0
        for v in adj[u]:
            if v == parent:
                continue
            if v in tin:
                low[u] = min(low[u], tin[v])
                continue
            children += 1
            dfs(v, u)
            low[u] = min(low[u], low[v])
            if parent >= 0 and low[v] >= tin[u]:
                cut.add(u)
        if parent < 0 and children > 1:
            cut.add(u)

    dfs(0, -1)
    return cut


if __name__ == "__main__":
    assert articulation_points([[1], [0, 2, 3], [1, 3], [1, 2]]) == {1}
    assert articulation_points([[1, 2], [0], [0]]) == {0}
    print("ok")
