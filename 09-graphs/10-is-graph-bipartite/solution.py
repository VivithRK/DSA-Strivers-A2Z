def is_bipartite(adj):
    color = {}
    for s in range(len(adj)):
        if s in color:
            continue
        color[s], st = 0, [s]
        while st:
            u = st.pop()
            for v in adj[u]:
                if v not in color:
                    color[v] = 1 - color[u]
                    st.append(v)
                elif color[v] == color[u]:
                    return False
    return True


if __name__ == "__main__":
    assert is_bipartite([[1, 3], [0, 2], [1, 3], [0, 2]])
    assert not is_bipartite([[1, 2], [0, 2], [0, 1]])
    print("ok")
