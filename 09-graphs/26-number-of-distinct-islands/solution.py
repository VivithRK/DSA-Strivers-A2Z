def distinct_islands(g):
    land = {(r, c) for r, row in enumerate(g) for c, v in enumerate(row) if v == "1"}
    shapes = set()
    for r0, c0 in sorted(land):
        if (r0, c0) not in land:
            continue
        st, shape = [(r0, c0)], set()
        while st:
            r, c = p = st.pop()
            if p in land:
                land.remove(p)
                shape.add((r - r0, c - c0))
                st += [(r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1)]
        shapes.add(frozenset(shape))
    return len(shapes)


if __name__ == "__main__":
    assert distinct_islands(["11000", "10000", "00011", "10010"]) == 2
    print("ok")
