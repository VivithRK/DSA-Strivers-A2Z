def capture(g):
    R, C = len(g), len(g[0])
    safe = set()
    st = [(r, c) for r in range(R) for c in range(C) if r in (0, R - 1) or c in (0, C - 1)]
    while st:
        r, c = st.pop()
        if 0 <= r < R and 0 <= c < C and g[r][c] == "O" and (r, c) not in safe:
            safe.add((r, c))
            st += [(r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1)]
    return ["".join("O" if (r, c) in safe else "X" for c in range(C)) for r in range(R)]


if __name__ == "__main__":
    assert capture(["XXXX", "XOOX", "XXOX", "XOXX"]) == ["XXXX", "XXXX", "XXXX", "XOXX"]
    print("ok")
