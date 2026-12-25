def flood_fill(g, r, c, color):
    old = g[r][c]
    if old == color:
        return g
    g[r][c], st = color, [(r, c)]
    while st:
        r, c = st.pop()
        for x, y in ((r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1)):
            if 0 <= x < len(g) and 0 <= y < len(g[0]) and g[x][y] == old:
                g[x][y] = color
                st.append((x, y))
    return g


if __name__ == "__main__":
    assert flood_fill([[1, 1], [0, 1]], 0, 0, 2) == [[2, 2], [0, 2]]
    assert flood_fill([[1]], 0, 0, 1) == [[1]]
    print("ok")
