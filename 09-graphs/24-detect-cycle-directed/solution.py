def has_directed_cycle(adj):
    state = [0] * len(adj)

    def visit(u):
        state[u] = 1
        for v in adj[u]:
            if state[v] == 1 or (not state[v] and visit(v)):
                return True
        state[u] = 2
        return False

    return any(not state[u] and visit(u) for u in range(len(adj)))


if __name__ == "__main__":
    assert has_directed_cycle([[1], [2], [0]]) and not has_directed_cycle([[1, 2], [2], []])
    print("ok")
