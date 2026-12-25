def safe_nodes(adj):
    state = [0] * len(adj)

    def safe(u):
        if state[u]:
            return state[u] == 2
        state[u] = 1
        if not all(safe(v) for v in adj[u]):
            return False
        state[u] = 2
        return True

    return [u for u in range(len(adj)) if safe(u)]


if __name__ == "__main__":
    assert safe_nodes([[1, 2], [2, 3], [5], [0], [5], [], []]) == [2, 4, 5, 6]
    print("ok")
