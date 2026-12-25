def enclaves(g):
    R, C = len(g), len(g[0])
    land = {(r, c) for r in range(R) for c in range(C) if g[r][c]}
    st = [(r, c) for r, c in land if r in (0, R - 1) or c in (0, C - 1)]
    while st:
        r, c = p = st.pop()
        if p in land:
            land.remove(p)
            st += [(r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1)]
    return len(land)


if __name__ == "__main__":
    assert enclaves([[0, 0, 0, 0], [1, 0, 1, 0], [0, 1, 1, 0], [0, 0, 0, 0]]) == 3
    print("ok")
