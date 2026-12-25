def has_cycle(adj):
    seen = set()
    for s in range(len(adj)):
        if s in seen:
            continue
        seen.add(s)
        st = [(s, -1)]
        while st:
            u, parent = st.pop()
            for v in adj[u]:
                if v == parent:
                    continue
                if v in seen:
                    return True
                seen.add(v)
                st.append((v, u))
    return False


if __name__ == "__main__":
    assert has_cycle([[], [2, 3], [1, 3], [1, 2]]) and not has_cycle([[1], [0, 2], [1]])
    print("ok")
